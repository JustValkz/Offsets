#pragma once
#include <cstdint>
#include "encryptions.hpp"

#define CLOSURE_CONT_ENC vmval4
#define LSTATE_STACKSIZE_ENC vmval2
#define PROTO_ABSLINEINFO_ENC vmval1
#define PROTO_DEBUGINSN_ENC vmval1
#define PROTO_DEBUGNAME_ENC vmval4
#define PROTO_LINEINFO_ENC vmval3
#define PROTO_LOCVARS_ENC vmval3
#define PROTO_SOURCE_ENC vmval1
#define PROTO_TYPEINFO_ENC vmval2
#define PROTO_UPVALUES_ENC vmval4
#define PROTO_USERDATA_ENC vmval2
#define TSTRING_HASH_ENC vmval4
#define UDATA_META_ENC vmval4
#define CLOSURE_DEBUGNAME_DEPRECATED_ENC vmval2


struct Proto; struct lua_State; struct global_State;
struct CallInfo; struct LuaTable; struct LuaNode;
struct TString; struct LocVar; struct TValue;
struct Instruction; struct GCObject; struct UpVal;
struct Udata; struct Closure; struct RobloxExtraSpace;
struct Shared; struct SharedExtraSpace; struct Identity;
struct FeedbackVectorSlot; struct GCStats; struct GCMetrics;
struct lua_Callbacks; struct lua_Debug; struct lua_Page;
struct stringtable; struct lua_ExecutionCallbacks;
struct lua_UdataDirectAccessData;
using registryfree_t = int32_t;
using lua_UserdataMark = void(*)(lua_State*, void*);
using lua_EmbedderMark = void(*)(lua_State*, int);
using lua_EmbedderGc = int(*)(lua_State*, lua_EmbedderMark);

typedef TValue* StkId;
typedef void* (*lua_Alloc)(void* ud, void* ptr, size_t osize, size_t nsize);
typedef int (*lua_CFunction)(lua_State* L);
typedef int (*lua_Continuation)(lua_State* L, int status);

#define CommonHeader \
    uint8_t marked; \
    uint8_t tt; \
    uint8_t memcat

// array bounds, from the span each table occupies
#define LUA_MEMORY_CATEGORIES      256
#define LUA_T_COUNT                16
#define TM_N                       21

// gcobject: 3/3 members
struct GCObject {
    CommonHeader; /* (0) (0x0) */
};

// proto: 37/43 members; 2 unnamed observed storage range(s)
struct Proto {
    CommonHeader; /* (0) (0x0) */
    uint8_t maxstacksize; /* (3) (0x3) */
    uint8_t numparams; /* (4) (0x4) */
    uint8_t is_vararg; /* (5) (0x5) */
    uint8_t flags; /* (6) (0x6) */
    uint8_t nups; /* (7) (0x7) */
    PROTO_ABSLINEINFO_ENC<int*> abslineinfo; /* (8) (0x8) */
    struct Proto** p; /* (16) (0x10) */
    PROTO_DEBUGNAME_ENC<TString*> debugname; /* (24) (0x18) */
    const Instruction* codeentry; /* (32) (0x20) */
    PROTO_USERDATA_ENC<void*> userdata; /* (40) (0x28) */
    PROTO_DEBUGINSN_ENC<uint8_t*> debuginsn; /* (48) (0x30) */
    char gap_0[0x8]; /* (56) (0x38) */
    PROTO_SOURCE_ENC<TString*> source; /* (64) (0x40) */
    PROTO_LOCVARS_ENC<struct LocVar*> locvars; /* (72) (0x48) */
    PROTO_UPVALUES_ENC<TString**> upvalues; /* (80) (0x50) */
    uint32_t field_0x58; /* (88) (0x58) */ // observed storage
    char gap_1[0x4]; /* (92) (0x5C) */
    void* execdata; /* (96) (0x60) */
    char gap_2[0x8]; /* (104) (0x68) */
    TValue* k; /* (112) (0x70) */
    Instruction* code; /* (120) (0x78) */
    char gap_3[0x8]; /* (128) (0x80) */
    PROTO_LINEINFO_ENC<uint8_t*> lineinfo; /* (136) (0x88) */
    PROTO_TYPEINFO_ENC<uint8_t*> typeinfo; /* (144) (0x90) */
    int sizetypeinfo; /* (152) (0x98) */
    int linegaplog2; /* (156) (0x9C) */
    int sizelineinfo; /* (160) (0xA0) */
    int sizelocvars; /* (164) (0xA4) */
    int linedefined; /* (168) (0xA8) */
    int sizecode; /* (172) (0xAC) */
    int bytecodeid; /* (176) (0xB0) */
    int sizep; /* (180) (0xB4) */
    int sizek; /* (184) (0xB8) */
    int sizeupvalues; /* (188) (0xBC) */
    FeedbackVectorSlot* feedbackvec; /* (192) (0xC0) */
    uint32_t feedbackvecsize; /* (200) (0xC8) */
    uint32_t funid; /* (204) (0xCC) */
    Proto* optimized; /* (208) (0xD0) */
    char gap_4[0x8]; /* (216) (0xD8) */
    uint64_t cost; /* (224) (0xE0) */
    uint64_t field_0xe8; /* (232) (0xE8) */ // observed storage
};
static_assert(sizeof(Proto) == 240, "sizeof(Proto) == 240");

// tstring: 9/9 members; 6 unnamed observed storage range(s)
struct TString {
    CommonHeader; /* (0) (0x0) */
    char gap_0[0x1]; /* (3) (0x3) */
    uint16_t atomflag; /* (4) (0x4) */
    int16_t atom; /* (6) (0x6) */
    TString* next; /* (8) (0x8) */
    TSTRING_HASH_ENC<unsigned int> hash; /* (16) (0x10) */
    unsigned int len; /* (20) (0x14) */
    char data[1]; /* (24) (0x18) */
    uint8_t field_0x19; /* (25) (0x19) */ // observed storage
    uint8_t field_0x1a; /* (26) (0x1A) */ // observed storage; zero initialization observed
    char gap_1[0x1]; /* (27) (0x1B) */
    uint8_t field_0x1c; /* (28) (0x1C) */ // observed storage
    uint8_t field_0x1d; /* (29) (0x1D) */ // observed storage; zero initialization observed
    uint8_t field_0x1e; /* (30) (0x1E) */ // observed storage; zero initialization observed
    uint8_t field_0x1f; /* (31) (0x1F) */ // observed storage; zero initialization observed
};
static_assert(sizeof(TString) == 32, "sizeof(TString) == 32");

// udata: 7/7 members; 1 unnamed observed storage range(s)
struct Udata {
    CommonHeader; /* (0) (0x0) */
    uint8_t tag; /* (3) (0x3) */
    int len; /* (4) (0x4) */
    UDATA_META_ENC<struct LuaTable*> metatable; /* (8) (0x8) */
    char data[1]; /* (16) (0x10) */
    uint8_t field_0x11[7]; /* (17) (0x11) */ // observed storage
};
static_assert(sizeof(Udata) == 24, "sizeof(Udata) == 24");

// stringtable: 3/6 members
struct stringtable {
    TString** hash; /* (0) (0x0) */
    uint32_t nuse; /* (8) (0x8) */
    int size; /* (12) (0xC) */
};
static_assert(sizeof(stringtable) == 16, "sizeof(stringtable) == 16");

// TValue: 3/3 members
struct TValue {
    Value value; /* (0) (0x0) */
    int extra; /* (8) (0x8) */
    int tt; /* (12) (0xC) */
};
static_assert(sizeof(TValue) == 16, "sizeof(TValue) == 16");

// Closure: 14/15 members
struct Closure {
    CommonHeader; /* (0) (0x0) */
    uint8_t stacksize; /* (3) (0x3) */
    uint8_t nupvalues; /* (4) (0x4) */
    uint8_t preload; /* (5) (0x5) */
    uint8_t isC; /* (6) (0x6) */
    char gap_0[0x1]; /* (7) (0x7) */
    GCObject* gclist; /* (8) (0x8) */
    struct LuaTable* env; /* (16) (0x10) */
    union {
        struct {
            TString* debugname; /* (0) (0x0) */
            CLOSURE_CONT_ENC<lua_Continuation> cont; /* (8) (0x8) */
            lua_CFunction f; /* (16) (0x10) */
            TValue upvals[1]; /* (24) (0x18) */
        } c;
        struct {
            struct Proto* p; /* (0) (0x0) */
        } l;
    }; /* (24) (0x18) */
};

// LuaTable: 12/14 members; 2 unnamed observed storage range(s)
struct LuaTable {
    CommonHeader; /* (0) (0x0) */
    uint8_t tmcache; /* (3) (0x3) */
    uint8_t lsizenode; /* (4) (0x4) */
    uint8_t readonly; /* (5) (0x5) */
    uint8_t safeenv; /* (6) (0x6) */
    uint8_t field_0x7; /* (7) (0x7) */ // observed storage; zero initialization observed
    int sizearray; /* (8) (0x8) */
    uint32_t field_0xc; /* (12) (0xC) */ // observed storage; zero initialization observed
    struct LuaTable* metatable; /* (16) (0x10) */
    GCObject* gclist; /* (24) (0x18) */
    TValue* array; /* (32) (0x20) */
    LuaNode* node; /* (40) (0x28) */
};

// LuaNode: 2/2 members
struct LuaNode {
    TValue val; /* (0) (0x0) */
    TKey key; /* (16) (0x10) */
};
static_assert(sizeof(LuaNode) == 32, "sizeof(LuaNode) == 32");

// CallInfo: 7/7 members
struct CallInfo {
    Proto* p; /* (0) (0x0) */
    StkId func; /* (8) (0x8) */
    StkId base; /* (16) (0x10) */
    StkId top; /* (24) (0x18) */
    const Instruction* savedpc; /* (32) (0x20) */
    int nresults; /* (40) (0x28) */
    unsigned int flags; /* (44) (0x2C) */
};
static_assert(sizeof(CallInfo) == 48, "sizeof(CallInfo) == 48");

// lua_State: 25/26 members; 8 unnamed observed storage range(s)
struct lua_State {
    CommonHeader; /* (0) (0x0) */
    uint8_t status; /* (3) (0x3) */
    uint8_t activememcat; /* (4) (0x4) */
    bool isactive; /* (5) (0x5) */
    bool singlestep; /* (6) (0x6) */
    uint8_t field_0x7; /* (7) (0x7) */ // observed storage
    GCObject* gclist; /* (8) (0x8) */
    LSTATE_STACKSIZE_ENC<int> stacksize; /* (16) (0x10) */
    int size_ci; /* (20) (0x14) */
    CallInfo* end_ci; /* (24) (0x18) */
    CallInfo* base_ci; /* (32) (0x20) */
    TString* namecall; /* (40) (0x28) */
    unsigned short nCcalls; /* (48) (0x30) */
    unsigned short baseCcalls; /* (50) (0x32) */
    uint32_t field_0x34; /* (52) (0x34) */ // observed storage
    LuaTable* finalizers; /* (56) (0x38) */
    UpVal* openupval; /* (64) (0x40) */
    RobloxExtraSpace* userdata; /* (72) (0x48) */
    LuaTable* gt; /* (80) (0x50) */
    CallInfo* ci; /* (88) (0x58) */
    StkId stack_last; /* (96) (0x60) */
    global_State* global; /* (104) (0x68) */
    StkId stack; /* (112) (0x70) */
    StkId base; /* (120) (0x78) */
    StkId top; /* (128) (0x80) */
    uint64_t field_0x88; /* (136) (0x88) */ // observed storage; zero initialization observed
    uint64_t field_0x90; /* (144) (0x90) */ // observed storage; zero initialization observed
    uint64_t field_0x98; /* (152) (0x98) */ // observed storage; zero initialization observed
    char gap_0[0x5C8]; /* (160) (0xA0) */
    uint64_t field_0x668; /* (1640) (0x668) */ // observed storage
    char gap_1[0x8]; /* (1648) (0x670) */
    uint64_t field_0x678; /* (1656) (0x678) */ // observed storage
    char gap_2[0x40]; /* (1664) (0x680) */
    uint64_t field_0x6c0; /* (1728) (0x6C0) */ // observed storage
};

// lua_Callbacks: 10/14 members; 4 unnamed observed storage range(s)
struct lua_Callbacks {
    void* userdata; /* (0) (0x0) */
    void(*debugprotectederror)(lua_State*); /* (8) (0x8) */
    void(*debugbreak)(lua_State*,lua_Debug*); /* (16) (0x10) */
    void(*postresume)(lua_State*); /* (24) (0x18) */
    uint64_t field_0x20; /* (32) (0x20) */ // observed storage
    void(*userthread)(lua_State*,lua_State*); /* (40) (0x28) */
    int16_t(*useratom)(lua_State*,const char*,size_t); /* (48) (0x30) */
    void(*onallocate)(lua_State*,void*,size_t,size_t,uint8_t,int,int); /* (56) (0x38) */
    void(*debugstep)(lua_State*,lua_Debug*); /* (64) (0x40) */
    uint64_t field_0x48; /* (72) (0x48) */ // observed storage
    uint64_t field_0x50; /* (80) (0x50) */ // observed storage
    void(*interrupt)(lua_State*,int); /* (88) (0x58) */
    void(*preresume)(lua_State*); /* (96) (0x60) */
    uint64_t field_0x68; /* (104) (0x68) */ // observed storage
};

// lua_Page: 11/11 members
struct lua_Page {
    lua_Page* listprev; /* (0) (0x0) */
    lua_Page* listnext; /* (8) (0x8) */
    lua_Page* prev; /* (16) (0x10) */
    lua_Page* next; /* (24) (0x18) */
    int pageSize; /* (32) (0x20) */
    int blockSize; /* (36) (0x24) */
    void* freeList; /* (40) (0x28) */
    int freeNext; /* (48) (0x30) */
    char gap_0[0x4]; /* (52) (0x34) */
    int busyBlocks; /* (56) (0x38) */
    char padding[8]; /* (60) (0x3C) */
};

// lua_debug: 11/13 members
struct lua_Debug {
    char gap_0[0x2]; /* (0) (0x0) */
    uint8_t isvararg; /* (2) (0x2) */
    char gap_1[0x1]; /* (3) (0x3) */
    int linedefined; /* (4) (0x4) */
    int bytecodeid; /* (8) (0x8) */
    int protoid; /* (12) (0xC) */
    int currentline; /* (16) (0x10) */
    char gap_2[0x4]; /* (20) (0x14) */
    void* userdata; /* (24) (0x18) */
    const char* short_src; /* (32) (0x20) */
    const char* what; /* (40) (0x28) */
    const char* name; /* (48) (0x30) */
    const char* source; /* (56) (0x38) */
    char ssbuf; /* (64) (0x40) */
};

// UpVal: 5 recovered slots
struct UpVal {
    uint8_t field_0x0; /* (0) (0x0) */ // observed storage
    char gap_0[0x7]; /* (1) (0x1) */
    TValue* v; /* (8) (0x8) */
    uint64_t field_0x10; /* (16) (0x10) */ // observed storage
    uint64_t field_0x18; /* (24) (0x18) */ // observed storage
    uint64_t field_0x20; /* (32) (0x20) */ // observed storage
};

// GCStats: 16 recovered slots
struct GCStats {
    uint8_t field_0x0[16]; /* (0) (0x0) */ // observed storage
    uint8_t field_0x10[16]; /* (16) (0x10) */ // observed storage
    uint8_t field_0x20[16]; /* (32) (0x20) */ // observed storage
    uint8_t field_0x30[16]; /* (48) (0x30) */ // observed storage
    uint8_t field_0x40[16]; /* (64) (0x40) */ // observed storage
    uint8_t field_0x50[16]; /* (80) (0x50) */ // observed storage
    uint8_t field_0x60[16]; /* (96) (0x60) */ // observed storage
    uint8_t field_0x70[16]; /* (112) (0x70) */ // observed storage
    uint32_t field_0x80; /* (128) (0x80) */ // observed storage
    uint32_t field_0x84; /* (132) (0x84) */ // observed storage
    uint64_t field_0x88; /* (136) (0x88) */ // observed storage
    uint64_t field_0x90; /* (144) (0x90) */ // observed storage
    uint64_t field_0x98; /* (152) (0x98) */ // observed storage
    uint64_t field_0xa0; /* (160) (0xA0) */ // observed storage
    uint64_t field_0xa8; /* (168) (0xA8) */ // observed storage
    uint64_t field_0xb0; /* (176) (0xB0) */ // observed storage
};
static_assert(sizeof(GCStats) == 184, "sizeof(GCStats) == 184");

// GCMetrics: 30 recovered slots
struct GCMetrics {
    uint8_t field_0x0[16]; /* (0) (0x0) */ // observed storage
    uint8_t field_0x10[16]; /* (16) (0x10) */ // observed storage
    uint8_t field_0x20[16]; /* (32) (0x20) */ // observed storage
    uint8_t field_0x30[16]; /* (48) (0x30) */ // observed storage
    uint8_t field_0x40[16]; /* (64) (0x40) */ // observed storage
    uint8_t field_0x50[16]; /* (80) (0x50) */ // observed storage
    uint8_t field_0x60[16]; /* (96) (0x60) */ // observed storage
    uint8_t field_0x70[16]; /* (112) (0x70) */ // observed storage
    uint8_t field_0x80[16]; /* (128) (0x80) */ // observed storage
    uint8_t field_0x90[16]; /* (144) (0x90) */ // observed storage
    uint8_t field_0xa0[16]; /* (160) (0xA0) */ // observed storage
    uint8_t field_0xb0[16]; /* (176) (0xB0) */ // observed storage
    uint8_t field_0xc0[16]; /* (192) (0xC0) */ // observed storage
    uint64_t field_0xd0; /* (208) (0xD0) */ // observed storage
    char gap_0[0x8]; /* (216) (0xD8) */
    uint8_t field_0xe0[16]; /* (224) (0xE0) */ // observed storage
    uint8_t field_0xf0[16]; /* (240) (0xF0) */ // observed storage
    uint8_t field_0x100[16]; /* (256) (0x100) */ // observed storage
    uint8_t field_0x110[16]; /* (272) (0x110) */ // observed storage
    uint8_t field_0x120[16]; /* (288) (0x120) */ // observed storage
    uint8_t field_0x130[16]; /* (304) (0x130) */ // observed storage
    uint8_t field_0x140[16]; /* (320) (0x140) */ // observed storage
    uint64_t field_0x150; /* (336) (0x150) */ // observed storage
    char gap_1[0x8]; /* (344) (0x158) */
    uint8_t field_0x160[16]; /* (352) (0x160) */ // observed storage
    uint8_t field_0x170[16]; /* (368) (0x170) */ // observed storage
    uint8_t field_0x180[16]; /* (384) (0x180) */ // observed storage
    uint8_t field_0x190[16]; /* (400) (0x190) */ // observed storage
    uint8_t field_0x1a0[16]; /* (416) (0x1A0) */ // observed storage
    uint8_t field_0x1b0[16]; /* (432) (0x1B0) */ // observed storage
    uint8_t field_0x1c0[16]; /* (448) (0x1C0) */ // observed storage
    uint64_t field_0x1d0; /* (464) (0x1D0) */ // observed storage
    char gap_2[0x8]; /* (472) (0x1D8) */
};
static_assert(sizeof(GCMetrics) == 480, "sizeof(GCMetrics) == 480");

// lua_UdataDirectAccessData: 6 recovered slots
struct lua_UdataDirectAccessData {
    uint64_t field_0x0; /* (0) (0x0) */ // observed storage
    char gap_0[0x4]; /* (8) (0x8) */
    uint32_t field_0xc; /* (12) (0xC) */ // observed storage
    uint64_t field_0x10; /* (16) (0x10) */ // observed storage
    char gap_1[0x4]; /* (24) (0x18) */
    uint32_t field_0x1c; /* (28) (0x1C) */ // observed storage
    uint64_t field_0x20; /* (32) (0x20) */ // observed storage
    char gap_2[0x4]; /* (40) (0x28) */
    uint32_t field_0x2c; /* (44) (0x2C) */ // observed storage
};

// global_state: 45/59 members; 32 unnamed observed storage range(s)
struct global_State {
    uint16_t field_0x0; /* (0) (0x0) */ // observed storage
    uint8_t field_0x2; /* (2) (0x2) */ // observed storage
    char gap_0[0x1]; /* (3) (0x3) */
    uint32_t field_0x4; /* (4) (0x4) */ // observed storage
    uint8_t field_0x8; /* (8) (0x8) */ // observed storage
    char gap_1[0x7]; /* (9) (0x9) */
    stringtable strt; /* (16) (0x10) */
    lua_Alloc frealloc; /* (32) (0x20) */
    void* ud; /* (40) (0x28) */
    size_t GCthreshold; /* (48) (0x30) */
    size_t totalbytes; /* (56) (0x38) */
    GCObject* gray; /* (64) (0x40) */
    GCObject* weak; /* (72) (0x48) */
    GCObject* grayagain; /* (80) (0x50) */
    uint8_t currentwhite; /* (88) (0x58) */
    uint8_t gcdisabled; /* (89) (0x59) */
    uint8_t gcstate; /* (90) (0x5A) */
    char gap_2[0x1]; /* (91) (0x5B) */
    int gcgoal; /* (92) (0x5C) */
    int gcstepmul; /* (96) (0x60) */
    int gcstepsize; /* (100) (0x64) */
    struct lua_Page* freepages; /* (104) (0x68) */
    uint64_t field_0x70; /* (112) (0x70) */ // observed storage
    char gap_3[0x130]; /* (120) (0x78) */
    struct lua_Page* allgcopages; /* (424) (0x1A8) */
    struct lua_Page* freegcopages; /* (432) (0x1B0) */
    char gap_4[0x120]; /* (440) (0x1B8) */
    uint32_t field_0x2d8; /* (728) (0x2D8) */ // observed storage
    char gap_5[0x14]; /* (732) (0x2DC) */
    struct lua_State* mainthread; /* (752) (0x2F0) */
    uint64_t field_0x2f8; /* (760) (0x2F8) */ // observed storage
    struct lua_Page* sweepgcopage; /* (768) (0x300) */
    UpVal uvhead; /* (776) (0x308) */
    struct LuaTable* mt[16]; /* (816) (0x330) */
    uint64_t field_0x3b0; /* (944) (0x3B0) */ // observed storage
    uint64_t field_0x3b8; /* (952) (0x3B8) */ // observed storage
    uint64_t field_0x3c0; /* (960) (0x3C0) */ // observed storage
    uint64_t field_0x3c8; /* (968) (0x3C8) */ // observed storage
    uint64_t field_0x3d0; /* (976) (0x3D0) */ // observed storage
    uint64_t field_0x3d8; /* (984) (0x3D8) */ // observed storage
    uint64_t field_0x3e0; /* (992) (0x3E0) */ // observed storage
    uint64_t field_0x3e8; /* (1000) (0x3E8) */ // observed storage
    uint64_t field_0x3f0; /* (1008) (0x3F0) */ // observed storage
    uint64_t field_0x3f8; /* (1016) (0x3F8) */ // observed storage
    char gap_6[0x10]; /* (1024) (0x400) */
    uint64_t field_0x410; /* (1040) (0x410) */ // observed storage
    uint64_t field_0x418; /* (1048) (0x418) */ // observed storage
    uint64_t field_0x420; /* (1056) (0x420) */ // observed storage
    char gap_7[0x8]; /* (1064) (0x428) */
    uint64_t field_0x430; /* (1072) (0x430) */ // observed storage
    char gap_8[0x8]; /* (1080) (0x438) */
    TString* ttname[16]; /* (1088) (0x440) */
    char gap_9[0x148]; /* (1216) (0x4C0) */
    TValue pseudotemp; /* (1544) (0x608) */
    TValue registry; /* (1560) (0x618) */
    registryfree_t registryfree; /* (1576) (0x628) */
    char gap_10[0x4]; /* (1580) (0x62C) */
    lua_Callbacks cb; /* (1584) (0x630) */
    uint64_t field_0x6a0; /* (1696) (0x6A0) */ // observed storage
    char gap_11[0x18]; /* (1704) (0x6A8) */
    uint64_t rngstate; /* (1728) (0x6C0) */
    char gap_12[0x8]; /* (1736) (0x6C8) */
    uint8_t field_0x6d0[16]; /* (1744) (0x6D0) */ // observed storage
    uint64_t field_0x6e0; /* (1760) (0x6E0) */ // observed storage
    uint64_t field_0x6e8; /* (1768) (0x6E8) */ // observed storage
    uint8_t field_0x6f0[16]; /* (1776) (0x6F0) */ // observed storage
    uint64_t field_0x700; /* (1792) (0x700) */ // observed storage
    char gap_13[0x8]; /* (1800) (0x708) */
    uint64_t field_0x710; /* (1808) (0x710) */ // observed storage
    char gap_14[0x8]; /* (1816) (0x718) */
    uint64_t field_0x720; /* (1824) (0x720) */ // observed storage
    char gap_15[0x208]; /* (1832) (0x728) */
    lua_UdataDirectAccessData udatadirect; /* (2352) (0x930) */
    char gap_16[0x2588]; /* (2424) (0x978) */
    uint64_t field_0x2f00; /* (12032) (0x2F00) */ // observed storage
    char gap_17[0x940]; /* (12040) (0x2F08) */
    size_t memcatbytes[256]; /* (14408) (0x3848) */
    void(*udatagc)(lua_State*,void*); /* (16456) (0x4048) */
    char gap_18[0x3F8]; /* (16464) (0x4050) */
    lua_UserdataMark udatamark; /* (17480) (0x4448) */
    char gap_19[0x3F8]; /* (17488) (0x4450) */
    uint64_t field_0x4848; /* (18504) (0x4848) */ // observed storage
    char gap_20[0x3F8]; /* (18512) (0x4850) */
    TValue weakregistry; /* (19528) (0x4C48) */
    int weakregistryfree; /* (19544) (0x4C58) */
    int weakregistrytop; /* (19548) (0x4C5C) */
    lua_EmbedderGc embeddergc; /* (19552) (0x4C60) */
    TString* lightuserdataname; /* (19560) (0x4C68) */
    char gap_21[0x3F8]; /* (19568) (0x4C70) */
    uint64_t field_0x5068; /* (20584) (0x5068) */ // observed storage
    char gap_22[0x408]; /* (20592) (0x5070) */
    struct Closure* builtinPcall; /* (21624) (0x5478) */
    struct Closure* builtinXpcall; /* (21632) (0x5480) */
    uint64_t ptrenckeynew[8]; /* (21640) (0x5488) */
    bool ptrencactive; /* (21704) (0x54C8) */
    char gap_23[0x7]; /* (21705) (0x54C9) */
    GCStats gcstats; /* (21712) (0x54D0) */
    uint32_t lastprotoid; /* (21896) (0x5588) */
    uint32_t lastclassid; /* (21900) (0x558C) */
    GCMetrics gcmetrics; /* (21904) (0x5590) */
};
static_assert(sizeof(global_State) == 22384, "sizeof(global_State) == 22384");

// SharedThreads: 2/2 members
struct SharedThreads {
    uint64_t count; /* (0) (0x0) */
    RobloxExtraSpace* head; /* (8) (0x8) */
};

// Shared: 3/6 members
struct Shared {
    int threadCount; /* (0) (0x0) */
    char gap_0[0x4]; /* (4) (0x4) */
    void* scriptContext; /* (8) (0x8) */
    char gap_1[0x10]; /* (16) (0x10) */
    SharedThreads allThreads; /* (32) (0x20) */
};

// Identity: 2/3 members
struct Identity {
    uint32_t type; /* (0) (0x0) */
    char gap_0[0x4]; /* (4) (0x4) */
    uint64_t assetId; /* (8) (0x8) */
};
static_assert(sizeof(Identity) == 16, "sizeof(Identity) == 16");

// robloxextraspace: 9/21 members; 12 unnamed observed storage range(s)
struct RobloxExtraSpace {
    RobloxExtraSpace* next; /* (0) (0x0) */
    SharedThreads* _container; /* (8) (0x8) */
    RobloxExtraSpace* prev; /* (16) (0x10) */
    std::shared_ptr<Shared> shared; /* (24) (0x18) */
    uint64_t field_0x28; /* (40) (0x28) */ // observed storage
    Identity identity; /* (48) (0x30) */
    uint64_t field_0x40; /* (64) (0x40) */ // observed storage
    uint64_t capabilities; /* (72) (0x48) */
    uint64_t field_0x50; /* (80) (0x50) */ // observed storage
    uint64_t field_0x58; /* (88) (0x58) */ // observed storage
    uint64_t field_0x60; /* (96) (0x60) */ // observed storage
    std::weak_ptr<void> script; /* (104) (0x68) */
    std::weak_ptr<void> actor; /* (120) (0x78) */
    std::weak_ptr<const void> InstanceDefiningCapabilities; /* (136) (0x88) */
    uint64_t field_0x98; /* (152) (0x98) */ // observed storage
    uint8_t field_0xa0; /* (160) (0xA0) */ // observed storage
    uint8_t field_0xa1; /* (161) (0xA1) */ // observed storage
    uint16_t field_0xa2; /* (162) (0xA2) */ // observed storage
    uint8_t field_0xa4; /* (164) (0xA4) */ // observed storage
    char gap_0[0x3]; /* (165) (0xA5) */
    uint64_t field_0xa8; /* (168) (0xA8) */ // observed storage
    uint64_t field_0xb0; /* (176) (0xB0) */ // observed storage
};
static_assert(sizeof(RobloxExtraSpace) == 184, "sizeof(RobloxExtraSpace) == 184");

// SharedExtraSpace: 1/1 members
struct SharedExtraSpace {
    char gap_0[0x8]; /* (0) (0x0) */
    uintptr_t ScriptContext; /* (8) (0x8) */
};

// GC_class: 19 recovered slots
struct GC_class {
    uint8_t field_0x0; /* (0) (0x0) */ // observed storage
    uint8_t field_0x1; /* (1) (0x1) */ // observed storage
    uint8_t field_0x2; /* (2) (0x2) */ // observed storage
    char gap_0[0xD]; /* (3) (0x3) */
    uint64_t field_0x10; /* (16) (0x10) */ // observed storage
    uint32_t field_0x18; /* (24) (0x18) */ // observed storage; zero initialization observed
    char gap_1[0x4]; /* (28) (0x1C) */
    uint64_t field_0x20; /* (32) (0x20) */ // observed storage; zero initialization observed
    uint64_t field_0x28; /* (40) (0x28) */ // observed storage; zero initialization observed
    uint64_t field_0x30; /* (48) (0x30) */ // observed storage; zero initialization observed
    uint64_t field_0x38; /* (56) (0x38) */ // observed storage; zero initialization observed
    uint64_t field_0x40; /* (64) (0x40) */ // observed storage; zero initialization observed
    uint64_t field_0x48; /* (72) (0x48) */ // observed storage; zero initialization observed
    uint64_t field_0x50; /* (80) (0x50) */ // observed storage; zero initialization observed
    uint32_t field_0x58; /* (88) (0x58) */ // observed storage; zero initialization observed
    uint32_t field_0x5c; /* (92) (0x5C) */ // observed storage
    uint32_t field_0x60; /* (96) (0x60) */ // observed storage; zero initialization observed
    uint32_t field_0x64; /* (100) (0x64) */ // observed storage
    uint8_t field_0x68; /* (104) (0x68) */ // observed storage; zero initialization observed
    uint8_t field_0x69; /* (105) (0x69) */ // observed storage
    uint8_t field_0x6a; /* (106) (0x6A) */ // observed storage; zero initialization observed
};

// GC_ht: 8 recovered slots
struct GC_ht {
    uint8_t field_0x0; /* (0) (0x0) */ // observed storage
    uint8_t field_0x1; /* (1) (0x1) */ // observed storage
    uint8_t field_0x2; /* (2) (0x2) */ // observed storage
    uint8_t field_0x3; /* (3) (0x3) */ // observed storage; zero initialization observed
    char gap_0[0x4]; /* (4) (0x4) */
    uint64_t field_0x8; /* (8) (0x8) */ // observed storage
    uint64_t field_0x10; /* (16) (0x10) */ // observed storage
    uint64_t field_0x18; /* (24) (0x18) */ // observed storage
    uint64_t field_0x20; /* (32) (0x20) */ // observed storage
};

// GC_object: 6 recovered slots
struct GC_object {
    uint8_t field_0x0; /* (0) (0x0) */ // observed storage
    uint8_t field_0x1; /* (1) (0x1) */ // observed storage
    uint8_t field_0x2; /* (2) (0x2) */ // observed storage
    char gap_0[0xD]; /* (3) (0x3) */
    uint64_t field_0x10; /* (16) (0x10) */ // observed storage
    uint32_t field_0x18; /* (24) (0x18) */ // observed storage
    char gap_1[0x4]; /* (28) (0x1C) */
    uint64_t field_0x20; /* (32) (0x20) */ // observed storage; zero initialization observed
};

// GC_y: 44 recovered slots
struct GC_y {
    uint8_t field_0x0; /* (0) (0x0) */ // observed storage
    uint8_t field_0x1; /* (1) (0x1) */ // observed storage
    uint8_t field_0x2; /* (2) (0x2) */ // observed storage
    uint8_t field_0x3; /* (3) (0x3) */ // observed storage; zero initialization observed
    uint8_t field_0x4; /* (4) (0x4) */ // observed storage
    uint8_t field_0x5; /* (5) (0x5) */ // observed storage
    uint8_t field_0x6; /* (6) (0x6) */ // observed storage
    uint8_t field_0x7; /* (7) (0x7) */ // observed storage
    uint32_t field_0x8; /* (8) (0x8) */ // observed storage
    uint32_t field_0xc; /* (12) (0xC) */ // observed storage
    uint64_t field_0x10; /* (16) (0x10) */ // observed storage; zero initialization observed
    uint64_t field_0x18; /* (24) (0x18) */ // observed storage
    uint64_t field_0x20; /* (32) (0x20) */ // observed storage; zero initialization observed
    uint64_t field_0x28; /* (40) (0x28) */ // observed storage
    uint64_t field_0x30; /* (48) (0x30) */ // observed storage
    uint8_t field_0x38; /* (56) (0x38) */ // observed storage; zero initialization observed
    char gap_0[0x7]; /* (57) (0x39) */
    uint64_t field_0x40; /* (64) (0x40) */ // observed storage
    uint64_t field_0x48; /* (72) (0x48) */ // observed storage
    uint64_t field_0x50; /* (80) (0x50) */ // observed storage
    uint32_t field_0x58; /* (88) (0x58) */ // observed storage; zero initialization observed
    char gap_1[0x4]; /* (92) (0x5C) */
    uint64_t field_0x60; /* (96) (0x60) */ // observed storage; zero initialization observed
    uint64_t field_0x68; /* (104) (0x68) */ // observed storage; zero initialization observed
    uint64_t field_0x70; /* (112) (0x70) */ // observed storage; zero initialization observed
    uint64_t field_0x78; /* (120) (0x78) */ // observed storage; zero initialization observed
    uint64_t field_0x80; /* (128) (0x80) */ // observed storage; zero initialization observed
    uint64_t field_0x88; /* (136) (0x88) */ // observed storage
    uint64_t field_0x90; /* (144) (0x90) */ // observed storage
    uint32_t field_0x98; /* (152) (0x98) */ // observed storage; zero initialization observed
    uint32_t field_0x9c; /* (156) (0x9C) */ // observed storage
    uint32_t field_0xa0; /* (160) (0xA0) */ // observed storage; zero initialization observed
    uint32_t field_0xa4; /* (164) (0xA4) */ // observed storage
    uint32_t field_0xa8; /* (168) (0xA8) */ // observed storage; zero initialization observed
    uint32_t field_0xac; /* (172) (0xAC) */ // observed storage
    uint32_t field_0xb0; /* (176) (0xB0) */ // observed storage; zero initialization observed
    uint32_t field_0xb4; /* (180) (0xB4) */ // observed storage; zero initialization observed
    uint32_t field_0xb8; /* (184) (0xB8) */ // observed storage
    uint32_t field_0xbc; /* (188) (0xBC) */ // observed storage; zero initialization observed
    uint64_t field_0xc0; /* (192) (0xC0) */ // observed storage; zero initialization observed
    uint32_t field_0xc8; /* (200) (0xC8) */ // observed storage; zero initialization observed
    uint32_t field_0xcc; /* (204) (0xCC) */ // observed storage; zero initialization observed
    uint64_t field_0xd0; /* (208) (0xD0) */ // observed storage; zero initialization observed
    uint64_t field_0xd8; /* (216) (0xD8) */ // observed storage; zero initialization observed
    uint64_t field_0xe0; /* (224) (0xE0) */ // observed storage; zero initialization observed
    uint64_t field_0xe8; /* (232) (0xE8) */ // observed storage; zero initialization observed
};

// LocVar: 0 recovered slots
struct LocVar {
    char gap_0[0x18]; /* (0) (0x0) */
};
static_assert(sizeof(LocVar) == 24, "sizeof(LocVar) == 24");


/*
 * Dumped With: Valkz Dumper 1.0
 * Discord: accused
 * Roblox Version: version-c1f9d027352b4852
 * Time Taken: 25154 ms (25.154000 seconds)
 * Total Offsets: 886
 */

// fortniteai offsets contract v2
#pragma once
#include <cstdint>

// clang-format off
namespace offsets {
    inline constexpr const char* roblox_version = "version-c1f9d027352b4852";

    namespace Atmosphere {
        inline constexpr uintptr_t Color = 0xA0;
        inline constexpr uintptr_t Decay = 0xAC;
        inline constexpr uintptr_t Density = 0xB8;
        inline constexpr uintptr_t Glare = 0xBC;
        inline constexpr uintptr_t Haze = 0xC0;
        inline constexpr uintptr_t Offset = 0xC4;
    }

    namespace Attribute {
        inline constexpr uintptr_t Key = 0x0;
        inline constexpr uintptr_t Size = 0x58;
        inline constexpr uintptr_t Value = 0x18;
    }

    namespace BasePart {
        inline constexpr uintptr_t CastShadow = 0x120;
        inline constexpr uintptr_t ClusterNode = 0x180;
        inline constexpr uintptr_t Color3 = 0x11C;
        inline constexpr uintptr_t Locked = 0x121;
        inline constexpr uintptr_t Massless = 0x122;
        inline constexpr uintptr_t Overlap = 0x1F8;
        inline constexpr uintptr_t Primitive = 0x178;
        inline constexpr uintptr_t Reflectance = 0xF4;
        inline constexpr uintptr_t Shape = 0x1C0;
        inline constexpr uintptr_t Transparency = 0x118;
    }

    namespace BloomEffect {
        inline constexpr uintptr_t Enabled = 0xB0;
        inline constexpr uintptr_t Intensity = 0xA0;
        inline constexpr uintptr_t Size = 0xA4;
        inline constexpr uintptr_t Threshold = 0xA8;
    }

    namespace ByteCode {
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }

    namespace CallInfo {
        inline constexpr uintptr_t base = 0x10;
        inline constexpr uintptr_t flags = 0x2C;
        inline constexpr uintptr_t func = 0x8;
        inline constexpr uintptr_t nresults = 0x28;
        inline constexpr uintptr_t p = 0x0;
        inline constexpr uintptr_t savedpc = 0x20;
        inline constexpr uintptr_t top = 0x18;
    }

    namespace Camera {
        inline constexpr uintptr_t CFrame = 0xC0;
        inline constexpr uintptr_t CameraType = 0x13C;
        inline constexpr uintptr_t FieldOfView = 0x128;
        inline constexpr uintptr_t Position = 0xE4;
        inline constexpr uintptr_t Rotation = 0xC0;
        inline constexpr uintptr_t ViewportInt16 = 0x284;
        inline constexpr uintptr_t ViewportSize = 0x2C4;
    }

    namespace CharacterMesh {
        inline constexpr uintptr_t BaseTextureId = 0xB0;
        inline constexpr uintptr_t BodyPart = 0x130;
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t OverlayTextureId = 0x110;
    }

    namespace Closure {
        inline constexpr uintptr_t cont = 0x8;
        inline constexpr uintptr_t debugname = 0x0;
        inline constexpr uintptr_t env = 0x10;
        inline constexpr uintptr_t f = 0x10;
        inline constexpr uintptr_t gap_0 = 0x7;
        inline constexpr uintptr_t gclist = 0x8;
        inline constexpr uintptr_t isC = 0x6;
        inline constexpr uintptr_t nupvalues = 0x4;
        inline constexpr uintptr_t p = 0x0;
        inline constexpr uintptr_t preload = 0x5;
        inline constexpr uintptr_t stacksize = 0x3;
        inline constexpr uintptr_t upvals = 0x18;
    }

    namespace DataModel {
        inline constexpr uintptr_t CreatorId = 0x198;
        inline constexpr uintptr_t GameId = 0x1A0;
        inline constexpr uintptr_t GameLoaded = 0x5E8;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x1A8;
        inline constexpr uintptr_t ServerIP = 0x5D0;
        inline constexpr uintptr_t Workspace = 0x168;
    }

    namespace ExtraSpace {
        inline constexpr uintptr_t CoreState = 0x138;
        inline constexpr uintptr_t IsCoreScript = 0x130;
        inline constexpr uintptr_t RequireBypass = 0xBC4;
        inline constexpr uintptr_t ScriptContextToResume = 0x9E8;
        inline constexpr uintptr_t ScriptContextToState = 0x300;
        inline constexpr uintptr_t WaitingHybridScriptsJobScriptContext = 0x1C0;
    }

    namespace FakeDataModel {
        inline constexpr uintptr_t Pointer = 0x940D570;
        inline constexpr uintptr_t RealDataModel = 0x1F8;
    }

    namespace FastCluster {
        inline constexpr uintptr_t VTableRva = 0x7617458;
        inline constexpr uintptr_t VTableRvaSub = 0x7617598;
    }

    namespace FastClusterBinding {
        inline constexpr uintptr_t VTableRva = 0x76183E0;
    }

    namespace FastClusterEntity {
        inline constexpr uintptr_t AlphaByte = 0x14;
        inline constexpr uintptr_t BBoxMaxX = 0xA4;
        inline constexpr uintptr_t BBoxMaxY = 0xA8;
        inline constexpr uintptr_t BBoxMaxZ = 0xAC;
        inline constexpr uintptr_t BBoxMinX = 0x98;
        inline constexpr uintptr_t BBoxMinY = 0x9C;
        inline constexpr uintptr_t BBoxMinZ = 0xA0;
        inline constexpr uintptr_t ContextPtr = 0x8;
        inline constexpr uintptr_t DecalMaterialPtr = 0x48;
        inline constexpr uintptr_t MaterialPtr = 0x20;
        inline constexpr uintptr_t PrimitiveIndexArrayPtr = 0x80;
        inline constexpr uintptr_t PrimitivePoolPtr = 0x1A0;
        inline constexpr uintptr_t RenderQueueId = 0x10;
        inline constexpr uintptr_t TechniqueArrayPtr = 0x70;
        inline constexpr uintptr_t VTableRva = 0x76184C0;
    }

    namespace FastClusterMeshGenerator {
        inline constexpr uintptr_t VTableRva = 0x7618508;
    }

    namespace GCMetrics {
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x10 = 0x10;
        inline constexpr uintptr_t field_0x100 = 0x100;
        inline constexpr uintptr_t field_0x110 = 0x110;
        inline constexpr uintptr_t field_0x120 = 0x120;
        inline constexpr uintptr_t field_0x130 = 0x130;
        inline constexpr uintptr_t field_0x140 = 0x140;
        inline constexpr uintptr_t field_0x150 = 0x150;
        inline constexpr uintptr_t field_0x160 = 0x160;
        inline constexpr uintptr_t field_0x170 = 0x170;
        inline constexpr uintptr_t field_0x180 = 0x180;
        inline constexpr uintptr_t field_0x190 = 0x190;
        inline constexpr uintptr_t field_0x1a0 = 0x1A0;
        inline constexpr uintptr_t field_0x1b0 = 0x1B0;
        inline constexpr uintptr_t field_0x1c0 = 0x1C0;
        inline constexpr uintptr_t field_0x1d0 = 0x1D0;
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t field_0x30 = 0x30;
        inline constexpr uintptr_t field_0x40 = 0x40;
        inline constexpr uintptr_t field_0x50 = 0x50;
        inline constexpr uintptr_t field_0x60 = 0x60;
        inline constexpr uintptr_t field_0x70 = 0x70;
        inline constexpr uintptr_t field_0x80 = 0x80;
        inline constexpr uintptr_t field_0x90 = 0x90;
        inline constexpr uintptr_t field_0xa0 = 0xA0;
        inline constexpr uintptr_t field_0xb0 = 0xB0;
        inline constexpr uintptr_t field_0xc0 = 0xC0;
        inline constexpr uintptr_t field_0xd0 = 0xD0;
        inline constexpr uintptr_t field_0xe0 = 0xE0;
        inline constexpr uintptr_t field_0xf0 = 0xF0;
        inline constexpr uintptr_t gap_0 = 0xD8;
        inline constexpr uintptr_t gap_1 = 0x158;
        inline constexpr uintptr_t gap_2 = 0x1D8;
    }

    namespace GCStats {
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x10 = 0x10;
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t field_0x30 = 0x30;
        inline constexpr uintptr_t field_0x40 = 0x40;
        inline constexpr uintptr_t field_0x50 = 0x50;
        inline constexpr uintptr_t field_0x60 = 0x60;
        inline constexpr uintptr_t field_0x70 = 0x70;
        inline constexpr uintptr_t field_0x80 = 0x80;
        inline constexpr uintptr_t field_0x84 = 0x84;
        inline constexpr uintptr_t field_0x88 = 0x88;
        inline constexpr uintptr_t field_0x90 = 0x90;
        inline constexpr uintptr_t field_0x98 = 0x98;
        inline constexpr uintptr_t field_0xa0 = 0xA0;
        inline constexpr uintptr_t field_0xa8 = 0xA8;
        inline constexpr uintptr_t field_0xb0 = 0xB0;
    }

    namespace GC_class {
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x1 = 0x1;
        inline constexpr uintptr_t field_0x10 = 0x10;
        inline constexpr uintptr_t field_0x18 = 0x18;
        inline constexpr uintptr_t field_0x2 = 0x2;
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t field_0x28 = 0x28;
        inline constexpr uintptr_t field_0x30 = 0x30;
        inline constexpr uintptr_t field_0x38 = 0x38;
        inline constexpr uintptr_t field_0x40 = 0x40;
        inline constexpr uintptr_t field_0x48 = 0x48;
        inline constexpr uintptr_t field_0x50 = 0x50;
        inline constexpr uintptr_t field_0x58 = 0x58;
        inline constexpr uintptr_t field_0x5c = 0x5C;
        inline constexpr uintptr_t field_0x60 = 0x60;
        inline constexpr uintptr_t field_0x64 = 0x64;
        inline constexpr uintptr_t field_0x68 = 0x68;
        inline constexpr uintptr_t field_0x69 = 0x69;
        inline constexpr uintptr_t field_0x6a = 0x6A;
        inline constexpr uintptr_t gap_0 = 0x3;
        inline constexpr uintptr_t gap_1 = 0x1C;
    }

    namespace GC_ht {
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x1 = 0x1;
        inline constexpr uintptr_t field_0x10 = 0x10;
        inline constexpr uintptr_t field_0x18 = 0x18;
        inline constexpr uintptr_t field_0x2 = 0x2;
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t field_0x3 = 0x3;
        inline constexpr uintptr_t field_0x8 = 0x8;
        inline constexpr uintptr_t gap_0 = 0x4;
    }

    namespace GC_object {
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x1 = 0x1;
        inline constexpr uintptr_t field_0x10 = 0x10;
        inline constexpr uintptr_t field_0x18 = 0x18;
        inline constexpr uintptr_t field_0x2 = 0x2;
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t gap_0 = 0x3;
        inline constexpr uintptr_t gap_1 = 0x1C;
    }

    namespace GC_y {
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x1 = 0x1;
        inline constexpr uintptr_t field_0x10 = 0x10;
        inline constexpr uintptr_t field_0x18 = 0x18;
        inline constexpr uintptr_t field_0x2 = 0x2;
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t field_0x28 = 0x28;
        inline constexpr uintptr_t field_0x3 = 0x3;
        inline constexpr uintptr_t field_0x30 = 0x30;
        inline constexpr uintptr_t field_0x38 = 0x38;
        inline constexpr uintptr_t field_0x4 = 0x4;
        inline constexpr uintptr_t field_0x40 = 0x40;
        inline constexpr uintptr_t field_0x48 = 0x48;
        inline constexpr uintptr_t field_0x5 = 0x5;
        inline constexpr uintptr_t field_0x50 = 0x50;
        inline constexpr uintptr_t field_0x58 = 0x58;
        inline constexpr uintptr_t field_0x6 = 0x6;
        inline constexpr uintptr_t field_0x60 = 0x60;
        inline constexpr uintptr_t field_0x68 = 0x68;
        inline constexpr uintptr_t field_0x7 = 0x7;
        inline constexpr uintptr_t field_0x70 = 0x70;
        inline constexpr uintptr_t field_0x78 = 0x78;
        inline constexpr uintptr_t field_0x8 = 0x8;
        inline constexpr uintptr_t field_0x80 = 0x80;
        inline constexpr uintptr_t field_0x88 = 0x88;
        inline constexpr uintptr_t field_0x90 = 0x90;
        inline constexpr uintptr_t field_0x98 = 0x98;
        inline constexpr uintptr_t field_0x9c = 0x9C;
        inline constexpr uintptr_t field_0xa0 = 0xA0;
        inline constexpr uintptr_t field_0xa4 = 0xA4;
        inline constexpr uintptr_t field_0xa8 = 0xA8;
        inline constexpr uintptr_t field_0xac = 0xAC;
        inline constexpr uintptr_t field_0xb0 = 0xB0;
        inline constexpr uintptr_t field_0xb4 = 0xB4;
        inline constexpr uintptr_t field_0xb8 = 0xB8;
        inline constexpr uintptr_t field_0xbc = 0xBC;
        inline constexpr uintptr_t field_0xc = 0xC;
        inline constexpr uintptr_t field_0xc0 = 0xC0;
        inline constexpr uintptr_t field_0xc8 = 0xC8;
        inline constexpr uintptr_t field_0xcc = 0xCC;
        inline constexpr uintptr_t field_0xd0 = 0xD0;
        inline constexpr uintptr_t field_0xd8 = 0xD8;
        inline constexpr uintptr_t field_0xe0 = 0xE0;
        inline constexpr uintptr_t field_0xe8 = 0xE8;
        inline constexpr uintptr_t gap_0 = 0x39;
        inline constexpr uintptr_t gap_1 = 0x5C;
    }

    namespace GarbageCollector {
        inline constexpr uintptr_t L_global = 0x28;
    }

    namespace GeometryD3D11 {
        inline constexpr uintptr_t VTableRva = 0x75B3058;
    }

    namespace GuiBase2D {
        inline constexpr uintptr_t AbsolutePosition = 0xF0;
        inline constexpr uintptr_t AbsoluteRotation = 0xD0;
        inline constexpr uintptr_t AbsoluteSize = 0xFC;
    }

    namespace GuiObject {
        inline constexpr uintptr_t Active = 0x340;
        inline constexpr uintptr_t AnchorPoint = 0x2F0;
        inline constexpr uintptr_t AutomaticSize = 0x2F8;
        inline constexpr uintptr_t BackgroundColor3 = 0x2D8;
        inline constexpr uintptr_t BackgroundTransparency = 0x2FC;
        inline constexpr uintptr_t BorderColor3 = 0x2E4;
        inline constexpr uintptr_t BorderMode = 0x300;
        inline constexpr uintptr_t BorderSizePixel = 0x304;
        inline constexpr uintptr_t ClipsDescendants = 0x341;
        inline constexpr uintptr_t GuiState = 0x310;
        inline constexpr uintptr_t Interactable = 0x343;
        inline constexpr uintptr_t LayoutOrder = 0x314;
        inline constexpr uintptr_t Position = 0x2A8;
        inline constexpr uintptr_t Rotation = 0xD0;
        inline constexpr uintptr_t Selectable = 0x344;
        inline constexpr uintptr_t SelectionOrder = 0x330;
        inline constexpr uintptr_t Size = 0x2C8;
        inline constexpr uintptr_t SizeConstraint = 0x338;
        inline constexpr uintptr_t Visible = 0x345;
        inline constexpr uintptr_t ZIndex = 0x33C;
    }

    namespace Humanoid {
        inline constexpr uintptr_t AutoJumpEnabled = 0x1CC;
        inline constexpr uintptr_t AutoRotate = 0x1CD;
        inline constexpr uintptr_t AutomaticScalingEnabled = 0x1CE;
        inline constexpr uintptr_t BreakJointsOnDeath = 0x1D0;
        inline constexpr uintptr_t CameraOffset = 0x110;
        inline constexpr uintptr_t DisplayDistanceType = 0x174;
        inline constexpr uintptr_t EvaluateStateMachine = 0x1D1;
        inline constexpr uintptr_t Health = 0x184;
        inline constexpr uintptr_t HealthDisplayDistance = 0x17C;
        inline constexpr uintptr_t HealthDisplayType = 0x180;
        inline constexpr uintptr_t HipHeight = 0x188;
        inline constexpr uintptr_t Jump = 0x1D2;
        inline constexpr uintptr_t JumpHeight = 0x198;
        inline constexpr uintptr_t JumpPower = 0x19C;
        inline constexpr uintptr_t MaxHealth = 0x1A0;
        inline constexpr uintptr_t MaxSlopeAngle = 0x1A4;
        inline constexpr uintptr_t NameDisplayDistance = 0x1A8;
        inline constexpr uintptr_t NameOcclusion = 0x1AC;
        inline constexpr uintptr_t RequiresNeck = 0x1D6;
        inline constexpr uintptr_t RigType = 0x1B8;
        inline constexpr uintptr_t SeatPart = 0xF0;
        inline constexpr uintptr_t Sit = 0x1D7;
        inline constexpr uintptr_t TargetPoint = 0x140;
        inline constexpr uintptr_t UseJumpPower = 0x1D9;
        inline constexpr uintptr_t WalkSpeed = 0x1C8;
        inline constexpr uintptr_t WalkSpeedCheck = 0x39C;
        inline constexpr uintptr_t WalkToPoint = 0x158;
    }

    namespace Identity {
        inline constexpr uintptr_t assetId = 0x8;
        inline constexpr uintptr_t gap_0 = 0x4;
        inline constexpr uintptr_t type = 0x0;
    }

    namespace InputObject {
        inline constexpr uintptr_t MousePosition = 0xD4;
    }

    namespace Instance {
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t ComponentMap = 0x38;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Parent = 0x60;
    }

    namespace Lighting {
        inline constexpr uintptr_t Ambient = 0xB8;
        inline constexpr uintptr_t Atmosphere = 0x1C8;
        inline constexpr uintptr_t Brightness = 0x104;
        inline constexpr uintptr_t ClockTime = 0xB0;
        inline constexpr uintptr_t ColorShift_Bottom = 0xC4;
        inline constexpr uintptr_t ColorShift_Top = 0xD0;
        inline constexpr uintptr_t EnvironmentDiffuseScale = 0x108;
        inline constexpr uintptr_t EnvironmentSpecularScale = 0x10C;
        inline constexpr uintptr_t ExposureCompensation = 0x110;
        inline constexpr uintptr_t FogColor = 0xDC;
        inline constexpr uintptr_t FogEnd = 0x118;
        inline constexpr uintptr_t FogStart = 0x11C;
        inline constexpr uintptr_t GlobalShadows = 0x128;
        inline constexpr uintptr_t OutdoorAmbient = 0xE8;
        inline constexpr uintptr_t ShadowSoftness = 0x12C;
        inline constexpr uintptr_t Sky = 0x1B8;
    }

    namespace LightingParameters {
        inline constexpr uintptr_t GeographicLatitude = 0x120;
        inline constexpr uintptr_t LightColor = 0x14C;
        inline constexpr uintptr_t LightDirection = 0x158;
        inline constexpr uintptr_t SkyAmbient = 0x140;
        inline constexpr uintptr_t SkyAmbient2 = 0x124;
        inline constexpr uintptr_t Source = 0x164;
        inline constexpr uintptr_t TrueMoonPosition = 0x174;
        inline constexpr uintptr_t TrueSunPosition = 0x168;
    }

    namespace LocVar {
        inline constexpr uintptr_t gap_0 = 0x0;
    }

    namespace LocalScript {
        inline constexpr uintptr_t Bytecode = 0x178;
        inline constexpr uintptr_t Hash = 0x188;
    }

    namespace LuaNode {
        inline constexpr uintptr_t key = 0x10;
        inline constexpr uintptr_t val = 0x0;
    }

    namespace LuaTable {
        inline constexpr uintptr_t array = 0x20;
        inline constexpr uintptr_t field_0x7 = 0x7;
        inline constexpr uintptr_t field_0xc = 0xC;
        inline constexpr uintptr_t gclist = 0x18;
        inline constexpr uintptr_t lsizenode = 0x4;
        inline constexpr uintptr_t metatable = 0x10;
        inline constexpr uintptr_t node = 0x28;
        inline constexpr uintptr_t readonly = 0x5;
        inline constexpr uintptr_t safeenv = 0x6;
        inline constexpr uintptr_t sizearray = 0x8;
        inline constexpr uintptr_t tmcache = 0x3;
    }

    namespace MaterialColors {
        inline constexpr uintptr_t Asphalt = 0x30;
        inline constexpr uintptr_t Basalt = 0x27;
        inline constexpr uintptr_t Brick = 0xF;
        inline constexpr uintptr_t Cobblestone = 0x33;
        inline constexpr uintptr_t Concrete = 0xC;
        inline constexpr uintptr_t CrackedLava = 0x2D;
        inline constexpr uintptr_t Glacier = 0x1B;
        inline constexpr uintptr_t Grass = 0x6;
        inline constexpr uintptr_t Ground = 0x2A;
        inline constexpr uintptr_t Ice = 0x36;
        inline constexpr uintptr_t LeafyGrass = 0x39;
        inline constexpr uintptr_t Limestone = 0x3F;
        inline constexpr uintptr_t Mud = 0x24;
        inline constexpr uintptr_t Pavement = 0x42;
        inline constexpr uintptr_t Rock = 0x18;
        inline constexpr uintptr_t Salt = 0x3C;
        inline constexpr uintptr_t Sand = 0x12;
        inline constexpr uintptr_t Sandstone = 0x21;
        inline constexpr uintptr_t Slate = 0x9;
        inline constexpr uintptr_t Snow = 0x1E;
        inline constexpr uintptr_t WoodPlanks = 0x15;
    }

    namespace MaterialLayer {
        inline constexpr uintptr_t ColorData = 0x24;
        inline constexpr uintptr_t FillModeByte = 0x11;
        inline constexpr uintptr_t Flags2 = 0x20;
        inline constexpr uintptr_t MatFlags = 0x18;
        inline constexpr uintptr_t Param = 0x1C;
        inline constexpr uintptr_t Stride = 0x88;
    }

    namespace MeshPart {
        inline constexpr uintptr_t MeshId = 0x310;
        inline constexpr uintptr_t TextureId = 0x340;
    }

    namespace Misc {
        inline constexpr uintptr_t AnimationId = 0xC0;
    }

    namespace ModuleScript {
        inline constexpr uintptr_t Bytecode = 0x120;
        inline constexpr uintptr_t Hash = 0x348;
    }

    namespace MouseService {
        inline constexpr uintptr_t InputObject = 0xE8;
        inline constexpr uintptr_t InputObject2 = 0xD8;
        inline constexpr uintptr_t MousePosition = 0xBC;
    }

    namespace Offsets::Bytecode {
        inline constexpr uintptr_t LocalScriptByteCode = 0x178;
        inline constexpr uintptr_t ModuleScriptByteCode = 0x120;
        inline constexpr uintptr_t Pointer = 0x18;
        inline constexpr uintptr_t Size = 0x28;
    }

    namespace Offsets::Capabilities {
        inline constexpr uintptr_t Capabilities = 0x28;
    }

    namespace Offsets::ClassDescriptor {
        inline constexpr uintptr_t Properties = 0x28;
    }

    namespace Offsets::DataModel {
        inline constexpr uintptr_t Children = 0x70;
        inline constexpr uintptr_t DataModel = 0x1F8;
        inline constexpr uintptr_t GameId = 0x198;
        inline constexpr uintptr_t GameLoaded = 0x5B8;
        inline constexpr uintptr_t JobId = 0x108;
        inline constexpr uintptr_t PlaceId = 0x1A0;
        inline constexpr uintptr_t ScriptContext = 0x440;
    }

    namespace Offsets::ExtraSpace {
        inline constexpr uintptr_t CoreState = 0x138;
        inline constexpr uintptr_t IsCoreScript = 0x130;
        inline constexpr uintptr_t RequireBypass = 0xBC4;
        inline constexpr uintptr_t ScriptContextToResume = 0x9E8;
    }

    namespace Offsets::Instance {
        inline constexpr uintptr_t ChildrenEnd = 0x8;
        inline constexpr uintptr_t ChildrenStart = 0x70;
        inline constexpr uintptr_t ClassBase = 0x1B8;
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t ComponentMap = 0x38;
        inline constexpr uintptr_t Name = 0x0;
        inline constexpr uintptr_t NameContainer = 0x68;
        inline constexpr uintptr_t Parent = 0x60;
        inline constexpr uintptr_t This = 0x8;
    }

    namespace Offsets::Luau {
        inline constexpr uintptr_t ScriptContextToLuaState = 0x288;
    }

    namespace Offsets::Properties {
        inline constexpr uintptr_t AlternateHolderAdjustment = 0x1F0;
        inline constexpr uintptr_t CallbackFunctionOffset = 0x10;
        inline constexpr uintptr_t CallbackOffsetInDescriptor = 0x88;
        inline constexpr uintptr_t CallbackOwnerOffset = 0x0;
        inline constexpr uintptr_t CallbackThreadOffset = 0x28;
        inline constexpr uintptr_t FunctionRefIdOffset = 0x34;
        inline constexpr uintptr_t HolderSelfOffset = 0x38;
        inline constexpr uintptr_t LiveThreadRefOffset = 0x10;
        inline constexpr uintptr_t LuaStateGlobalOffset = 0x68;
    }

    namespace Offsets::PropertyDescriptor {
        inline constexpr uintptr_t GetSet = 0xB0;
        inline constexpr uintptr_t Name = 0x8;
        inline constexpr uintptr_t PropertyDescriptorBitFlags = 0xAC;
        inline constexpr uintptr_t ReadCapabilities = 0x38;
        inline constexpr uintptr_t ScriptableMask = 0x10;
        inline constexpr uintptr_t TypeInfo = 0x70;
    }

    namespace Offsets::Raycast {
        inline constexpr uintptr_t RaycastBoundFn = 0x58;
        inline constexpr uintptr_t RaycastTargetRVA = 0xCDF8B0;
    }

    namespace Offsets::Render {
        inline constexpr uintptr_t RenderJobToRenderView = 0x1E0;
        inline constexpr uintptr_t RenderViewToRobloxDevice = 0x10;
        inline constexpr uintptr_t RobloxDeviceToSwapChain = 0x80;
    }

    namespace Offsets::Scheduler {
        inline constexpr uintptr_t Fps = 0xB0;
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t JobTypeName = 0x18;
    }

    namespace Offsets::Scripts {
        inline constexpr uintptr_t weak_thread_live = 0x20;
        inline constexpr uintptr_t weak_thread_live_thread = 0x28;
        inline constexpr uintptr_t weak_thread_node = 0x180;
        inline constexpr uintptr_t weak_thread_ref = 0x8;
    }

    namespace Offsets::VisualEngine {
        inline constexpr uintptr_t DeviceToSwapChain = 0x80;
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t RenderJobToView = 0x1E0;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
        inline constexpr uintptr_t ViewToDevice = 0x10;
    }

    namespace Offsets::signal_offsets {
        inline constexpr uintptr_t signature = 0x60;
    }

    namespace Offsets::signal_offsets::connection {
        inline constexpr uintptr_t enabled = 0x20;
        inline constexpr uintptr_t next = 0x10;
        inline constexpr uintptr_t slot_wrapper = 0x30;
        inline constexpr uintptr_t slot_wrapper_self = 0x38;
    }

    namespace Offsets::signal_offsets::getter {
        inline constexpr uintptr_t chain = 0x68;
        inline constexpr uintptr_t container = 0x50;
        inline constexpr uintptr_t container_thread = 0x28;
        inline constexpr uintptr_t self = 0x18;
    }

    namespace Offsets::signal_offsets::slot_wrapper {
        inline constexpr uintptr_t function_id = 0x30;
        inline constexpr uintptr_t function_id_fallback = 0x34;
        inline constexpr uintptr_t thread = 0x28;
        inline constexpr uintptr_t weak_object_ref = 0xA0;
        inline constexpr uintptr_t weak_object_ref_fallback = 0x90;
        inline constexpr uintptr_t weak_object_ref_legacy = 0x68;
    }

    namespace Offsets::signal_slot {
        inline constexpr uintptr_t is_once = 0xB5;
    }

    namespace Player {
        inline constexpr uintptr_t AccountAge = 0x394;
        inline constexpr uintptr_t Character = 0x2D0;
        inline constexpr uintptr_t DisplayName = 0x120;
        inline constexpr uintptr_t HealthDisplayDistance = 0x3D0;
        inline constexpr uintptr_t LocaleId = 0x790;
        inline constexpr uintptr_t MaxZoomDistance = 0x3A0;
        inline constexpr uintptr_t MinZoomDistance = 0x3A4;
        inline constexpr uintptr_t NameDisplayDistance = 0x3E0;
        inline constexpr uintptr_t Team = 0x310;
        inline constexpr uintptr_t TeamColor = 0x3EC;
        inline constexpr uintptr_t UserId = 0xB8;
    }

    namespace Players {
        inline constexpr uintptr_t LocalPlayer = 0x118;
    }

    namespace Primitive {
        inline constexpr uintptr_t AssemblyAngularVelocity = 0xEC;
        inline constexpr uintptr_t AssemblyLinearVelocity = 0xE0;
        inline constexpr uintptr_t CFrame = 0xB0;
        inline constexpr uintptr_t Material = 0x256;
        inline constexpr uintptr_t Orientation = 0xB0;
        inline constexpr uintptr_t Owner = 0x220;
        inline constexpr uintptr_t Position = 0xD4;
        inline constexpr uintptr_t PrimitiveFlags = 0x1BE;
        inline constexpr uintptr_t Rotation = 0xB0;
        inline constexpr uintptr_t Size = 0x1C4;
        inline constexpr uintptr_t Validate = 0x6;
    }

    namespace PrimitiveFlags {
        inline constexpr uintptr_t Anchored = 0x1;
        inline constexpr uintptr_t CanCollide = 0x2;
        inline constexpr uintptr_t CanQuery = 0x8;
        inline constexpr uintptr_t CanTouch = 0x4;
    }

    namespace PrimitivePool {
        inline constexpr uintptr_t ArrayBase = 0x20;
    }

    namespace PrimitiveRecord {
        inline constexpr uintptr_t Stride = 0x30;
        inline constexpr uintptr_t Translation = 0x24;
    }

    namespace Properties {
        inline constexpr uintptr_t ClassDescriptor = 0x18;
        inline constexpr uintptr_t ClassName = 0x8;
        inline constexpr uintptr_t Properties = 0x70;
    }

    namespace Proto {
        inline constexpr uintptr_t abslineinfo = 0x8;
        inline constexpr uintptr_t bytecodeid = 0xB0;
        inline constexpr uintptr_t code = 0x78;
        inline constexpr uintptr_t codeentry = 0x20;
        inline constexpr uintptr_t cost = 0xE0;
        inline constexpr uintptr_t debuginsn = 0x30;
        inline constexpr uintptr_t debugname = 0x18;
        inline constexpr uintptr_t execdata = 0x60;
        inline constexpr uintptr_t feedbackvec = 0xC0;
        inline constexpr uintptr_t feedbackvecsize = 0xC8;
        inline constexpr uintptr_t field_0x58 = 0x58;
        inline constexpr uintptr_t field_0xe8 = 0xE8;
        inline constexpr uintptr_t flags = 0x6;
        inline constexpr uintptr_t funid = 0xCC;
        inline constexpr uintptr_t gap_0 = 0x38;
        inline constexpr uintptr_t gap_1 = 0x5C;
        inline constexpr uintptr_t gap_2 = 0x68;
        inline constexpr uintptr_t gap_3 = 0x80;
        inline constexpr uintptr_t gap_4 = 0xD8;
        inline constexpr uintptr_t is_vararg = 0x5;
        inline constexpr uintptr_t k = 0x70;
        inline constexpr uintptr_t linedefined = 0xA8;
        inline constexpr uintptr_t linegaplog2 = 0x9C;
        inline constexpr uintptr_t lineinfo = 0x88;
        inline constexpr uintptr_t locvars = 0x48;
        inline constexpr uintptr_t maxstacksize = 0x3;
        inline constexpr uintptr_t numparams = 0x4;
        inline constexpr uintptr_t nups = 0x7;
        inline constexpr uintptr_t optimized = 0xD0;
        inline constexpr uintptr_t p = 0x10;
        inline constexpr uintptr_t sizecode = 0xAC;
        inline constexpr uintptr_t sizek = 0xB8;
        inline constexpr uintptr_t sizelineinfo = 0xA0;
        inline constexpr uintptr_t sizelocvars = 0xA4;
        inline constexpr uintptr_t sizep = 0xB4;
        inline constexpr uintptr_t sizetypeinfo = 0x98;
        inline constexpr uintptr_t sizeupvalues = 0xBC;
        inline constexpr uintptr_t source = 0x40;
        inline constexpr uintptr_t typeinfo = 0x90;
        inline constexpr uintptr_t upvalues = 0x50;
        inline constexpr uintptr_t userdata = 0x28;
    }

    namespace ProximityPrompt {
        inline constexpr uintptr_t ActionText = 0x98;
        inline constexpr uintptr_t Enabled = 0x13E;
        inline constexpr uintptr_t HoldDuration = 0x128;
        inline constexpr uintptr_t KeyboardKeyCode = 0x12C;
        inline constexpr uintptr_t MaxActivationDistance = 0x130;
        inline constexpr uintptr_t ObjectText = 0xD8;
        inline constexpr uintptr_t RequiresLineOfSight = 0x13F;
    }

    namespace RenderQueue {
        inline constexpr uintptr_t AlwaysOnTop = 0xD;
        inline constexpr uintptr_t AlwaysOnTopAdorns = 0xE;
        inline constexpr uintptr_t Decals = 0x2;
        inline constexpr uintptr_t Glass = 0x8;
        inline constexpr uintptr_t GlassTint = 0x7;
        inline constexpr uintptr_t OnTopReadOnlyDepth = 0xC;
        inline constexpr uintptr_t OnTopWithDepth = 0xB;
        inline constexpr uintptr_t Opaque = 0x0;
        inline constexpr uintptr_t OpaqueAdorns = 0x4;
        inline constexpr uintptr_t OpaqueCasters = 0x3;
        inline constexpr uintptr_t OpaqueWithAlpha = 0x5;
        inline constexpr uintptr_t Screen = 0xF;
        inline constexpr uintptr_t ScreenOnTopOfBlur = 0x10;
        inline constexpr uintptr_t Terrain = 0x1;
        inline constexpr uintptr_t Transparent = 0x9;
        inline constexpr uintptr_t TransparentCasters = 0xA;
        inline constexpr uintptr_t Water = 0x6;
    }

    namespace RenderView {
        inline constexpr uintptr_t LightingValid = 0x278;
        inline constexpr uintptr_t SkyboxValid = 0x28D;
    }

    namespace RobloxExtraSpace {
        inline constexpr uintptr_t InstanceDefiningCapabilities = 0x88;
        inline constexpr uintptr_t _container = 0x8;
        inline constexpr uintptr_t actor = 0x78;
        inline constexpr uintptr_t capabilities = 0x48;
        inline constexpr uintptr_t field_0x28 = 0x28;
        inline constexpr uintptr_t field_0x40 = 0x40;
        inline constexpr uintptr_t field_0x50 = 0x50;
        inline constexpr uintptr_t field_0x58 = 0x58;
        inline constexpr uintptr_t field_0x60 = 0x60;
        inline constexpr uintptr_t field_0x98 = 0x98;
        inline constexpr uintptr_t field_0xa0 = 0xA0;
        inline constexpr uintptr_t field_0xa1 = 0xA1;
        inline constexpr uintptr_t field_0xa2 = 0xA2;
        inline constexpr uintptr_t field_0xa4 = 0xA4;
        inline constexpr uintptr_t field_0xa8 = 0xA8;
        inline constexpr uintptr_t field_0xb0 = 0xB0;
        inline constexpr uintptr_t gap_0 = 0xA5;
        inline constexpr uintptr_t identity = 0x30;
        inline constexpr uintptr_t next = 0x0;
        inline constexpr uintptr_t prev = 0x10;
        inline constexpr uintptr_t script = 0x68;
        inline constexpr uintptr_t shared = 0x18;
    }

    namespace ScriptContext {
        inline constexpr uintptr_t RequireBypass = 0xBC4;
    }

    namespace Seat {
        inline constexpr uintptr_t Occupant = 0x200;
    }

    namespace Shared {
        inline constexpr uintptr_t allThreads = 0x20;
        inline constexpr uintptr_t gap_0 = 0x4;
        inline constexpr uintptr_t gap_1 = 0x10;
        inline constexpr uintptr_t scriptContext = 0x8;
        inline constexpr uintptr_t threadCount = 0x0;
    }

    namespace SharedExtraSpace {
        inline constexpr uintptr_t ScriptContext = 0x8;
        inline constexpr uintptr_t gap_0 = 0x0;
    }

    namespace SharedThreads {
        inline constexpr uintptr_t count = 0x0;
        inline constexpr uintptr_t head = 0x8;
    }

    namespace SignalConnection {
        inline constexpr uintptr_t Enabled = 0x20;
        inline constexpr uintptr_t Next = 0x10;
    }

    namespace Sky {
        inline constexpr uintptr_t MoonAngularSize = 0x22C;
        inline constexpr uintptr_t MoonTextureId = 0xB0;
        inline constexpr uintptr_t SkyboxBk = 0xE0;
        inline constexpr uintptr_t SkyboxDn = 0x110;
        inline constexpr uintptr_t SkyboxFt = 0x140;
        inline constexpr uintptr_t SkyboxLf = 0x170;
        inline constexpr uintptr_t SkyboxOrientation = 0x220;
        inline constexpr uintptr_t SkyboxRt = 0x1A0;
        inline constexpr uintptr_t SkyboxUp = 0x1D0;
        inline constexpr uintptr_t StarCount = 0x230;
        inline constexpr uintptr_t SunAngularSize = 0x234;
        inline constexpr uintptr_t SunTextureId = 0x200;
    }

    namespace SmoothClusterEntity {
        inline constexpr uintptr_t VTableRva = 0x76175D8;
    }

    namespace SmoothClusterGrassEntity {
        inline constexpr uintptr_t VTableRva = 0x7617650;
    }

    namespace SmoothClusterNode {
        inline constexpr uintptr_t VTableRva = 0x76175B8;
    }

    namespace SpecialMesh {
        inline constexpr uintptr_t MeshId = 0xE0;
        inline constexpr uintptr_t Offset = 0xA0;
        inline constexpr uintptr_t Scale = 0xAC;
        inline constexpr uintptr_t TextureId = 0x110;
    }

    namespace StatsItem {
        inline constexpr uintptr_t Value = 0xB8;
    }

    namespace TString {
        inline constexpr uintptr_t atom = 0x6;
        inline constexpr uintptr_t atomflag = 0x4;
        inline constexpr uintptr_t data = 0x18;
        inline constexpr uintptr_t field_0x19 = 0x19;
        inline constexpr uintptr_t field_0x1a = 0x1A;
        inline constexpr uintptr_t field_0x1c = 0x1C;
        inline constexpr uintptr_t field_0x1d = 0x1D;
        inline constexpr uintptr_t field_0x1e = 0x1E;
        inline constexpr uintptr_t field_0x1f = 0x1F;
        inline constexpr uintptr_t gap_0 = 0x3;
        inline constexpr uintptr_t gap_1 = 0x1B;
        inline constexpr uintptr_t hash = 0x10;
        inline constexpr uintptr_t len = 0x14;
        inline constexpr uintptr_t next = 0x8;
    }

    namespace TValue {
        inline constexpr uintptr_t extra = 0x8;
        inline constexpr uintptr_t tt = 0xC;
        inline constexpr uintptr_t value = 0x0;
    }

    namespace TaskScheduler {
        inline constexpr uintptr_t Fps = 0xB0;
        inline constexpr uintptr_t JobEnd = 0xD0;
        inline constexpr uintptr_t JobName = 0x18;
        inline constexpr uintptr_t JobStart = 0xC8;
        inline constexpr uintptr_t JobTypeName = 0x18;
        inline constexpr uintptr_t Pointer = 0x939D9E8;
        inline constexpr uintptr_t ScriptContext = 0x1B8;
        inline constexpr uintptr_t TaskSchedulerTargetFps = 0x8104130;
    }

    namespace Team {
        inline constexpr uintptr_t BrickColor = 0xB8;
        inline constexpr uintptr_t TeamColor = 0xA0;
    }

    namespace TechniqueArray {
        inline constexpr uintptr_t BeginOffset = 0x0;
        inline constexpr uintptr_t EndOffset = 0x8;
        inline constexpr uintptr_t EntryStride = 0x88;
    }

    namespace Terrain {
        inline constexpr uintptr_t GrassLength = 0x218;
        inline constexpr uintptr_t MaterialColors = 0x4E8;
        inline constexpr uintptr_t WaterColor = 0x208;
        inline constexpr uintptr_t WaterReflectance = 0x220;
        inline constexpr uintptr_t WaterTransparency = 0x224;
        inline constexpr uintptr_t WaterWaveSize = 0x228;
        inline constexpr uintptr_t WaterWaveSpeed = 0x22C;
    }

    namespace TextButton {
        inline constexpr uintptr_t AutoButtonColor = 0x6AC;
        inline constexpr uintptr_t ContentText = 0xA50;
        inline constexpr uintptr_t Font = 0x1140;
        inline constexpr uintptr_t LineHeight = 0xB68;
        inline constexpr uintptr_t LocalizedText = 0xA50;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xD84;
        inline constexpr uintptr_t Modal = 0x6AD;
        inline constexpr uintptr_t RichText = 0xC66;
        inline constexpr uintptr_t Selected = 0x6AE;
        inline constexpr uintptr_t Text = 0xA50;
        inline constexpr uintptr_t TextColor3 = 0xD68;
        inline constexpr uintptr_t TextDirection = 0xC08;
        inline constexpr uintptr_t TextScaled = 0xC5E;
        inline constexpr uintptr_t TextSize = 0xD8C;
        inline constexpr uintptr_t TextStrokeColor3 = 0xD74;
        inline constexpr uintptr_t TextStrokeTransparency = 0xD90;
        inline constexpr uintptr_t TextTransparency = 0xD94;
        inline constexpr uintptr_t TextTruncate = 0xD98;
        inline constexpr uintptr_t TextWrapped = 0xC60;
        inline constexpr uintptr_t TextXAlignment = 0xD9C;
        inline constexpr uintptr_t TextYAlignment = 0xBB0;
    }

    namespace TextLabel {
        inline constexpr uintptr_t ContentText = 0x7D0;
        inline constexpr uintptr_t Font = 0xEC0;
        inline constexpr uintptr_t LineHeight = 0x8E8;
        inline constexpr uintptr_t LocalizedText = 0x7D0;
        inline constexpr uintptr_t MaxVisibleGraphemes = 0xB04;
        inline constexpr uintptr_t RichText = 0x9E6;
        inline constexpr uintptr_t Text = 0x7D0;
        inline constexpr uintptr_t TextColor3 = 0xAE8;
        inline constexpr uintptr_t TextDirection = 0x988;
        inline constexpr uintptr_t TextScaled = 0x9DE;
        inline constexpr uintptr_t TextSize = 0xB0C;
        inline constexpr uintptr_t TextStrokeColor3 = 0xAF4;
        inline constexpr uintptr_t TextStrokeTransparency = 0xB10;
        inline constexpr uintptr_t TextTransparency = 0xB14;
        inline constexpr uintptr_t TextTruncate = 0xB18;
        inline constexpr uintptr_t TextWrapped = 0x9E0;
        inline constexpr uintptr_t TextXAlignment = 0xB1C;
        inline constexpr uintptr_t TextYAlignment = 0x930;
    }

    namespace Tool {
        inline constexpr uintptr_t CanBeDropped = 0x4B0;
        inline constexpr uintptr_t Enabled = 0x4B1;
        inline constexpr uintptr_t Grip = 0x480;
        inline constexpr uintptr_t GripForward = 0x498;
        inline constexpr uintptr_t GripPos = 0x4A4;
        inline constexpr uintptr_t GripRight = 0x480;
        inline constexpr uintptr_t GripUp = 0x48C;
        inline constexpr uintptr_t ManualActivationOnly = 0x4B2;
        inline constexpr uintptr_t RequiresHandle = 0x4B3;
        inline constexpr uintptr_t Tooltip = 0x460;
    }

    namespace Udata {
        inline constexpr uintptr_t data = 0x10;
        inline constexpr uintptr_t field_0x11 = 0x11;
        inline constexpr uintptr_t len = 0x4;
        inline constexpr uintptr_t metatable = 0x8;
        inline constexpr uintptr_t tag = 0x3;
    }

    namespace UpVal {
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x10 = 0x10;
        inline constexpr uintptr_t field_0x18 = 0x18;
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t gap_0 = 0x1;
        inline constexpr uintptr_t v = 0x8;
    }

    namespace Value {
        inline constexpr uintptr_t Value = 0xA0;
    }

    namespace VehicleSeat {
        inline constexpr uintptr_t MaxSpeed = 0x208;
        inline constexpr uintptr_t Occupant = 0x1F0;
        inline constexpr uintptr_t SteerFloat = 0x20C;
        inline constexpr uintptr_t ThrottleFloat = 0x210;
        inline constexpr uintptr_t Torque = 0x214;
        inline constexpr uintptr_t TurnSpeed = 0x218;
    }

    namespace VisualEngine {
        inline constexpr uintptr_t Dimensions = 0xB10;
        inline constexpr uintptr_t FakeDataModel = 0xAF0;
        inline constexpr uintptr_t Pointer = 0x8E87878;
        inline constexpr uintptr_t RenderView = 0xC50;
        inline constexpr uintptr_t ViewMatrix = 0x1B0;
    }

    namespace Workspace {
        inline constexpr uintptr_t CurrentCamera = 0x4D0;
        inline constexpr uintptr_t ReadOnlyGravity = 0xA28;
        inline constexpr uintptr_t World = 0x430;
    }

    namespace World {
        inline constexpr uintptr_t Gravity = 0x298;
        inline constexpr uintptr_t Primitives = 0x320;
        inline constexpr uintptr_t WorldSteps = 0x8F8;
    }

    namespace WorldRoot {
        inline constexpr uintptr_t RaycastBoundDesc = 0x73E63D0;
        inline constexpr uintptr_t RaycastBoundFn = 0x80;
    }

    namespace global_State {
        inline constexpr uintptr_t GCthreshold = 0x30;
        inline constexpr uintptr_t allgcopages = 0x1A8;
        inline constexpr uintptr_t builtinPcall = 0x5478;
        inline constexpr uintptr_t builtinXpcall = 0x5480;
        inline constexpr uintptr_t cb = 0x630;
        inline constexpr uintptr_t currentwhite = 0x58;
        inline constexpr uintptr_t embeddergc = 0x4C60;
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x2 = 0x2;
        inline constexpr uintptr_t field_0x2d8 = 0x2D8;
        inline constexpr uintptr_t field_0x2f00 = 0x2F00;
        inline constexpr uintptr_t field_0x2f8 = 0x2F8;
        inline constexpr uintptr_t field_0x3b0 = 0x3B0;
        inline constexpr uintptr_t field_0x3b8 = 0x3B8;
        inline constexpr uintptr_t field_0x3c0 = 0x3C0;
        inline constexpr uintptr_t field_0x3c8 = 0x3C8;
        inline constexpr uintptr_t field_0x3d0 = 0x3D0;
        inline constexpr uintptr_t field_0x3d8 = 0x3D8;
        inline constexpr uintptr_t field_0x3e0 = 0x3E0;
        inline constexpr uintptr_t field_0x3e8 = 0x3E8;
        inline constexpr uintptr_t field_0x3f0 = 0x3F0;
        inline constexpr uintptr_t field_0x3f8 = 0x3F8;
        inline constexpr uintptr_t field_0x4 = 0x4;
        inline constexpr uintptr_t field_0x410 = 0x410;
        inline constexpr uintptr_t field_0x418 = 0x418;
        inline constexpr uintptr_t field_0x420 = 0x420;
        inline constexpr uintptr_t field_0x430 = 0x430;
        inline constexpr uintptr_t field_0x4848 = 0x4848;
        inline constexpr uintptr_t field_0x5068 = 0x5068;
        inline constexpr uintptr_t field_0x6a0 = 0x6A0;
        inline constexpr uintptr_t field_0x6d0 = 0x6D0;
        inline constexpr uintptr_t field_0x6e0 = 0x6E0;
        inline constexpr uintptr_t field_0x6e8 = 0x6E8;
        inline constexpr uintptr_t field_0x6f0 = 0x6F0;
        inline constexpr uintptr_t field_0x70 = 0x70;
        inline constexpr uintptr_t field_0x700 = 0x700;
        inline constexpr uintptr_t field_0x710 = 0x710;
        inline constexpr uintptr_t field_0x720 = 0x720;
        inline constexpr uintptr_t field_0x8 = 0x8;
        inline constexpr uintptr_t frealloc = 0x20;
        inline constexpr uintptr_t freegcopages = 0x1B0;
        inline constexpr uintptr_t freepages = 0x68;
        inline constexpr uintptr_t gap_0 = 0x3;
        inline constexpr uintptr_t gap_1 = 0x9;
        inline constexpr uintptr_t gap_10 = 0x62C;
        inline constexpr uintptr_t gap_11 = 0x6A8;
        inline constexpr uintptr_t gap_12 = 0x6C8;
        inline constexpr uintptr_t gap_13 = 0x708;
        inline constexpr uintptr_t gap_14 = 0x718;
        inline constexpr uintptr_t gap_15 = 0x728;
        inline constexpr uintptr_t gap_16 = 0x978;
        inline constexpr uintptr_t gap_17 = 0x2F08;
        inline constexpr uintptr_t gap_18 = 0x4050;
        inline constexpr uintptr_t gap_19 = 0x4450;
        inline constexpr uintptr_t gap_2 = 0x5B;
        inline constexpr uintptr_t gap_20 = 0x4850;
        inline constexpr uintptr_t gap_21 = 0x4C70;
        inline constexpr uintptr_t gap_22 = 0x5070;
        inline constexpr uintptr_t gap_23 = 0x54C9;
        inline constexpr uintptr_t gap_3 = 0x78;
        inline constexpr uintptr_t gap_4 = 0x1B8;
        inline constexpr uintptr_t gap_5 = 0x2DC;
        inline constexpr uintptr_t gap_6 = 0x400;
        inline constexpr uintptr_t gap_7 = 0x428;
        inline constexpr uintptr_t gap_8 = 0x438;
        inline constexpr uintptr_t gap_9 = 0x4C0;
        inline constexpr uintptr_t gcdisabled = 0x59;
        inline constexpr uintptr_t gcgoal = 0x5C;
        inline constexpr uintptr_t gcmetrics = 0x5590;
        inline constexpr uintptr_t gcstate = 0x5A;
        inline constexpr uintptr_t gcstats = 0x54D0;
        inline constexpr uintptr_t gcstepmul = 0x60;
        inline constexpr uintptr_t gcstepsize = 0x64;
        inline constexpr uintptr_t gray = 0x40;
        inline constexpr uintptr_t grayagain = 0x50;
        inline constexpr uintptr_t lastclassid = 0x558C;
        inline constexpr uintptr_t lastprotoid = 0x5588;
        inline constexpr uintptr_t lightuserdataname = 0x4C68;
        inline constexpr uintptr_t mainthread = 0x2F0;
        inline constexpr uintptr_t memcatbytes = 0x3848;
        inline constexpr uintptr_t mt = 0x330;
        inline constexpr uintptr_t pseudotemp = 0x608;
        inline constexpr uintptr_t ptrencactive = 0x54C8;
        inline constexpr uintptr_t ptrenckeynew = 0x5488;
        inline constexpr uintptr_t registry = 0x618;
        inline constexpr uintptr_t registryfree = 0x628;
        inline constexpr uintptr_t rngstate = 0x6C0;
        inline constexpr uintptr_t strt = 0x10;
        inline constexpr uintptr_t sweepgcopage = 0x300;
        inline constexpr uintptr_t totalbytes = 0x38;
        inline constexpr uintptr_t ttname = 0x440;
        inline constexpr uintptr_t ud = 0x28;
        inline constexpr uintptr_t udatadirect = 0x930;
        inline constexpr uintptr_t udatamark = 0x4448;
        inline constexpr uintptr_t uvhead = 0x308;
        inline constexpr uintptr_t weak = 0x48;
        inline constexpr uintptr_t weakregistry = 0x4C48;
        inline constexpr uintptr_t weakregistryfree = 0x4C58;
        inline constexpr uintptr_t weakregistrytop = 0x4C5C;
    }

    namespace lua_Callbacks {
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t field_0x48 = 0x48;
        inline constexpr uintptr_t field_0x50 = 0x50;
        inline constexpr uintptr_t field_0x68 = 0x68;
        inline constexpr uintptr_t userdata = 0x0;
    }

    namespace lua_Debug {
        inline constexpr uintptr_t bytecodeid = 0x8;
        inline constexpr uintptr_t currentline = 0x10;
        inline constexpr uintptr_t gap_0 = 0x0;
        inline constexpr uintptr_t gap_1 = 0x3;
        inline constexpr uintptr_t gap_2 = 0x14;
        inline constexpr uintptr_t isvararg = 0x2;
        inline constexpr uintptr_t linedefined = 0x4;
        inline constexpr uintptr_t name = 0x30;
        inline constexpr uintptr_t protoid = 0xC;
        inline constexpr uintptr_t short_src = 0x20;
        inline constexpr uintptr_t source = 0x38;
        inline constexpr uintptr_t ssbuf = 0x40;
        inline constexpr uintptr_t userdata = 0x18;
        inline constexpr uintptr_t what = 0x28;
    }

    namespace lua_Page {
        inline constexpr uintptr_t blockSize = 0x24;
        inline constexpr uintptr_t busyBlocks = 0x38;
        inline constexpr uintptr_t freeList = 0x28;
        inline constexpr uintptr_t freeNext = 0x30;
        inline constexpr uintptr_t gap_0 = 0x34;
        inline constexpr uintptr_t listnext = 0x8;
        inline constexpr uintptr_t listprev = 0x0;
        inline constexpr uintptr_t next = 0x18;
        inline constexpr uintptr_t padding = 0x3C;
        inline constexpr uintptr_t pageSize = 0x20;
        inline constexpr uintptr_t prev = 0x10;
    }

    namespace lua_State {
        inline constexpr uintptr_t activememcat = 0x4;
        inline constexpr uintptr_t base = 0x78;
        inline constexpr uintptr_t baseCcalls = 0x32;
        inline constexpr uintptr_t base_ci = 0x20;
        inline constexpr uintptr_t ci = 0x58;
        inline constexpr uintptr_t end_ci = 0x18;
        inline constexpr uintptr_t field_0x34 = 0x34;
        inline constexpr uintptr_t field_0x668 = 0x668;
        inline constexpr uintptr_t field_0x678 = 0x678;
        inline constexpr uintptr_t field_0x6c0 = 0x6C0;
        inline constexpr uintptr_t field_0x7 = 0x7;
        inline constexpr uintptr_t field_0x88 = 0x88;
        inline constexpr uintptr_t field_0x90 = 0x90;
        inline constexpr uintptr_t field_0x98 = 0x98;
        inline constexpr uintptr_t finalizers = 0x38;
        inline constexpr uintptr_t gap_0 = 0xA0;
        inline constexpr uintptr_t gap_1 = 0x670;
        inline constexpr uintptr_t gap_2 = 0x680;
        inline constexpr uintptr_t gclist = 0x8;
        inline constexpr uintptr_t global = 0x68;
        inline constexpr uintptr_t gt = 0x50;
        inline constexpr uintptr_t isactive = 0x5;
        inline constexpr uintptr_t nCcalls = 0x30;
        inline constexpr uintptr_t namecall = 0x28;
        inline constexpr uintptr_t openupval = 0x40;
        inline constexpr uintptr_t singlestep = 0x6;
        inline constexpr uintptr_t size_ci = 0x14;
        inline constexpr uintptr_t stack = 0x70;
        inline constexpr uintptr_t stack_last = 0x60;
        inline constexpr uintptr_t stacksize = 0x10;
        inline constexpr uintptr_t status = 0x3;
        inline constexpr uintptr_t top = 0x80;
        inline constexpr uintptr_t userdata = 0x48;
    }

    namespace lua_UdataDirectAccessData {
        inline constexpr uintptr_t field_0x0 = 0x0;
        inline constexpr uintptr_t field_0x10 = 0x10;
        inline constexpr uintptr_t field_0x1c = 0x1C;
        inline constexpr uintptr_t field_0x20 = 0x20;
        inline constexpr uintptr_t field_0x2c = 0x2C;
        inline constexpr uintptr_t field_0xc = 0xC;
        inline constexpr uintptr_t gap_0 = 0x8;
        inline constexpr uintptr_t gap_1 = 0x18;
        inline constexpr uintptr_t gap_2 = 0x28;
    }

    namespace stringtable {
        inline constexpr uintptr_t hash = 0x0;
        inline constexpr uintptr_t nuse = 0x8;
        inline constexpr uintptr_t size = 0xC;
    }

} // namespace offsets

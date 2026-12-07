/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_GameInput_XInputExplorer@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_09_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  unsigned int v6; // r9d
  wil::details *v7; // rcx
  int v8; // edx
  int v9; // edx
  int v10; // eax
  int v11; // edi
  char v12; // si
  unsigned int v13; // r8d
  char IsEnabled; // al
  __int64 v16; // [rsp+30h] [rbp-38h]
  unsigned __int8 v17; // [rsp+38h] [rbp-30h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h]
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  v18 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x359F505,
                                        0LL,
                                        a3,
                                        a4);
  v6 = FeatureEnabledState & 0xFFFFFF3F;
  *a2 = 0LL;
  v7 = (wil::details *)-(FeatureEnabledState & 0x40);
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v8;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v10 = 0;
    if ( v6 == 2 )
    {
      v10 = 64;
    }
    v9 = v10 | v8;
  }
  else
  {
    v9 = v8 | 0x40;
  }
  *(_DWORD *)a2 = v9;
  LOBYTE(v7) = 0;
  v11 = 1;
  if ( (v9 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v9 & 0x40) == 0 )
    {
      goto LABEL_14;
    }
  }
  v13 = *(_DWORD *)Feature_Standalone_25_09_NonSec__descriptor;
  if ( (*(_DWORD *)Feature_Standalone_25_09_NonSec__descriptor & 4) == 0 )
  {
    v19 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_09_NonSec>::GetCachedFeatureEnabledState(
             v7,
             &v20);
    v13 = v19;
  }
  LODWORD(v16) = 0;
  LODWORD(v18) = 0;
  WORD2(v18) = 3;
  wil::details::ReportUsageToService(
    (unsigned __int64)&unk_18095BC38,
    0x2AF34F6u,
    (v13 >> 10) & 1,
    (v13 >> 11) & 1,
    (__int64)&v18,
    1u,
    v16,
    v17);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_GameInput_XInputExplorer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_GameInput_XInputExplorer>::GetImpl'::`2'::impl);
  LOBYTE(v7) = IsEnabled != 0;
  if ( v12 && !IsEnabled )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_14:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v7 )
  {
    v11 = 0;
  }
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}

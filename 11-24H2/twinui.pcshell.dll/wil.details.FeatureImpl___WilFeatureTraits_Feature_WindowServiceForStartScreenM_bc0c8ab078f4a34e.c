/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowServiceForStartScreenManagerAPI@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowServiceForStartScreenManagerAPI@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_03_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowServiceForStartScreenManagerAPI>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // r9d
  int v7; // ecx
  wil::details *v8; // rcx
  char v9; // dl
  int v10; // edi
  unsigned int v11; // r8d
  __int64 v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+68h] [rbp+10h]
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v15 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x2F831BF,
                                        0LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v6;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v7 = 0;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
    {
      v7 = 64;
    }
  }
  else
  {
    v7 = 64;
  }
  v8 = (wil::details *)(v6 | (unsigned int)v7);
  *(_DWORD *)a2 = (_DWORD)v8;
  v9 = 0;
  v10 = 1;
  if ( ((unsigned __int16)v8 & 0xC00) == 0xC00 || ((unsigned __int8)v8 & 0x40) != 0 )
  {
    v11 = *(_DWORD *)Feature_Standalone_25_03_NonSec__descriptor;
    if ( (*(_DWORD *)Feature_Standalone_25_03_NonSec__descriptor & 4) == 0 )
    {
      v16 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_03_NonSec>::GetCachedFeatureEnabledState(
               v8,
               &v17);
      v11 = v16;
    }
    LODWORD(v13) = 0;
    LODWORD(v15) = 0;
    WORD2(v15) = 3;
    wil::details::ReportUsageToService(
      (unsigned __int64)&unk_1809459E8,
      0x2AF34E6u,
      (v11 >> 10) & 1,
      (v11 >> 11) & 1,
      (__int64)&v15,
      1u,
      v13,
      v14);
    v9 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v9 )
  {
    v10 = 0;
  }
  *(_DWORD *)a2 = v10 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}

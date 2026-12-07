/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowMultipleTaskbarSlideAnimations@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowMultipleTaskbarSlideAnimations@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LocPerfVal@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowMultipleTaskbarSlideAnimations>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int v7; // edx
  int v8; // ecx
  wil::details *v9; // rcx
  char v10; // dl
  unsigned int v11; // r8d
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+68h] [rbp+10h]
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  v13 = a1;
  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3B9FC3E,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v7;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v8 = 0;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
    {
      v8 = 64;
    }
  }
  else
  {
    v8 = 64;
  }
  v9 = (wil::details *)(v7 | (unsigned int)v8);
  *(_DWORD *)a2 = (_DWORD)v9;
  v10 = 0;
  if ( ((unsigned __int16)v9 & 0xC00) == 0xC00 || ((unsigned __int8)v9 & 0x40) != 0 )
  {
    v11 = *(_DWORD *)Feature_LocPerfVal__descriptor;
    if ( (*(_DWORD *)Feature_LocPerfVal__descriptor & 4) == 0 )
    {
      v14 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_LocPerfVal>::GetCachedFeatureEnabledState(v9, &v15);
      v11 = v14;
    }
    LODWORD(v13) = 0;
    WORD2(v13) = 3;
    wil::details::ReportUsageToService(
      (unsigned __int64)&unk_180130B28,
      0x3A53D55u,
      (v11 >> 10) & 1,
      (v11 >> 11) & 1,
      (__int64)&v13,
      1u,
      0);
    v10 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v10 )
  {
    v5 = 0;
  }
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}

/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180169088
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180051DB8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@QEAA_NW4R.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18005CEA0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61797375@@@details@wil@@.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001ED20 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x180042EA0 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800C2B2C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61797375>::GetCurrentFeatureEnabledState(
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
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h]
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v14 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3AEF3FF,
                                        3LL,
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
      v7 = 64;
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
    v11 = *(_DWORD *)Feature_TestLoc02__descriptor;
    if ( (*(_DWORD *)Feature_TestLoc02__descriptor & 4) == 0 )
    {
      v15 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLoc02>::GetCachedFeatureEnabledState(v8, &v16);
      v11 = v15;
    }
    LODWORD(v13) = 0;
    LODWORD(v14) = 0;
    WORD2(v14) = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_18042CD38,
      0x3841A24u,
      (v11 >> 10) & 1,
      (v11 >> 11) & 1,
      (__int64)&v14,
      1u,
      v13);
    v9 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v9 )
    v10 = 0;
  *(_DWORD *)a2 = v10 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}

/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180265B84
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180265530 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdo.c)
 * Callees:
 *     ?ExecutesBeforeAgentActions@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180169120 (-ExecutesBeforeAgentActions@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ??S@YA?AW4FEATURE_ENABLED_STATE@@W40@@Z @ 0x18022F880 (--S@YA-AW4FEATURE_ENABLED_STATE@@W40@@Z.c)
 *     ??U@YA?AW4FEATURE_ENABLED_STATE@@W40@0@Z @ 0x18022F88C (--U@YA-AW4FEATURE_ENABLED_STATE@@W40@0@Z.c)
 *     ??_4@YAAEAW4FEATURE_ENABLED_STATE@@AEAW40@W40@@Z @ 0x18022F898 (--_4@YAAEAW4FEATURE_ENABLED_STATE@@AEAW40@W40@@Z.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x180231BAC (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18025A790 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // r8
  char v8; // [rsp+20h] [rbp-68h]
  bool v9; // [rsp+21h] [rbp-67h]
  unsigned int FeatureEnabledState; // [rsp+28h] [rbp-60h] BYREF
  int v11; // [rsp+2Ch] [rbp-5Ch]
  int v12; // [rsp+30h] [rbp-58h]
  int v13; // [rsp+34h] [rbp-54h]
  int v14; // [rsp+38h] [rbp-50h]
  BOOL v15; // [rsp+3Ch] [rbp-4Ch]
  void *v16; // [rsp+40h] [rbp-48h]
  void *v17; // [rsp+48h] [rbp-40h]
  __int64 v18; // [rsp+50h] [rbp-38h]
  __int64 v19; // [rsp+58h] [rbp-30h]
  __int64 v20; // [rsp+60h] [rbp-28h]
  __int64 v21; // [rsp+70h] [rbp-18h]
  __int64 v22; // [rsp+78h] [rbp-10h]

  v18 = a1;
  v19 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x37A348A,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v11 = (FeatureEnabledState & 0x80u) != 0;
  *(_DWORD *)a2 = (v11 << 10) | *(_DWORD *)a2 & 0xFFFFFBFF;
  v12 = (FeatureEnabledState & 0x40) != 0;
  *(_DWORD *)a2 = (v12 << 11) | *(_DWORD *)a2 & 0xFFFFF7FF;
  v4 = operator|(0x80u, 64);
  v5 = operator~(v4);
  operator&=(&FeatureEnabledState, v5);
  *(_DWORD *)a2 = ((FeatureEnabledState & 3) << 7) | *(_DWORD *)a2 & 0xFFFFFE7F;
  if ( FeatureEnabledState )
  {
    v14 = FeatureEnabledState == 2;
    *(_DWORD *)a2 = (v14 << 6) | *(_DWORD *)a2 & 0xFFFFFFBF;
  }
  else
  {
    v20 = a1;
    v13 = 1;
    *(_DWORD *)a2 = *(_DWORD *)a2 & 0xFFFFFFBF | 0x40;
  }
  v21 = a1;
  v8 = 0;
  v9 = ((*(_DWORD *)a2 >> 10) & 1) != 0 && ((*(_DWORD *)a2 >> 11) & 1) != 0;
  if ( v9 || ((*(_DWORD *)a2 >> 6) & 1) != 0 )
  {
    v22 = a1;
    v16 = &`wil::Feature<__WilFeatureTraits_Feature_TestLoc02>::GetImpl'::`2'::impl;
    v17 = &`wil::Feature<__WilFeatureTraits_Feature_TestLoc02>::GetImpl'::`2'::impl;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLoc02>::__private_IsEnabledPreCheck(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_TestLoc02>::GetImpl'::`2'::impl,
      0LL,
      v6);
    v8 = 1;
  }
  v15 = ((*(_DWORD *)a2 >> 6) & 1) != 0 && v8;
  *(_DWORD *)a2 = v15 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}

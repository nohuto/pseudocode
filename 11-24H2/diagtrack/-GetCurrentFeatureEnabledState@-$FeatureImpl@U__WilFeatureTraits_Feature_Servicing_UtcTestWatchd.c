/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18021C8D8
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdogShutdown@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18021C364 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcTestWatchdo.c)
 * Callees:
 *     ?ExecutesBeforeAgentActions@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18011D400 (-ExecutesBeforeAgentActions@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ??S@YA?AW4FEATURE_ENABLED_STATE@@W40@@Z @ 0x1801CCA10 (--S@YA-AW4FEATURE_ENABLED_STATE@@W40@@Z.c)
 *     ??U@YA?AW4FEATURE_ENABLED_STATE@@W40@0@Z @ 0x1801CCA1C (--U@YA-AW4FEATURE_ENABLED_STATE@@W40@0@Z.c)
 *     ??_4@YAAEAW4FEATURE_ENABLED_STATE@@AEAW40@W40@@Z @ 0x1801CCA28 (--_4@YAAEAW4FEATURE_ENABLED_STATE@@AEAW40@W40@@Z.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1801CEDDC (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801D3888 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc02@@@details@wil@@.c)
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
  __int64 v7; // r9
  char v9; // [rsp+20h] [rbp-38h]
  bool v10; // [rsp+21h] [rbp-37h]
  unsigned int FeatureEnabledState; // [rsp+24h] [rbp-34h] BYREF
  int v12; // [rsp+28h] [rbp-30h]
  int v13; // [rsp+2Ch] [rbp-2Ch]
  int v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+34h] [rbp-24h]
  BOOL v16; // [rsp+38h] [rbp-20h]
  void *v17; // [rsp+40h] [rbp-18h]

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x37A348A,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v12 = (FeatureEnabledState & 0x80u) != 0;
  *(_DWORD *)a2 = (v12 << 10) | *(_DWORD *)a2 & 0xFFFFFBFF;
  v13 = (FeatureEnabledState & 0x40) != 0;
  *(_DWORD *)a2 = (v13 << 11) | *(_DWORD *)a2 & 0xFFFFF7FF;
  v4 = operator|(0x80u, 64);
  v5 = operator~(v4);
  operator&=(&FeatureEnabledState, v5);
  *(_DWORD *)a2 = ((FeatureEnabledState & 3) << 7) | *(_DWORD *)a2 & 0xFFFFFE7F;
  if ( FeatureEnabledState )
  {
    v15 = FeatureEnabledState == 2;
    *(_DWORD *)a2 = (v15 << 6) | *(_DWORD *)a2 & 0xFFFFFFBF;
  }
  else
  {
    v14 = 1;
    *(_DWORD *)a2 = *(_DWORD *)a2 & 0xFFFFFFBF | 0x40;
  }
  v9 = 0;
  v10 = ((*(_DWORD *)a2 >> 10) & 1) != 0 && ((*(_DWORD *)a2 >> 11) & 1) != 0;
  if ( v10 || ((*(_DWORD *)a2 >> 6) & 1) != 0 )
  {
    v17 = &`wil::Feature<__WilFeatureTraits_Feature_TestLoc02>::GetImpl'::`2'::impl;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLoc02>::__private_IsEnabledPreCheck(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TestLoc02>::GetImpl'::`2'::impl,
      0LL,
      v6,
      v7);
    v9 = 1;
  }
  v16 = ((*(_DWORD *)a2 >> 6) & 1) != 0 && v9;
  *(_DWORD *)a2 = v16 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}

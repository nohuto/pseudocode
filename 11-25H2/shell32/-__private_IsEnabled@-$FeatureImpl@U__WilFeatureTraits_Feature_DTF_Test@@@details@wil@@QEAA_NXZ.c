/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NXZ @ 0x1802134CC
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18002B300 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180213530 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802135EC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled(__int64 a1)
{
  __int64 v2; // r8
  char v3; // di
  __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::GetCachedFeatureEnabledState(a1, v9);
  LOBYTE(v2) = 3;
  v3 = v9[0] & 1;
  LOBYTE(v4) = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::ReportUsage(a1, v4, v2);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_DTF_Test__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v3;
}

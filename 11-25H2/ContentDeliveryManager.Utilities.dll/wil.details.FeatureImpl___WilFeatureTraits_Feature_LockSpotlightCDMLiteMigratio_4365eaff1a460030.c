/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration@@@details@wil@@QEAA_NXZ
 * Callers:
 *     _lambda_149affb493fa6555989a90bf57a867c1_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration>::GetCachedFeatureEnabledState(
    a1,
    v9);
  v2 = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockSpotlightCDMLiteMigration>::ReportUsage(
    a1,
    v9[0] & 1,
    v3,
    v4);
  v5 = __rdtsc();
  v6 = 0LL;
  do
  {
    if ( v5 <= v6 )
    {
      break;
    }
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_LockSpotlightCDMLiteMigration__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}

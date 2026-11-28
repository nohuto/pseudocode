/*
 * XREFs of ?DisclaimerShouldBeVisible@CGetPropertiesWorkItem@@AEAA_NXZ @ 0x1803740C0
 * Callers:
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ @ 0x1800A6F70 (-DoWork@CGetPropertiesWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180216B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaim_ea_180216B0C.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180232DF4 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$IndexerCacheHit@_N@StatusBarModuleTelemetry@@SAX$$QEA_N@Z @ 0x1803733C4 (--$IndexerCacheHit@_N@StatusBarModuleTelemetry@@SAX$$QEA_N@Z.c)
 *     ?AttemptedCompleteIndexerCheck@StatusBarModuleTelemetry@@SAXXZ @ 0x180373CDC (-AttemptedCompleteIndexerCheck@StatusBarModuleTelemetry@@SAXXZ.c)
 *     ?IsFastPath@@YA_NPEBGW4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x180374A34 (-IsFastPath@@YA_NPEBGW4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 */

char __fastcall CGetPropertiesWorkItem::DisclaimerShouldBeVisible(CGetPropertiesWorkItem *this)
{
  const unsigned __int16 *v2; // rax
  __int64 v3; // rcx
  const unsigned __int16 *v5; // rax
  char v6[4]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl);
  v7 = 0;
  v2 = winrt::hstring::c_str((CGetPropertiesWorkItem *)((char *)this + 144));
  if ( (unsigned __int8)IsFastPath(v2, 1LL, &v7) )
  {
    v6[0] = 1;
    StatusBarModuleTelemetry::IndexerCacheHit<bool>(v6);
    return 1;
  }
  else if ( v7 == 1 )
  {
    StatusBarModuleTelemetry::AttemptedCompleteIndexerCheck(v3);
    v5 = winrt::hstring::c_str((CGetPropertiesWorkItem *)((char *)this + 144));
    return IsFastPath(v5, 0LL, 0LL);
  }
  else
  {
    v6[0] = 0;
    StatusBarModuleTelemetry::IndexerCacheHit<bool>(v6);
    return 0;
  }
}

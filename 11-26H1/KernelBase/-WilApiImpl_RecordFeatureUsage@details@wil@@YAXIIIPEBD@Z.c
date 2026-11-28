/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800767D0
 * Callers:
 *     wil_details_RecordFeatureUsageCallbackUm @ 0x1800760C0 (wil_details_RecordFeatureUsageCallbackUm.c)
 *     wil_details_RecordFeatureUsageReportingUm @ 0x180076210 (wil_details_RecordFeatureUsageReportingUm.c)
 *     RecordFeatureUsage2 @ 0x180076310 (RecordFeatureUsage2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // eax

  v3 = a2 & 0x7FFFFFFF;
  if ( (_DWORD)this || a3 || v3 )
  {
    if ( (a2 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        (_TP_TIMER **)&wil::details::g_featureStateManager,
        (int)this,
        a2,
        a3);
    }
    else if ( a3 || v3 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        v3,
        a3);
    }
    else
    {
      wil_RtlStagingConfig_RecordFeatureUsage(this, v3, a2 >> 31, a3);
    }
  }
  else
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}

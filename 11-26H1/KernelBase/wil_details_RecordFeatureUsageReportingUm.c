/*
 * XREFs of wil_details_RecordFeatureUsageReportingUm @ 0x180076210
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800767D0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180077CA8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180078060 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 */

void __fastcall wil_details_RecordFeatureUsageReportingUm(
        wil::details *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d
  const char *v7; // [rsp+20h] [rbp-8h]

  v5 = (unsigned int)this;
  if ( *a5
    && !_InterlockedExchange(&g_wil_details_featureUsageCached, 1)
    && wil::details::g_featureStateManager
    && !wil::ProcessShutdownInProgress(this) )
  {
    RtlAcquireSRWLockExclusive(&stru_1803AF518);
    wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
      &unk_1803AF528,
      &unk_1803AF539,
      &wil::details::g_featureStateManager);
    RtlReleaseSRWLockExclusive(&stru_1803AF518);
  }
  v6 = a5[1];
  if ( v6 )
    wil::details::WilApiImpl_RecordFeatureUsage((wil::details *)v5, a5[2], v6, 0, v7);
}

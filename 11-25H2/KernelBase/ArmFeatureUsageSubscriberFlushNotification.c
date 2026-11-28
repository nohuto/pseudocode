/*
 * XREFs of ArmFeatureUsageSubscriberFlushNotification @ 0x180064A10
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180064FB4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180065480 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 */

void __fastcall ArmFeatureUsageSubscriberFlushNotification(wil *a1)
{
  if ( wil::details::g_featureStateManager )
  {
    if ( !wil::ProcessShutdownInProgress(a1) )
    {
      RtlAcquireSRWLockExclusive(&stru_1803AE598);
      wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        &unk_1803AE5A8,
        &unk_1803AE5B9,
        &wil::details::g_featureStateManager);
      RtlReleaseSRWLockExclusive(&stru_1803AE598);
    }
  }
}

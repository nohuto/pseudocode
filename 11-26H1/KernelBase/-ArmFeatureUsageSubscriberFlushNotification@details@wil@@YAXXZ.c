/*
 * XREFs of ?ArmFeatureUsageSubscriberFlushNotification@details@wil@@YAXXZ @ 0x18007778C
 * Callers:
 *     ArmFeatureUsageSubscriberFlushNotification @ 0x180077780 (ArmFeatureUsageSubscriberFlushNotification.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180077CA8 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x180078060 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 */

void __fastcall wil::details::ArmFeatureUsageSubscriberFlushNotification(wil::details *this)
{
  if ( wil::details::g_featureStateManager )
  {
    if ( !wil::ProcessShutdownInProgress(this) )
    {
      RtlAcquireSRWLockExclusive(&stru_1803AF518);
      wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
        &unk_1803AF528,
        &unk_1803AF539,
        &wil::details::g_featureStateManager);
      RtlReleaseSRWLockExclusive(&stru_1803AF518);
    }
  }
}

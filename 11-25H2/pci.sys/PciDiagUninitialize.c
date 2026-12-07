/*
 * XREFs of PciDiagUninitialize
 * Callers:
 *     PciDriverUnload
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS PciDiagUninitialize()
{
  if ( PcipDiagConstraintsUpdatedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsUpdatedWnfSubscription);
    PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 0;
  }
  if ( PcipDiagConstraintsInitializedWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange(PcipDiagConstraintsInitializedWnfSubscription);
    PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 0;
  }
  if ( PcipSleepstudyLibraryHandle )
  {
    if ( qword_140044860 )
    {
      qword_140044860();
    }
    PcipSleepstudyLibraryHandle = 0LL;
  }
  return EtwUnregister(PciDiagHandle);
}

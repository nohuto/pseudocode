/*
 * XREFs of PciDiagInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     SleepstudyHelperEnsureRoutineBlockLoaded
 */

__int64 PciDiagInitialize()
{
  _DWORD v1[4]; // [rsp+30h] [rbp-28h] BYREF

  EtwRegister(&PCI_ETW_PROVIDER, (PETWENABLECALLBACK)PciDiagTraceControlCallback, 0LL, PciDiagHandle);
  v1[0] = 1;
  v1[1] = 1936286576;
  v1[2] = 1;
  if ( SleepstudyHelperEnsureRoutineBlockLoaded() >= 0
    && qword_140044908
    && (int)qword_140044908(v1, &PcipSleepstudyLibraryHandle) >= 0 )
  {
    unk_140044B78 = 0LL;
    PcipSleepstudyRebuildWorkItem.List.Flink = 0LL;
    unk_140044B70 = PciDiagRebuildSleepstudyTreeWorker;
    if ( (int)ExSubscribeWnfStateChange(
                (__int64)&PcipDiagConstraintsInitializedWnfSubscription,
                (__int64)&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED,
                1LL,
                0LL,
                (__int64)PciDiagWnfCallback,
                0LL) >= 0 )
    {
      PcipDiagConstraintsInitializedWnfSubscriptionInitialized = 1;
    }
    if ( (int)ExSubscribeWnfStateChange(
                (__int64)&PcipDiagConstraintsUpdatedWnfSubscription,
                (__int64)&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED,
                1LL,
                0LL,
                (__int64)PciDiagWnfCallback,
                0LL) >= 0 )
    {
      PcipDiagConstraintsUpdatedWnfSubscriptionInitialized = 1;
    }
  }
  return 0LL;
}

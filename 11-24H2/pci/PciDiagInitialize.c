/*
 * XREFs of PciDiagInitialize @ 0x140089800
 * Callers:
 *     DriverEntry @ 0x140089A6C (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 *     SleepstudyHelperEnsureRoutineBlockLoaded @ 0x140050E28 (SleepstudyHelperEnsureRoutineBlockLoaded.c)
 */

__int64 PciDiagInitialize()
{
  _DWORD v1[4]; // [rsp+30h] [rbp-28h] BYREF

  EtwRegister(
    &PCI_ETW_PROVIDER,
    (PETWENABLECALLBACK)PciDiagTraceControlCallback,
    0LL,
    (PREGHANDLE)&WPP_MAIN_CB.Dpc.DpcListEntry);
  v1[0] = 1;
  v1[1] = 1936286576;
  v1[2] = 1;
  if ( SleepstudyHelperEnsureRoutineBlockLoaded() >= 0
    && qword_140044918
    && (int)qword_140044918(v1, &WPP_MAIN_CB.Dpc.DpcData) >= 0 )
  {
    WPP_MAIN_CB.Dpc.SystemArgument2 = 0LL;
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
    WPP_MAIN_CB.Dpc.SystemArgument1 = PciDiagRebuildSleepstudyTreeWorker;
    if ( (int)ExSubscribeWnfStateChange(&WPP_MAIN_CB.DeviceLock, &WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED, 1LL) >= 0 )
      BYTE1(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) = 1;
    if ( (int)ExSubscribeWnfStateChange(&WPP_MAIN_CB.ActiveThreadCount, &WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED, 1LL) >= 0 )
      LOBYTE(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) = 1;
  }
  return 0LL;
}

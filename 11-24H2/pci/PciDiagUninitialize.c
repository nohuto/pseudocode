/*
 * XREFs of PciDiagUninitialize @ 0x140058AE8
 * Callers:
 *     PciDriverUnload @ 0x14005FA30 (PciDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

NTSTATUS PciDiagUninitialize()
{
  if ( LOBYTE(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) )
  {
    ExUnsubscribeWnfStateChange(*(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount);
    LOBYTE(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) = 0;
  }
  if ( BYTE1(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) )
  {
    ExUnsubscribeWnfStateChange(*(_QWORD *)&WPP_MAIN_CB.DeviceLock.Header.Lock);
    BYTE1(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) = 0;
  }
  if ( WPP_MAIN_CB.Dpc.DpcData )
  {
    if ( qword_140044870 )
      qword_140044870();
    WPP_MAIN_CB.Dpc.DpcData = 0LL;
  }
  return EtwUnregister((REGHANDLE)WPP_MAIN_CB.Dpc.DpcListEntry.Next);
}

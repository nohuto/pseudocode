/*
 * XREFs of PciDeviceWaitWakeCancel @ 0x140005CC0
 * Callers:
 *     <none>
 * Callees:
 *     PciStallBetweenPmcsrWrites @ 0x140004B4C (PciStallBetweenPmcsrWrites.c)
 *     PciBus_DisarmForWake @ 0x140004B88 (PciBus_DisarmForWake.c)
 *     WPP_RECORDER_SF_Dqq @ 0x14000538C (WPP_RECORDER_SF_Dqq.c)
 *     ExpressUpdateWakeControl @ 0x14000549C (ExpressUpdateWakeControl.c)
 *     PciDisablePme @ 0x140005E20 (PciDisablePme.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x140005F34 (PciDeviceSupportsNativeExpressPme.c)
 *     PciBus_PowerReference @ 0x140006390 (PciBus_PowerReference.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 */

void __fastcall PciDeviceWaitWakeCancel(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  KIRQL v6; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 64);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_Dqq(*(_QWORD *)(*(_QWORD *)(v4 + 144) + 880LL), (__int64)a2, a3, a4, v9);
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1672));
  *(_QWORD *)(v4 + 1408) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1672), v6);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 1416), 3, 2) == 2 )
  {
    PciBus_PowerReference(*(_QWORD *)(v4 + 144), 7LL);
    PciDisablePme(v4);
    if ( _bittest64((const signed __int64 *)(v4 + 1712), 0x33u) )
      PciStallBetweenPmcsrWrites(v4);
    _InterlockedExchange((volatile __int32 *)(v4 + 1416), 0);
    if ( (unsigned __int8)PciDeviceSupportsNativeExpressPme(v4, v7) )
      ExpressUpdateWakeControl(v4, 0);
    v8 = *(_QWORD *)(v4 + 144);
    if ( *(_QWORD *)(v8 + 144) )
      PciBus_DisarmForWake(v8);
    PciBus_PowerDereference(*(_QWORD *)(v4 + 144), 7LL);
    a2->IoStatus.Status = -1073741536;
    IofCompleteRequest(a2, 0);
  }
}

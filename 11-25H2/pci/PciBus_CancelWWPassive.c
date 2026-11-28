/*
 * XREFs of PciBus_CancelWWPassive @ 0x140004CA0
 * Callers:
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x140013EA8 (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 *     PciBus_SendCancelWW @ 0x140025840 (PciBus_SendCancelWW.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x140004D9C (PciBus_WakeStateM.c)
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 */

void __fastcall PciBus_CancelWWPassive(__int64 a1)
{
  _IRP *v1; // rdi
  KIRQL v3; // al
  _IRP *v4; // rdx
  int v5; // edx

  v1 = 0LL;
  PciBus_WakeStateM(a1, 4LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v4 = *(_IRP **)(a1 + 416);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 416) = 0LL;
    v1 = v4;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v3);
  if ( v1 )
  {
    IoCancelIrp(v1);
  }
  else if ( *(int *)(a1 + 636) < 0 )
  {
    PciBus_WakeStateM(a1, 2LL);
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(*(_QWORD *)(a1 + 104) + 888LL),
        v5,
        5,
        24,
        (__int64)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
        a1);
    }
    PciBus_PowerDereference(*(_QWORD *)(a1 + 104), 7LL);
  }
}

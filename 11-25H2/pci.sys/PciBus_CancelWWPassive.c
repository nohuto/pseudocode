/*
 * XREFs of PciBus_CancelWWPassive
 * Callers:
 *     PciBus_SendCancelWW
 *     PciBus_SendCancelWWBusPowerAvailablePassive
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     PciBus_PowerDereference
 *     PciBus_WakeStateM
 *     WPP_RECORDER_SF_q
 */

void __fastcall PciBus_CancelWWPassive(__int64 a1, __int64 a2, __int64 a3)
{
  _IRP *v3; // rdi
  KIRQL v5; // al
  _IRP *v6; // rdx
  __int64 v7; // r8

  v3 = 0LL;
  PciBus_WakeStateM(a1, 4LL, a3);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 560));
  v6 = *(_IRP **)(a1 + 416);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 416) = 0LL;
    v3 = v6;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 560), v5);
  if ( v3 )
  {
    IoCancelIrp(v3);
  }
  else if ( *(int *)(a1 + 636) < 0 )
  {
    PciBus_WakeStateM(a1, 2LL, v7);
  }
  if ( *(_QWORD *)(a1 + 104) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(*(_QWORD *)(a1 + 104) + 888LL),
        4u,
        5u,
        0x18u,
        (LPGUID)&WPP_be62dbed357531f0c29deb9297677ccc_Traceguids,
        a1);
    }
    PciBus_PowerDereference(*(_QWORD *)(a1 + 104), 7);
  }
}

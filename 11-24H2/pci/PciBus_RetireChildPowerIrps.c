/*
 * XREFs of PciBus_RetireChildPowerIrps @ 0x140006700
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 *     PciBus_Remove @ 0x140024340 (PciBus_Remove.c)
 * Callees:
 *     PciBus_PowerDereference @ 0x140006890 (PciBus_PowerDereference.c)
 *     PciBusWaitForDataLinkSettle @ 0x1400069BC (PciBusWaitForDataLinkSettle.c)
 *     PciDevice_WakeTriggered @ 0x1400081C0 (PciDevice_WakeTriggered.c)
 *     PciDevice_RetireD0Irp @ 0x14000C9B0 (PciDevice_RetireD0Irp.c)
 */

__int64 __fastcall PciBus_RetireChildPowerIrps(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  KIRQL v4; // al
  KSPIN_LOCK *v5; // rcx
  KIRQL v6; // al
  __int64 v8; // rdx

  LOBYTE(a2) = 1;
  PciBusWaitForDataLinkSettle(a1, a2);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFF7FFFFFFFFFFFuLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 1680));
    v5 = (KSPIN_LOCK *)(i + 1680);
    if ( (*(_DWORD *)(i + 1688) & 0x2000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 1688), 0xFFFFFFFFFDFFFFFFuLL);
      KeReleaseSpinLock(v5, v4);
      PciDevice_RetireD0Irp(i);
    }
    else if ( *(_DWORD *)(i + 1416) == 2 )
    {
      KeReleaseSpinLock(v5, v4);
      LOBYTE(v8) = *(_BYTE *)(a1 + 424);
      PciDevice_WakeTriggered(i, v8, *(unsigned int *)(a1 + 636));
    }
    else
    {
      KeReleaseSpinLock(v5, v4);
      PoFxNotifySurprisePowerOn(*(_QWORD *)(i + 128));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 576));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFFBFFuLL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 576), v6);
  return PciBus_PowerDereference(a1, 8LL);
}

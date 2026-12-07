/*
 * XREFs of PciBus_RetireChildPowerIrps
 * Callers:
 *     PciBus_Remove
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     PciBus_PowerDereference
 *     PciBusWaitForDataLinkSettle
 *     PciDevice_RetireD0Irp
 *     PciDevice_WakeTriggered
 */

void __fastcall PciBus_RetireChildPowerIrps(__int64 a1)
{
  ULONG_PTR i; // rbx
  KIRQL v3; // al
  KSPIN_LOCK *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  KIRQL v7; // al

  PciBusWaitForDataLinkSettle(a1, 1);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFF7FFFFFFFFFFFuLL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 1680));
    v4 = (KSPIN_LOCK *)(i + 1680);
    if ( (*(_DWORD *)(i + 1688) & 0x2000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 1688), 0xFFFFFFFFFDFFFFFFuLL);
      KeReleaseSpinLock(v4, v3);
      PciDevice_RetireD0Irp(i, v5, v6);
    }
    else if ( *(_DWORD *)(i + 1416) == 2 )
    {
      KeReleaseSpinLock(v4, v3);
      PciDevice_WakeTriggered(i, *(_BYTE *)(a1 + 424), *(_DWORD *)(a1 + 636));
    }
    else
    {
      KeReleaseSpinLock(v4, v3);
      PoFxNotifySurprisePowerOn(*(PDEVICE_OBJECT *)(i + 128));
    }
  }
  KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
  KeLeaveCriticalRegion();
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 576));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 736), 0xFFFFFFFFFFFFFBFFuLL);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 576), v7);
  PciBus_PowerDereference(a1, 8);
}

/*
 * XREFs of PciBus_SendCancelWWBusPowerAvailablePassive
 * Callers:
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     PciBus_CancelWWPassive
 *     PciBus_SendWWPassive
 */

void __fastcall PciBus_SendCancelWWBusPowerAvailablePassive(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 i; // rbx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 120); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (*(_DWORD *)(i + 736) & 0x4000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFFBFFFFFFuLL);
      PciBus_CancelWWPassive(i, v2, v3);
    }
    if ( (*(_DWORD *)(i + 736) & 0x8000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFF7FFFFFFuLL);
      PciBus_SendWWPassive(i);
    }
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}

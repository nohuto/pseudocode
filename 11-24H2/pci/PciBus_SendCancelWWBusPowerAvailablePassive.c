/*
 * XREFs of PciBus_SendCancelWWBusPowerAvailablePassive @ 0x140013EA8
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 * Callees:
 *     PciBus_SendWWPassive @ 0x140003AD0 (PciBus_SendWWPassive.c)
 *     PciBus_CancelWWPassive @ 0x140004CA0 (PciBus_CancelWWPassive.c)
 */

void __fastcall PciBus_SendCancelWWBusPowerAvailablePassive(__int64 a1)
{
  __int64 i; // rbx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a1 + 120); i; i = *(_QWORD *)(i + 112) )
  {
    if ( (*(_DWORD *)(i + 736) & 0x4000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFFBFFFFFFuLL);
      PciBus_CancelWWPassive(i);
    }
    if ( (*(_DWORD *)(i + 736) & 0x8000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 736), 0xFFFFFFFFF7FFFFFFuLL);
      PciBus_SendWWPassive((char *)i);
    }
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}

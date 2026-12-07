/*
 * XREFs of PciSetConsoleState
 * Callers:
 *     PciConsoleLockCallback
 * Callees:
 *     PciBusAffectedByConsoleLock
 *     PciBusShouldBeDisabledByConsoleLock
 *     PciNextBusInSegment
 *     PciSetBusDisabledByConsoleLock
 */

void __fastcall PciSetConsoleState(int a1)
{
  _QWORD *v2; // rsi
  __int64 i; // rdi
  __int64 v4; // rcx
  char ShouldBeDisabledByConsoleLock; // bl
  __int64 v6; // rcx

  if ( a1 != PciConsoleState )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    v2 = *(_QWORD **)&PciSegmentList;
    PciConsoleState = a1;
    while ( v2 )
    {
      for ( i = v2[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
      {
        if ( PciBusAffectedByConsoleLock(i) )
        {
          ShouldBeDisabledByConsoleLock = PciBusShouldBeDisabledByConsoleLock(v4);
          PciSetBusDisabledByConsoleLock(v6, ShouldBeDisabledByConsoleLock);
          if ( !ShouldBeDisabledByConsoleLock )
          {
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(i + 280), BusRelations);
          }
        }
      }
      v2 = (_QWORD *)*v2;
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
  }
}

/*
 * XREFs of PciUpdateRecoveryStateProperty
 * Callers:
 *     PciDevice_QueryRemove
 *     PciDevice_Remove
 *     PciDeviceStartWorker
 * Callees:
 *     PciFindRecoveryListEntry
 *     PciRecoveryLogTelemetry
 */

__int64 __fastcall PciUpdateRecoveryStateProperty(__int64 a1, int a2, int a3, int a4)
{
  __int64 *RecoveryListEntry; // rax
  __int64 v10; // r8
  __int64 v11; // r9

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  if ( (_QWORD *)PciRecoveryListHead != &PciRecoveryListHead )
  {
    RecoveryListEntry = PciFindRecoveryListEntry(a1);
    if ( RecoveryListEntry )
    {
      if ( *((_DWORD *)RecoveryListEntry + 263) == a2 )
      {
        *((_DWORD *)RecoveryListEntry + 263) = a3;
        if ( a3 == 3 )
        {
          *((_DWORD *)RecoveryListEntry + 264) = a4;
          PciRecoveryLogTelemetry(a1, RecoveryListEntry, v10, v11);
        }
      }
    }
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}

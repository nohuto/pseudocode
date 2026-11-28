/*
 * XREFs of PciUpdateRecoveryStateProperty @ 0x14006C18C
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_QueryRemove @ 0x14006C110 (PciDevice_QueryRemove.c)
 * Callees:
 *     PciRecoveryLogTelemetry @ 0x140026B2C (PciRecoveryLogTelemetry.c)
 *     PciFindRecoveryListEntry @ 0x140074F58 (PciFindRecoveryListEntry.c)
 */

__int64 __fastcall PciUpdateRecoveryStateProperty(__int64 a1, int a2, int a3, int a4)
{
  _DWORD *RecoveryListEntry; // rax
  __int64 v10; // r8
  __int64 v11; // r9

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  if ( WPP_MAIN_CB.Reserved != &WPP_MAIN_CB.Reserved )
  {
    RecoveryListEntry = (_DWORD *)PciFindRecoveryListEntry(a1);
    if ( RecoveryListEntry )
    {
      if ( RecoveryListEntry[263] == a2 )
      {
        RecoveryListEntry[263] = a3;
        if ( a3 == 3 )
        {
          RecoveryListEntry[264] = a4;
          PciRecoveryLogTelemetry(a1, RecoveryListEntry, v10, v11);
        }
      }
    }
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  return 0LL;
}

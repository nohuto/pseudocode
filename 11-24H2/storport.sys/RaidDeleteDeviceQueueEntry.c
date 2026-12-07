/*
 * XREFs of RaidDeleteDeviceQueueEntry
 * Callers:
 *     RaidAdapterCheckWaitTimeout
 *     RaidUnitProcessBusyRequest
 *     RaUnitStartIo
 * Callees:
 *     RaUnitUnlockForwardIo
 *     RiDeleteDeviceQueueEntry
 *     RiDisableDeviceQueueFastPath
 */

void __fastcall RaidDeleteDeviceQueueEntry(__int64 a1, int a2)
{
  KIRQL v4; // bl

  if ( a2 )
  {
    RaUnitUnlockForwardIo(a1 - 720, 0);
  }
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)a1, 1);
  RiDeleteDeviceQueueEntry(a1, a2);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72), v4);
}

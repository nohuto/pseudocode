/*
 * XREFs of PopDripsWatchdogStopWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PopDripsWatchdogStopTimer
 */

void PopDripsWatchdogStopWatchdog()
{
  PiDmObjectManagerAcquireExclusiveLock(&PopDripsWatchdogContext);
  if ( (dword_140F080E8 & 4) != 0 )
  {
    if ( (dword_140F081A4 & 1) != 0 )
    {
      PopDripsWatchdogStopTimer((__int64)&unk_140F080F0);
    }
    if ( (dword_140F082AC & 1) != 0 )
    {
      PopDripsWatchdogStopTimer((__int64)&unk_140F081F8);
    }
    dword_140F080E8 &= ~4u;
  }
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegion();
}

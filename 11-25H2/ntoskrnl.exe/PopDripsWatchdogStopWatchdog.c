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
  if ( (dword_140F08108 & 4) != 0 )
  {
    if ( (dword_140F081C4 & 1) != 0 )
    {
      PopDripsWatchdogStopTimer((__int64)&unk_140F08110);
    }
    if ( (dword_140F082CC & 1) != 0 )
    {
      PopDripsWatchdogStopTimer((__int64)&unk_140F08218);
    }
    dword_140F08108 &= ~4u;
  }
  ExReleaseResourceLite(&PopDripsWatchdogContext);
  KeLeaveCriticalRegion();
}

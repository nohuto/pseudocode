/*
 * XREFs of PopReleaseTransitionLock
 * Callers:
 *     NtPowerInformation
 *     PoInitHiberServices
 *     PopDirectedDripsReleaseTransitionLock
 *     PopNotifyPolicyDevice
 *     PopPowerInformationInternal
 *     PopUnlockAfterSleepWorker
 *     PopWnfHibernatePolicyCallback
 * Callees:
 *     KeSetEvent
 *     PopDirectedDripsNotify
 */

void __fastcall PopReleaseTransitionLock(int a1)
{
  PopTransitionLockOwnerThread = 0LL;
  PopTransitionLockAcquireReason = 0;
  KeSetEvent(&PopTransitionLock, 0, 0);
  if ( a1 != 7 )
  {
    PopDirectedDripsNotify(9, 0LL);
  }
}

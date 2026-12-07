/*
 * XREFs of PopPowerSettingPendingUpdateWatchdog
 * Callers:
 *     PopDeepSleepWatchdogTakeAction
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

bool __fastcall PopPowerSettingPendingUpdateWatchdog(unsigned __int64 a1)
{
  bool v2; // bl
  KIRQL v3; // al

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&PopPendingPowerSettingUpdateLock);
  if ( PopPendingPowerSettingUpdateTime )
  {
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - PopPendingPowerSettingUpdateTime >= a1;
  }
  KeReleaseSpinLock(&PopPendingPowerSettingUpdateLock, v3);
  return v2;
}

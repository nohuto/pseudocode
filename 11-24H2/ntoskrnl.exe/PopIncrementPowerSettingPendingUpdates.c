/*
 * XREFs of PopIncrementPowerSettingPendingUpdates
 * Callers:
 *     PopDispatchPowerSettingCallbacks
 *     PopSetPowerSettingValue
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopDeepSleepSetDisengageReason
 */

__int64 __fastcall PopIncrementPowerSettingPendingUpdates(char a1)
{
  unsigned __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&PopPendingPowerSettingUpdateLock);
  _InterlockedIncrement(&PopPendingPowerSettingUpdates);
  if ( a1 )
  {
    ++PopPendingPowerSettingUpdatesQueued;
  }
  if ( PopPendingPowerSettingUpdates == 1 )
  {
    PopPendingPowerSettingUpdateTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopDeepSleepSetDisengageReason(3);
  }
  result = KxReleaseSpinLock((volatile signed __int64 *)&PopPendingPowerSettingUpdateLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = v2;
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v2);
  return result;
}

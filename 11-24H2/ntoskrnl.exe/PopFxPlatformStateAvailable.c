/*
 * XREFs of PopFxPlatformStateAvailable
 * Callers:
 *     PopPepUpdateIdleStateRefCount
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 *     PopFxSetDripsBlockedByDeviceActivity
 *     PopIdleWakeNotifyDevicesActive
 *     PopUpdateNonAttributedCpuTimeReference
 *     PpmIdleCsVetoAccountingUpdateBlock
 */

__int64 __fastcall PopFxPlatformStateAvailable(unsigned int a1, char a2)
{
  __int64 v2; // rdi
  KIRQL v4; // bl
  __int64 result; // rax

  v2 = a1;
  v4 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
  PpmIdleCsVetoAccountingUpdateBlock(448 * v2 + PpmPlatformStates + 80, 1, a2);
  KeReleaseSpinLock(&PpmIdleVetoLock, v4);
  result = PpmPlatformStates;
  if ( (_DWORD)v2 == *(_DWORD *)PpmPlatformStates - 1 )
  {
    if ( a2 )
    {
      PopFxSetDripsBlockedByDeviceActivity(0);
      PopIdleWakeNotifyDevicesActive(0);
      PopUpdateNonAttributedCpuTimeReference(0);
      return PopDeepSleepClearDisengageReason(6);
    }
    else
    {
      PopFxSetDripsBlockedByDeviceActivity(1);
      PopIdleWakeNotifyDevicesActive(1u);
      PopUpdateNonAttributedCpuTimeReference(1);
      return PopDeepSleepSetDisengageReason(6);
    }
  }
  return result;
}

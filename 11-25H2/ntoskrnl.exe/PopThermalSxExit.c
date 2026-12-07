/*
 * XREFs of PopThermalSxExit
 * Callers:
 *     PopPolicyWorkerAction
 * Callees:
 *     IoCancelIrp
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopCoolingSxTransition
 *     PopPowerLimitSxTransition
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

__int64 PopThermalSxExit()
{
  __int64 result; // rax
  char v1; // di
  KIRQL v2; // al
  PVOID *v3; // rbx

  result = (unsigned int)_InterlockedExchange(&PopThermalStateTransitionInProgress, 0);
  v1 = 0;
  if ( (_DWORD)result )
  {
    if ( PoResumeFromHibernate )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
      if ( HIBYTE(word_140F0BEF1) )
      {
        word_140F0BEF1 = 0;
        byte_140F0BEF3 = 0;
        v1 = 1;
        ZwUpdateWnfStateData(&WNF_PO_THERMAL_HIBERNATE_OCCURRED, 0LL, 0, 0LL, 0LL, 0, 0);
      }
      PopReleaseRwLock(&PopThermalStateTransitionContext);
      v2 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
      dword_140F0BE0C = -1;
      byte_140F0BE08 = 1;
      KeReleaseSpinLock(&PopThermalEventTransitionContext, v2);
    }
    PopAcquireRwLockShared(&PopPolicyDeviceLock);
    v3 = (PVOID *)PopThermal;
    if ( PopThermal != &PopThermal )
    {
      do
      {
        PopAcquireRwLockExclusive((unsigned __int64 *)v3 + 54);
        v3[64] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
        v3[65] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
        *((_BYTE *)v3 + 504) = 0;
        if ( v1 )
        {
          IoCancelIrp((PIRP)v3[7]);
        }
        PopReleaseRwLock((signed __int64 *)v3 + 54);
        v3 = (PVOID *)*v3;
      }
      while ( v3 != &PopThermal );
    }
    PopReleaseRwLock(&PopPolicyDeviceLock);
    PopCoolingSxTransition(0);
    PopPowerLimitSxTransition(0);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
    byte_140F0BEF0 = 1;
    if ( (_BYTE)word_140F0BEF1 || byte_140F0BEF3 )
    {
      PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
    }
    return PopReleaseRwLock(&PopThermalStateTransitionContext);
  }
  return result;
}

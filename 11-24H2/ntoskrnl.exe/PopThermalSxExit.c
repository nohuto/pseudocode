/*
 * XREFs of PopThermalSxExit
 * Callers:
 *     PopPolicyWorkerAction
 * Callees:
 *     Feature_Servicing_ThermalSxExitRereadZones__private_IsEnabledDeviceUsageNoInline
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
      if ( byte_140F0BE52 )
      {
        byte_140F0BE52 = 0;
        if ( (unsigned int)Feature_Servicing_ThermalSxExitRereadZones__private_IsEnabledDeviceUsageNoInline() )
        {
          v1 = 1;
          byte_140F0BE51 = 0;
          byte_140F0BE53 = 0;
        }
        ZwUpdateWnfStateData(&WNF_PO_THERMAL_HIBERNATE_OCCURRED, 0LL, 0, 0LL, 0LL, 0, 0);
      }
      PopReleaseRwLock((UNICODE_STRING *)&PopThermalStateTransitionContext);
      v2 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
      dword_140F0BDAC = -1;
      byte_140F0BDA8 = 1;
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
        if ( (unsigned int)Feature_Servicing_ThermalSxExitRereadZones__private_IsEnabledDeviceUsageNoInline() && v1 )
        {
          IoCancelIrp((PIRP)v3[7]);
        }
        PopReleaseRwLock((UNICODE_STRING *)v3 + 27);
        v3 = (PVOID *)*v3;
      }
      while ( v3 != &PopThermal );
    }
    PopReleaseRwLock((UNICODE_STRING *)&PopPolicyDeviceLock);
    PopCoolingSxTransition(0);
    PopPowerLimitSxTransition(0);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
    byte_140F0BE50 = 1;
    if ( byte_140F0BE51 || byte_140F0BE53 )
    {
      PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
    }
    return PopReleaseRwLock((UNICODE_STRING *)&PopThermalStateTransitionContext);
  }
  return result;
}

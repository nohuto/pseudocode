/*
 * XREFs of PopAdaptiveGetSystemInitiatedRebootTargetState
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline
 *     PopGetCurrentPdcPhase
 *     PopPowerAggregatorGetCurrentTargetState
 *     PopReleaseAdaptiveLock
 */

unsigned __int64 PopAdaptiveGetSystemInitiatedRebootTargetState()
{
  __int64 v0; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 v2; // rbx
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx
  _OWORD v7[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+48h] [rbp-30h]
  __int128 v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-10h]

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v0 = 0LL;
  memset(v7, 0, sizeof(v7));
  v8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  v2 = qword_140FD9200;
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext = 0;
  if ( (qword_140FD9200 & 7) == 0 )
  {
    v2 = 0LL;
    if ( PopAdaptiveBootContext )
    {
      v2 = qword_140FD91F8;
    }
  }
  PopReleaseAdaptiveLock();
  if ( (v2 & 7) == 0 )
  {
    PopPowerAggregatorGetCurrentTargetState((__int64)v7);
    if ( LODWORD(v7[0]) == 1 )
    {
      v3 = v2 & 0xFFFFFFFFFFFFFFF8uLL | 1;
      v4 = v3;
      if ( (unsigned int)Feature_ExpandSTEIgnoreReasons__private_IsEnabledDeviceUsageNoInline() )
      {
        v5 = 0LL;
        if ( (int)PopGetCurrentPdcPhase() > 0 )
        {
          v5 = 8LL;
        }
        return v4 & 0xFFFFFFFFFFFFFFF7uLL | v5;
      }
      else
      {
        if ( PopBsdCurrentCsPhase > 0 )
        {
          v0 = 8LL;
        }
        return v0 | v3 & 0xFFFFFFFFFFFFFFF7uLL;
      }
    }
    else if ( LODWORD(v7[0]) == 4 )
    {
      return (PopFullWake == 0 ? 8 : 0) | v2 & 0xFFFFFFFFFFFFFFF0uLL ^ PopAdaptiveSystemPowerStateToBootState[(int)v8] & 7;
    }
    else
    {
      return v2 & 0xFFFFFFFFFFFFFFF8uLL;
    }
  }
  return v2;
}

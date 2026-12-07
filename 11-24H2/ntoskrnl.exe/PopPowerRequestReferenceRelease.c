/*
 * XREFs of PopPowerRequestReferenceRelease
 * Callers:
 *     NtPowerInformation
 *     PoClearPowerRequest
 *     PopApplyLegacyPowerRequestFlags
 *     PopPowerAggregatorEnterScreenOff
 *     PopPowerRequestActionInfo
 *     PpmDisableHighPerfRequestDeferredExpiration
 *     PpmEndHighPerfRequest
 *     PpmHighPerfRequestExpiration
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PopDiagTracePowerRequestChange
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopQueueWorkItem
 */

__int64 __fastcall PopPowerRequestReferenceRelease(_DWORD *Object, unsigned int a2)
{
  __int64 v2; // rsi
  unsigned __int8 CurrentIrql; // al
  __int64 *v5; // rdi
  int v6; // ebx
  int v8; // eax
  int v9; // eax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = (int)a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    *((_QWORD *)&v10 + 1) = &v10;
    *(_QWORD *)&v10 = &v10;
  }
  v5 = (__int64 *)((unsigned __int64)&v10 & -(__int64)(CurrentIrql < 2u));
  if ( a2 <= 5
    && (v8 = Object[5], _bittest(&v8, a2))
    && (a2 != 3 || (_KPROCESS *)*((_QWORD *)Object + 17) == KeGetCurrentThread()->ApcState.Process) )
  {
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    v9 = Object[v2 + 10];
    if ( v9 )
    {
      Object[v2 + 10] = v9 - 1;
      PopPowerRequestEvaluatePendingRequestStatus(Object, v5);
      PopDiagTracePowerRequestChange((__int64)Object);
      v6 = 0;
    }
    else
    {
      v6 = -1073741637;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 >= 0 )
    {
      if ( v5 )
      {
        if ( (__int64 *)*v5 != v5 )
        {
          PopPowerRequestCallbackWorker(v5);
        }
      }
      else
      {
        PopQueueWorkItem((__int64)&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v6;
}

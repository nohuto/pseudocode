/*
 * XREFs of PnpRequestDeviceRemoval
 * Callers:
 *     IopQueueDeviceResetEvent
 *     PipCallDriverAddDevice
 *     PipDmaGuardBlockAddDevice
 *     PipEnumerateCompleted
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase2
 *     PiProcessDriversLoadedOnSecureDevice
 *     PiProcessQueryDeviceState
 *     PiProfileUpdateDeviceTreeCallback
 *     PiUpdateGuestAssignedState
 *     PnpDeleteLockedDeviceNodes
 *     PnpReallocateResources
 *     PnpRebalance
 * Callees:
 *     PnpAcquireDependencyRelationsLock
 *     PnpAllocateCriticalMemory
 *     PnpInitializeTargetDeviceRemoveEvent
 *     PnpInsertEventInQueue
 *     PnpReleaseDependencyRelationsLock
 *     PnpRequestDeviceRemovalWorker
 */

__int64 __fastcall PnpRequestDeviceRemoval(__int64 a1, char a2, int a3, int a4)
{
  _QWORD *v8; // rbx
  __int64 v10; // rcx
  unsigned int v11; // esi
  char *CriticalMemory; // rax
  __int64 v13; // rdi

  if ( !a1 )
  {
    return 3221225486LL;
  }
  PnpAcquireDependencyRelationsLock(1);
  PnpRequestDeviceRemovalWorker(a1, a1, a2, 2, 0);
  PnpReleaseDependencyRelationsLock();
  v8 = *(_QWORD **)(a1 + 32);
  if ( PnpShutdownEvent.Header.SignalState
    && !_InterlockedCompareExchange64((volatile signed __int64 *)&PnpDeviceActionThread, 0LL, 0LL) )
  {
    return 3221225865LL;
  }
  if ( v8 )
  {
    v10 = *(_QWORD *)(v8[39] + 40LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(unsigned __int16 *)(v10 + 40) + 202;
  CriticalMemory = (char *)PnpAllocateCriticalMemory(3, POOL_FLAG_PAGED, v11, 0x4B706E50u);
  v13 = (__int64)CriticalMemory;
  if ( !CriticalMemory )
  {
    return 3221225626LL;
  }
  PnpInitializeTargetDeviceRemoveEvent(CriticalMemory, v11, v8, 1, 1, 0, 1, a3, a4, 0LL, 0LL, 0LL, 0LL);
  *(_QWORD *)(v13 + 32) = 0LL;
  *(_QWORD *)(v13 + 40) = 0LL;
  return PnpInsertEventInQueue(v13);
}

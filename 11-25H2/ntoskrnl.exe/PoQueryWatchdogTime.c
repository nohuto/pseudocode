/*
 * XREFs of PoQueryWatchdogTime
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     PopComputeWatchdogTimeout
 */

BOOLEAN __stdcall PoQueryWatchdogTime(PDEVICE_OBJECT Pdo, PULONG SecondsRemaining)
{
  unsigned __int64 v2; // rbx
  BOOLEAN v3; // r14
  _QWORD *DeviceNode; // rdi
  unsigned __int8 CurrentIrql; // si
  _QWORD *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = -1LL;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( Pdo )
  {
    DeviceNode = Pdo->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = &PopIrpLock;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&PopIrpLock, (__int64)&LockHandle);
    if ( v7 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v7);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&PopIrpLock);
  }
  v8 = DeviceNode[33];
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  if ( v8 )
  {
    v11 = *(_QWORD *)(v8 + 72LL * *(char *)(v8 + 66) + 200);
    LOBYTE(v13) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 288));
    if ( *(_DWORD *)(v11 + 296) == 1 )
    {
      v14 = *(_QWORD *)(v11 + 48) + 10000000LL * (unsigned int)PopComputeWatchdogTimeout(v11, v12, v13);
      if ( v14 != -1 )
      {
        v2 = v14;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 288), v13);
  }
  v9 = DeviceNode[35];
  if ( v9 )
  {
    v15 = *(_QWORD *)(v9 + 72LL * *(char *)(v9 + 66) + 200);
    LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 288));
    if ( *(_DWORD *)(v15 + 296) == 1 )
    {
      v18 = *(_QWORD *)(v15 + 48) + 10000000LL * (unsigned int)PopComputeWatchdogTimeout(v15, v16, v17);
      if ( v18 < v2 )
      {
        v2 = v18;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 288), v17);
  }
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v2 != -1LL )
  {
    v3 = 1;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias > v2 )
    {
      *SecondsRemaining = 0;
    }
    else
    {
      *SecondsRemaining = (v2 - (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias))
                        / 0x989680;
    }
  }
  return v3;
}

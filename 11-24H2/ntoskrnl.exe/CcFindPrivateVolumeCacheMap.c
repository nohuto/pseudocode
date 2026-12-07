/*
 * XREFs of CcFindPrivateVolumeCacheMap
 * Callers:
 *     CcCreatePrivateVolumeCacheMap
 * Callees:
 *     CcInsertPrivateVolumeCacheMap
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

_QWORD *__fastcall CcFindPrivateVolumeCacheMap(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rbx
  volatile __int64 *v3; // rsi
  _QWORD *v6; // rbp
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v8; // rdx
  _QWORD *i; // rax
  _QWORD *j; // rcx
  _QWORD *v12; // rdx
  __int64 v13; // rdi
  _QWORD *v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v18; // [rsp+48h] [rbp-40h] BYREF
  char v19; // [rsp+90h] [rbp+8h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = a1 + 96;
  v20 = 0LL;
  v19 = 0;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Lock = a1 + 96;
  memset(&v18, 0, sizeof(v18));
  LockHandle.LockQueue.Next = 0LL;
  v6 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v8 = (_QWORD *)_InterlockedExchange64(v3, (__int64)&LockHandle);
    if ( v8 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v8);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v3);
  }
  for ( i = (_QWORD *)a1[4]; ; i = (_QWORD *)*i )
  {
    if ( i == a1 + 4 )
    {
      for ( j = (_QWORD *)a1[14]; ; j = (_QWORD *)*j )
      {
        if ( j == a1 + 14 )
        {
          goto LABEL_11;
        }
        v12 = (_QWORD *)*j;
        v2 = j - 72;
        if ( *(j - 70) == a2 )
        {
          break;
        }
      }
      if ( (_QWORD *)v12[1] == j )
      {
        v16 = (_QWORD *)j[1];
        if ( (_QWORD *)*v16 == j )
        {
          *v16 = v12;
          v12[1] = v16;
          ++*((_DWORD *)v2 + 1);
          v6 = j - 72;
          CcInsertPrivateVolumeCacheMap((__int64)a1, (__int64)(j - 72), &v20, 1, 1, &v19);
          goto LABEL_11;
        }
      }
      goto LABEL_25;
    }
    v2 = i - 72;
    if ( *(i - 70) == a2 )
    {
      break;
    }
  }
  ++*((_DWORD *)v2 + 1);
  v6 = i - 72;
LABEL_11:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v19 )
  {
    v13 = v2[5];
    if ( v13 )
    {
      KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v18);
      v14 = v2 + 74;
      v15 = *(_QWORD **)(v13 + 224);
      if ( *v15 == v13 + 216 )
      {
        v14[1] = v15;
        *v14 = v13 + 216;
        *v15 = v14;
        *(_QWORD *)(v13 + 224) = v14;
        KeReleaseInStackQueuedSpinLock(&v18);
        return v6;
      }
LABEL_25:
      __fastfail(3u);
    }
  }
  return v6;
}

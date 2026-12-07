/*
 * XREFs of CcGetDirtyPagesHelper
 * Callers:
 *     CcGetDirtyPages
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcReferenceSharedCacheMapFileObject
 *     CcUnpinFileDataEx
 *     ExAcquireFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     ObFastDereferenceObjectDeferDelete
 */

char __fastcall CcGetDirtyPagesHelper(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // r13
  _QWORD *v5; // r12
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int64 v8; // r15
  __int64 v9; // rbx
  char *v10; // r14
  unsigned int v11; // esi
  __int64 v12; // rcx
  unsigned int v13; // eax
  volatile __int64 *v14; // rbx
  unsigned __int8 CurrentIrql; // di
  _QWORD *v16; // rdx
  char *P; // [rsp+40h] [rbp-A8h]
  __int64 v19; // [rsp+48h] [rbp-A0h]
  __int64 v20; // [rsp+50h] [rbp-98h] BYREF
  __int64 v21; // [rsp+58h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-88h] BYREF
  __int64 v23; // [rsp+78h] [rbp-70h] BYREF
  __int64 v24; // [rsp+80h] [rbp-68h] BYREF
  __int64 v25; // [rsp+88h] [rbp-60h]
  __int64 v26; // [rsp+90h] [rbp-58h]
  __int64 v27; // [rsp+98h] [rbp-50h]
  unsigned __int64 v28; // [rsp+A0h] [rbp-48h]

  v21 = 0LL;
  P = 0LL;
  v24 = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = a3[2];
  v25 = a3[3];
  v4 = *a3;
  v27 = a3[1];
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  v5 = (_QWORD *)(a1 + 720);
  v6 = *v5 - 120LL;
  v19 = v6;
  while ( (_QWORD *)(v6 + 120) != v5 )
  {
    v7 = *(_DWORD *)(v6 + 152);
    if ( (v7 & 0x800) != 0 )
    {
      KeBugCheckEx(0x34u, 0x338uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( (v7 & 0x2000000) != 0 && *(_QWORD *)(v6 + 248) == v4 || (v7 & 0x1000000) != 0 && **(_QWORD **)(v6 + 248) == v4 )
    {
      ++*(_DWORD *)(v6 + 4);
      ++*(_DWORD *)(v19 + 544);
      ++*(_DWORD *)(v19 + 112);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v8 = CcReferenceSharedCacheMapFileObject(v19);
      v28 = v8;
      ExAcquireFastMutex((PKGUARDED_MUTEX)(v19 + 288));
      v9 = *(_QWORD *)(v19 + 16) - 16LL;
      v21 = v9;
      v10 = P;
      while ( v9 + 16 != v19 + 16 )
      {
        if ( *(_WORD *)v9 == 765 && *(_BYTE *)(v9 + 2) )
        {
          v24 = *(_QWORD *)(v9 + 8);
          v11 = *(_DWORD *)(v9 + 4);
          v20 = *(_QWORD *)(v9 + 40);
          v23 = *(_QWORD *)(v9 + 48);
          ++*(_DWORD *)(v9 + 64);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v19 + 288));
          if ( v10 )
          {
            CcUnpinFileDataEx(v10, 1, 1);
            v10 = 0LL;
            P = 0LL;
          }
          guard_dispatch_icall_no_overrides(v8, &v24, v11, &v20, &v23, v26, v25);
          if ( v20 )
          {
            v12 = a3[4];
            if ( !v12 || v20 < v12 )
            {
              a3[4] = v20;
            }
          }
          ExAcquireFastMutex((PKGUARDED_MUTEX)(v19 + 288));
          v13 = *(_DWORD *)(v9 + 64);
          if ( v13 > 1 )
          {
            *(_DWORD *)(v9 + 64) = v13 - 1;
          }
          else
          {
            v10 = (char *)v9;
            P = (char *)v9;
          }
        }
        v9 = *(_QWORD *)(v9 + 16) - 16LL;
        v21 = v9;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v19 + 288));
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v19 + 96), v8, 1666409283LL);
      if ( v10 )
      {
        CcUnpinFileDataEx(v10, 1, 1);
        P = 0LL;
      }
      v14 = (volatile __int64 *)(a1 + 768);
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 768);
      LockHandle.LockQueue.Next = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      LockHandle.OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v16 = (_QWORD *)_InterlockedExchange64(v14, (__int64)&LockHandle);
        if ( v16 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v16);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, v14);
      }
      --*(_DWORD *)(v19 + 4);
      v6 = v19;
      --*(_DWORD *)(v19 + 544);
      --*(_DWORD *)(v19 + 112);
    }
    v6 = *(_QWORD *)(v6 + 120) - 120LL;
    v19 = v6;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 1;
}

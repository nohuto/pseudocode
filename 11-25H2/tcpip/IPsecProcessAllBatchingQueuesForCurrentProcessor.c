/*
 * XREFs of IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1401881E0
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x140189B1C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     LwLockQueue @ 0x14015D7A0 (LwLockQueue.c)
 *     LwUnlockQueue @ 0x14015D8C4 (LwUnlockQueue.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IPsecProcessAllBatchingQueuesForCurrentProcessor()
{
  __int64 v0; // rax
  KSPIN_LOCK *v1; // r15
  KSPIN_LOCK *v2; // rbp
  KSPIN_LOCK **v3; // rdi
  KSPIN_LOCK *v4; // rax
  __int64 *v5; // rsi
  bool v6; // zf
  KSPIN_LOCK **v7; // rbx
  KSPIN_LOCK v8; // rax
  KIRQL CurrentIrql; // al
  __int64 v10; // rbx
  char v11; // r12
  bool v12; // r14
  KIRQL v13; // al
  unsigned int v14; // ecx
  __int64 v15; // rsi
  int v16; // ebx
  KIRQL v17; // al
  unsigned int v18; // ecx
  __int64 *v19; // rdx
  __int64 v20; // rbx
  __int64 *v21; // rax
  KSPIN_LOCK *v22; // rcx
  KSPIN_LOCK **v23; // rax
  KSPIN_LOCK **v24; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  KSPIN_LOCK *v26; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v0) = HIDWORD(KeGetPcr()[1].LockArray);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24 * v0);
  KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
  v2 = v1 + 1;
  v3 = (KSPIN_LOCK **)(v1 + 1);
  while ( 1 )
  {
    v4 = *v3;
    v3 = (KSPIN_LOCK **)v4;
    if ( v2 == v4 )
      break;
    v5 = (__int64 *)(v4 - 2);
    v6 = *((_DWORD *)v4 - 1) == 0;
    v26 = v4 - 2;
    if ( v6 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v10 = *v5;
      v11 = CurrentIrql >= 2u;
      v12 = 0;
      v13 = LwLockQueue(*v5, CurrentIrql >= 2u);
      v14 = *(_DWORD *)(v10 + 116);
      if ( v14 )
        v12 = *(_DWORD *)(v10 + 112) >= v14;
      LwUnlockQueue(v10, v13);
      if ( v12 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v15 = *v5;
        v16 = 0;
        v17 = LwLockQueue(v15, v11);
        v18 = *(_DWORD *)(v15 + 112);
        if ( v18 && v18 >= *(_DWORD *)(v15 + 116) )
        {
          v19 = *(__int64 **)v15;
          ++*(_QWORD *)(v15 + 104);
          v20 = *v19;
          *v19 = 0LL;
          LOBYTE(v19) = v17;
          v21 = *(__int64 **)v15;
          ++*(_QWORD *)(v15 + 120);
          *(_DWORD *)(v15 + 112) = 0;
          *(_QWORD *)(v15 + 8) = v21;
          LwUnlockQueue(v15, (KIRQL)v19);
          (*(void (__fastcall **)(_QWORD, __int64))(v15 + 48))(*(_QWORD *)(v15 + 80), v20);
          v16 = 1;
        }
        else
        {
          LwUnlockQueue(v15, v17);
        }
        KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
        if ( v16 )
        {
          v22 = *v3;
          v23 = (KSPIN_LOCK **)v3[1];
          if ( (KSPIN_LOCK **)(*v3)[1] != v3
            || *v23 != (KSPIN_LOCK *)v3
            || (*v23 = v22, v22[1] = (KSPIN_LOCK)v23, v24 = (KSPIN_LOCK **)v1[2], *v24 != v2) )
          {
LABEL_20:
            __fastfail(3u);
          }
          *v3 = v2;
          v3[1] = (KSPIN_LOCK *)v24;
          *v24 = (KSPIN_LOCK *)v3;
          v1[2] = (KSPIN_LOCK)v3;
          break;
        }
      }
    }
    else
    {
      v7 = (KSPIN_LOCK **)v4[1];
      v8 = *v4;
      if ( *(KSPIN_LOCK ***)(v8 + 8) != v3 || *v7 != (KSPIN_LOCK *)v3 )
        goto LABEL_20;
      *v7 = (KSPIN_LOCK *)v8;
      *(_QWORD *)(v8 + 8) = v7;
      WfpPoolFree((void **)&v26);
      v3 = v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

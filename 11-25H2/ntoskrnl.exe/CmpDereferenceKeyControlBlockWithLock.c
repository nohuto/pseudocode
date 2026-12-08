/*
 * XREFs of CmpDereferenceKeyControlBlockWithLock
 * Callers:
 *     CmpCleanupDiscardReplacePost
 *     CmpCommitDiscardReplacePost
 *     CmpDrainDelayDerefContext
 *     CmpPrepareDiscardReplacePost
 *     CmpTransMgrFreeVolatileData
 *     CmpUnfreezeHive
 *     CmRenameKey
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpArmDelayedCloseTimer
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpConstructName
 *     CmpDelayDerefKeyControlBlock
 *     CmpDereferenceHive
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDetachFromRegistryProcess
 *     CmpDoQueueLateUnloadWorker
 *     CmpFreeTransientPoolWithTag
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpRemoveKeyHashFromDeletedKcbTable
 *     CmpUnlockDeletedHashEntryByKcb
 *     EtwpTraceRegistry
 *     ExFreePoolWithTag
 *     ExFreeToLookasideListEx
 *     ExpAcquireFastMutexContended
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall CmpDereferenceKeyControlBlockWithLock(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  __int64 v5; // rcx
  signed __int64 v7; // rax
  int v8; // r8d
  bool v9; // cl
  bool v10; // dl
  __int64 *v11; // rdi
  unsigned __int8 CurrentIrql; // si
  __int64 *v13; // rax
  ULONG_PTR v14; // rsi
  void (__fastcall *v15)(unsigned __int8, __int64, int, int, __int64, __int64); // rdi
  __int64 v16; // rcx
  void *v17; // rbp
  _QWORD *v18; // rcx
  ULONG_PTR v19; // rdi
  _DWORD *v20; // r14
  __int64 *i; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 *v26; // rax
  unsigned __int64 v27; // r9
  bool v28; // r10
  unsigned __int64 v29; // rax
  __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // r8
  __int64 *v33; // rax
  __int64 **v34; // rcx
  unsigned __int64 v35; // r9
  bool v36; // r10
  unsigned __int64 v37; // rax
  void *v38; // rcx
  unsigned __int64 v39; // rcx
  int v40; // eax
  __int64 **v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rdi
  struct _KTHREAD *CurrentThread; // rax
  _OWORD v48[2]; // [rsp+40h] [rbp-88h] BYREF
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-68h] BYREF

  v5 = *(_QWORD *)(BugCheckParameter2 + 32);
  v7 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter2);
  if ( v7 == 2 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 && *(_BYTE *)(v5 + 2944) == 1 )
    {
      CmpDoQueueLateUnloadWorker(v5);
    }
    return;
  }
  if ( v7 )
  {
    return;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 )
  {
    v46 = *(_QWORD *)(BugCheckParameter2 + 32);
    CmpCleanUpKcbCacheWithLock(BugCheckParameter2, a2);
    CurrentThread = KeGetCurrentThread();
    *(_DWORD *)(v46 + 160) |= 0x80u;
    *(_QWORD *)(v46 + 4176) = CurrentThread;
    *(_DWORD *)(v46 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v46 + 4236), 1u) & 0x7F) + 4240) = 31;
    if ( (*(_DWORD *)(v46 + 160) & 0x20) == 0 )
    {
      CmpDereferenceHive(v46);
    }
    return;
  }
  v8 = *(_DWORD *)(BugCheckParameter2 + 8);
  v9 = 0;
  v10 = 0;
  if ( (v8 & 0x20000) == 0 )
  {
    v9 = a3 == 0;
  }
  if ( (v8 & 0x20) == 0 )
  {
    v10 = v9;
  }
  if ( (!CmpHoldLazyFlush
     || (*(_WORD *)(BugCheckParameter2 + 186) & 0x10) != 0
     || (*(_BYTE *)(BugCheckParameter2 + 8) & 8) != 0)
    && v10 )
  {
    v11 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    }
    if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
    {
      ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, (__int64)v11);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
    CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
    v13 = (__int64 *)(BugCheckParameter2 + 224);
    if ( (__int64 *)*v13 != v13 )
    {
      KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter2, 0LL, 0LL);
    }
    v45 = CmpDelayedLRUListHead;
    if ( *(__int64 **)(CmpDelayedLRUListHead + 8) == &CmpDelayedLRUListHead )
    {
      *(_QWORD *)(BugCheckParameter2 + 232) = &CmpDelayedLRUListHead;
      *v13 = v45;
      *(_QWORD *)(v45 + 8) = v13;
      CmpDelayedLRUListHead = BugCheckParameter2 + 224;
      v40 = CmpDelayedCloseElements;
      *(_BYTE *)(BugCheckParameter2 + 64) |= 2u;
      ++qword_140FDB438;
      CmpDelayedCloseElements = v40 + 1;
      if ( v40 + 1 <= (unsigned int)CmpDelayedCloseSize )
      {
        KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
      }
      else
      {
        KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
        CmpArmDelayedCloseTimer();
      }
      return;
    }
    goto LABEL_54;
  }
  v14 = 0LL;
  if ( *(_QWORD *)BugCheckParameter2 )
  {
    goto LABEL_61;
  }
  v15 = (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine;
  if ( CmpTraceRoutine )
  {
    memset(v48, 0, sizeof(v48));
    memset(&ApcState, 0, sizeof(ApcState));
    CmpAttachToRegistryProcess(&ApcState);
    v17 = (void *)CmpConstructName(BugCheckParameter2);
    if ( v17 )
    {
      LOBYTE(v16) = 23;
      if ( v15 == EtwpTraceRegistry )
      {
        EtwpTraceRegistry(0x17u, (__int64)v48, 0, 0, BugCheckParameter2, (__int64)v17);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v16, v48, 0LL, 0LL, BugCheckParameter2, v17);
      }
      CmpFreeTransientPoolWithTag(v17, 0x624E4D43u);
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( (*(_WORD *)(BugCheckParameter2 + 186) & 0x40) == 0 && (*(_BYTE *)(BugCheckParameter2 + 8) & 8) != 0 )
  {
    CmpDelayDerefKeyControlBlock(*(_QWORD *)(BugCheckParameter2 + 104), a2);
    *(_QWORD *)(BugCheckParameter2 + 104) = 0LL;
    *(_WORD *)(BugCheckParameter2 + 8) &= ~8u;
  }
  CmpDereferenceNameControlBlockWithLock(*(_WORD **)(BugCheckParameter2 + 80));
  if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 4) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter2 + 112), 'nIMC');
  }
  v18 = *(_QWORD **)(BugCheckParameter2 + 192);
  if ( v18 )
  {
    v42 = v18[3];
    if ( v42 )
    {
      v43 = *v18;
      v14 = *(_QWORD *)(v42 + 16);
      if ( *(_QWORD **)(*v18 + 8LL) != v18 )
      {
        goto LABEL_54;
      }
      v44 = (_QWORD *)v18[1];
      if ( (_QWORD *)*v44 != v18 )
      {
        goto LABEL_54;
      }
      *v44 = v43;
      *(_QWORD *)(v43 + 8) = v44;
    }
    ExFreePoolWithTag(v18, 0);
    *(_QWORD *)(BugCheckParameter2 + 192) = 0LL;
  }
  v19 = *(_QWORD *)(BugCheckParameter2 + 72);
  v20 = (_DWORD *)(BugCheckParameter2 + 16);
  if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 0x20000) != 0 )
  {
    CmpLockDeletedHashEntryExclusiveByKcb(BugCheckParameter2);
    CmpRemoveKeyHashFromDeletedKcbTable(*(_QWORD *)(BugCheckParameter2 + 32), (_DWORD *)(BugCheckParameter2 + 16));
    CmpUnlockDeletedHashEntryByKcb(BugCheckParameter2);
  }
  else
  {
    for ( i = (__int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 1648LL)
                        + 8
                        * (3
                         * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*v20 ^ (*v20 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v20 ^ (*v20 >> 9))) >> 9)))
                         + 2)); i; i = (__int64 *)(v22 + 8) )
    {
      v22 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_DWORD *)v22 == v20 )
      {
        *i = *(_QWORD *)(v22 + 8);
        break;
      }
    }
  }
  *(_DWORD *)(BugCheckParameter2 + 8) |= 0x80000u;
  if ( !v14 )
  {
    goto LABEL_49;
  }
  v23 = *(_QWORD *)(v14 + 32);
  v24 = *(_QWORD *)v14;
  do
  {
    v25 = v24;
    if ( v24 <= 1 )
    {
      v26 = (__int64 *)(v14 + 224);
      if ( (__int64 *)*v26 != v26 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v14, 1uLL, 0LL);
      }
      v41 = *(__int64 ***)(a2 + 8);
      if ( *v41 == (__int64 *)a2 )
      {
        *v26 = a2;
        *(_QWORD *)(v14 + 232) = v41;
        *v41 = v26;
        *(_QWORD *)(a2 + 8) = v26;
        *(_BYTE *)(v14 + 64) |= 1u;
        goto LABEL_49;
      }
LABEL_54:
      __fastfail(3u);
    }
    v27 = v24 - 1;
    v28 = v24 == 3 && (*(_DWORD *)(v14 + 184) & 0x40000) != 0 && *(_BYTE *)(v23 + 2944) == 1;
    v29 = _InterlockedCompareExchange64((volatile signed __int64 *)v14, v27, v24);
    v24 = v29;
  }
  while ( v29 != v25 );
  if ( v29 < v27 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v14, 0LL, 0LL);
  }
  if ( v28 )
  {
    CmpDoQueueLateUnloadWorker(v23);
  }
LABEL_49:
  if ( !v19 )
  {
    goto LABEL_61;
  }
  v30 = *(_QWORD *)(v19 + 32);
  v31 = *(_QWORD *)v19;
  while ( 2 )
  {
    v32 = v31;
    if ( v31 <= 1 )
    {
      v33 = (__int64 *)(v19 + 224);
      if ( (__int64 *)*v33 != v33 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v19, 1uLL, 0LL);
      }
      v34 = *(__int64 ***)(a2 + 8);
      if ( *v34 == (__int64 *)a2 )
      {
        *v33 = a2;
        *(_QWORD *)(v19 + 232) = v34;
        *v34 = v33;
        *(_QWORD *)(a2 + 8) = v33;
        *(_BYTE *)(v19 + 64) |= 1u;
        goto LABEL_61;
      }
      goto LABEL_54;
    }
    v35 = v31 - 1;
    v36 = v31 == 3 && (*(_DWORD *)(v19 + 184) & 0x40000) != 0 && *(_BYTE *)(v30 + 2944) == 1;
    v37 = _InterlockedCompareExchange64((volatile signed __int64 *)v19, v35, v31);
    v31 = v37;
    if ( v37 != v32 )
    {
      continue;
    }
    break;
  }
  if ( v37 < v35 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v19, 0LL, 0LL);
  }
  if ( v36 )
  {
    CmpDoQueueLateUnloadWorker(v30);
  }
LABEL_61:
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 56) != KeGetCurrentThread()
    && (*(_DWORD *)(BugCheckParameter2 + 8) & 0x80000) != 0 )
  {
    _InterlockedDecrement64(&CmPerfCounters);
    if ( *(_QWORD *)(BugCheckParameter2 + 120) != BugCheckParameter2 + 120 )
    {
      KeBugCheckEx(0x51u, 0x11uLL, BugCheckParameter2, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 0x10000) != 0 )
    {
      KeBugCheckEx(0x51u, 0x11uLL, BugCheckParameter2, 1uLL, 0LL);
    }
    v38 = *(void **)(BugCheckParameter2 + 200);
    if ( (unsigned __int64)v38 >= 2 )
    {
      ExFreePoolWithTag(v38, 'bNMC');
    }
    v39 = *(_QWORD *)(BugCheckParameter2 + 296);
    if ( (v39 & 1) != 0 )
    {
      v39 &= ~1uLL;
    }
    if ( v39 )
    {
      CmpFreeTransientPoolWithTag((void *)v39, 0x624E4D43u);
    }
    *(_DWORD *)(BugCheckParameter2 + 8) |= 0x10000u;
    *(_QWORD *)(BugCheckParameter2 + 32) = 0LL;
    ExFreeToLookasideListEx(&CmpKcbLookaside, (PVOID)BugCheckParameter2);
    _InterlockedDecrement64(qword_140FDB450);
  }
}

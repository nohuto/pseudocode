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
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  void *v19; // rbp
  _QWORD *v20; // rcx
  ULONG_PTR v21; // rdi
  _DWORD *v22; // r14
  __int64 *i; // rdx
  __int64 v24; // rax
  __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  __int64 *v28; // rax
  unsigned __int64 v29; // r9
  bool v30; // r10
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // r8
  __int64 *v35; // rax
  __int64 **v36; // rcx
  unsigned __int64 v37; // r9
  bool v38; // r10
  unsigned __int64 v39; // rax
  void *v40; // rcx
  unsigned __int64 v41; // rcx
  int v42; // eax
  __int64 **v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  _QWORD *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rdi
  struct _KTHREAD *CurrentThread; // rax
  _OWORD v50[2]; // [rsp+40h] [rbp-88h] BYREF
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
    v48 = *(_QWORD *)(BugCheckParameter2 + 32);
    CmpCleanUpKcbCacheWithLock(BugCheckParameter2, a2);
    CurrentThread = KeGetCurrentThread();
    *(_DWORD *)(v48 + 160) |= 0x80u;
    *(_QWORD *)(v48 + 4176) = CurrentThread;
    *(_DWORD *)(v48 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 4236), 1u) & 0x7F) + 4240) = 31;
    if ( (*(_DWORD *)(v48 + 160) & 0x20) == 0 )
    {
      CmpDereferenceHive(v48);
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
    v11 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL);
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
    v47 = CmpDelayedLRUListHead;
    if ( *(__int64 **)(CmpDelayedLRUListHead + 8) == &CmpDelayedLRUListHead )
    {
      *(_QWORD *)(BugCheckParameter2 + 232) = &CmpDelayedLRUListHead;
      *v13 = v47;
      *(_QWORD *)(v47 + 8) = v13;
      CmpDelayedLRUListHead = BugCheckParameter2 + 224;
      v42 = CmpDelayedCloseElements;
      *(_BYTE *)(BugCheckParameter2 + 64) |= 2u;
      ++qword_140FDB438;
      CmpDelayedCloseElements = v42 + 1;
      if ( v42 + 1 <= (unsigned int)CmpDelayedCloseSize )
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
    memset(v50, 0, sizeof(v50));
    memset(&ApcState, 0, sizeof(ApcState));
    CmpAttachToRegistryProcess(&ApcState);
    v19 = (void *)CmpConstructName(BugCheckParameter2, v16, v17);
    if ( v19 )
    {
      LOBYTE(v18) = 23;
      if ( v15 == EtwpTraceRegistry )
      {
        EtwpTraceRegistry(0x17u, (__int64)v50, 0, 0, BugCheckParameter2, (__int64)v19);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v18, v50, 0LL, 0LL, BugCheckParameter2, v19);
      }
      CmpFreeTransientPoolWithTag(v19, 0x624E4D43u);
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
  v20 = *(_QWORD **)(BugCheckParameter2 + 192);
  if ( v20 )
  {
    v44 = v20[3];
    if ( v44 )
    {
      v45 = *v20;
      v14 = *(_QWORD *)(v44 + 16);
      if ( *(_QWORD **)(*v20 + 8LL) != v20 )
      {
        goto LABEL_54;
      }
      v46 = (_QWORD *)v20[1];
      if ( (_QWORD *)*v46 != v20 )
      {
        goto LABEL_54;
      }
      *v46 = v45;
      *(_QWORD *)(v45 + 8) = v46;
    }
    ExFreePoolWithTag(v20, 0);
    *(_QWORD *)(BugCheckParameter2 + 192) = 0LL;
  }
  v21 = *(_QWORD *)(BugCheckParameter2 + 72);
  v22 = (_DWORD *)(BugCheckParameter2 + 16);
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
                         * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*v22 ^ (*v22 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v22 ^ (*v22 >> 9))) >> 9)))
                         + 2)); i; i = (__int64 *)(v24 + 8) )
    {
      v24 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_DWORD *)v24 == v22 )
      {
        *i = *(_QWORD *)(v24 + 8);
        break;
      }
    }
  }
  *(_DWORD *)(BugCheckParameter2 + 8) |= 0x80000u;
  if ( !v14 )
  {
    goto LABEL_49;
  }
  v25 = *(_QWORD *)(v14 + 32);
  v26 = *(_QWORD *)v14;
  do
  {
    v27 = v26;
    if ( v26 <= 1 )
    {
      v28 = (__int64 *)(v14 + 224);
      if ( (__int64 *)*v28 != v28 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v14, 1uLL, 0LL);
      }
      v43 = *(__int64 ***)(a2 + 8);
      if ( *v43 == (__int64 *)a2 )
      {
        *v28 = a2;
        *(_QWORD *)(v14 + 232) = v43;
        *v43 = v28;
        *(_QWORD *)(a2 + 8) = v28;
        *(_BYTE *)(v14 + 64) |= 1u;
        goto LABEL_49;
      }
LABEL_54:
      __fastfail(3u);
    }
    v29 = v26 - 1;
    v30 = v26 == 3 && (*(_DWORD *)(v14 + 184) & 0x40000) != 0 && *(_BYTE *)(v25 + 2944) == 1;
    v31 = _InterlockedCompareExchange64((volatile signed __int64 *)v14, v29, v26);
    v26 = v31;
  }
  while ( v31 != v27 );
  if ( v31 < v29 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v14, 0LL, 0LL);
  }
  if ( v30 )
  {
    CmpDoQueueLateUnloadWorker(v25);
  }
LABEL_49:
  if ( !v21 )
  {
    goto LABEL_61;
  }
  v32 = *(_QWORD *)(v21 + 32);
  v33 = *(_QWORD *)v21;
  while ( 2 )
  {
    v34 = v33;
    if ( v33 <= 1 )
    {
      v35 = (__int64 *)(v21 + 224);
      if ( (__int64 *)*v35 != v35 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v21, 1uLL, 0LL);
      }
      v36 = *(__int64 ***)(a2 + 8);
      if ( *v36 == (__int64 *)a2 )
      {
        *v35 = a2;
        *(_QWORD *)(v21 + 232) = v36;
        *v36 = v35;
        *(_QWORD *)(a2 + 8) = v35;
        *(_BYTE *)(v21 + 64) |= 1u;
        goto LABEL_61;
      }
      goto LABEL_54;
    }
    v37 = v33 - 1;
    v38 = v33 == 3 && (*(_DWORD *)(v21 + 184) & 0x40000) != 0 && *(_BYTE *)(v32 + 2944) == 1;
    v39 = _InterlockedCompareExchange64((volatile signed __int64 *)v21, v37, v33);
    v33 = v39;
    if ( v39 != v34 )
    {
      continue;
    }
    break;
  }
  if ( v39 < v37 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v21, 0LL, 0LL);
  }
  if ( v38 )
  {
    CmpDoQueueLateUnloadWorker(v32);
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
    v40 = *(void **)(BugCheckParameter2 + 200);
    if ( (unsigned __int64)v40 >= 2 )
    {
      ExFreePoolWithTag(v40, 'bNMC');
    }
    v41 = *(_QWORD *)(BugCheckParameter2 + 296);
    if ( (v41 & 1) != 0 )
    {
      v41 &= ~1uLL;
    }
    if ( v41 )
    {
      CmpFreeTransientPoolWithTag((void *)v41, 0x624E4D43u);
    }
    *(_DWORD *)(BugCheckParameter2 + 8) |= 0x10000u;
    *(_QWORD *)(BugCheckParameter2 + 32) = 0LL;
    ExFreeToLookasideListEx(&CmpKcbLookaside, (PVOID)BugCheckParameter2);
    _InterlockedDecrement64(qword_140FDB450);
  }
}

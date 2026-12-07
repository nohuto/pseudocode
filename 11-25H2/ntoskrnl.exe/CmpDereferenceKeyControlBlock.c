/*
 * XREFs of CmpDereferenceKeyControlBlock
 * Callers:
 *     CmEnumerateKey
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmLoadDifferencingKey
 *     CmOpenKey
 *     CmpCleanupParseContext
 *     CmpDeleteKeyObject
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 *     CmpEnumerateLayeredKey
 *     CmpFreeSiloKeyLockEntry
 *     CmpGetSymbolicLinkTarget
 *     CmpGlobalUnlockKeyForWrite
 *     CmpKeyEnumStackFreeResumeContext
 *     CmpLateUnloadHiveWorker
 *     CmpReplicateKeyToVirtual
 *     CmpWalkOneLevel
 *     CmReleaseLoadKeyContext
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpArmDelayedCloseTimer
 *     CmpAttachToRegistryProcess
 *     CmpCleanUpKcbCacheWithLock
 *     CmpConstructName
 *     CmpDecommisssionKcb
 *     CmpDelayDerefKeyControlBlock
 *     CmpDeleteHive
 *     CmpDereferenceHive
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDetachFromRegistryProcess
 *     CmpDoQueueLateUnloadWorker
 *     CmpDrainDelayDerefContext
 *     CmpFreeTransientPoolWithTag
 *     CmpInitializeDelayDerefContext
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpReferenceHive
 *     CmpRemoveKeyHashFromDeletedKcbTable
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnlockKcb
 *     CmUnlockHive
 *     EtwpTraceRegistry
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExpAcquireFastMutexContended
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeReleaseGuardedMutex
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall CmpDereferenceKeyControlBlock(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r8
  bool v6; // r9
  unsigned __int64 v7; // rax
  ULONG_PTR v8; // rsi
  int v9; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // r12
  __int64 v12; // rcx
  unsigned __int64 *v13; // rdi
  __int64 *v14; // rax
  __int64 *v15; // rbp
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  __int64 *v18; // rax
  __int64 *v19; // rdi
  ULONG_PTR v20; // r15
  __int64 v21; // rax
  __int64 v22; // rcx
  signed __int64 v23; // rax
  bool v24; // dl
  int v25; // ecx
  __int64 *v26; // r14
  unsigned __int8 CurrentIrql; // r12
  __int64 *v28; // rax
  ULONG_PTR v29; // r12
  void (__fastcall *v30)(unsigned __int8, __int64, int, int, __int64, __int64); // r14
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rcx
  void *v34; // r13
  _QWORD *v35; // rcx
  _DWORD *v36; // r13
  ULONG_PTR v37; // r14
  __int64 *i; // rdx
  __int64 v39; // rax
  __int64 v40; // r8
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  _QWORD *v43; // rax
  unsigned __int64 v44; // r9
  bool v45; // r10
  unsigned __int64 v46; // rax
  __int64 v47; // r8
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  _QWORD *v50; // rax
  _QWORD *v51; // rcx
  unsigned __int64 v52; // r9
  bool v53; // r10
  unsigned __int64 v54; // rax
  int v55; // eax
  signed __int64 *v56; // rbx
  signed __int64 v57; // rax
  signed __int64 v58; // rdx
  signed __int64 v59; // rtt
  __int64 *v60; // rax
  __int64 *v61; // rsi
  WORK_QUEUE_TYPE v62; // r9d
  __int64 v63; // rcx
  __int64 *v64; // rax
  __int64 *v65; // r13
  __int64 *v66; // rax
  __int64 *v67; // r14
  _QWORD *v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdx
  _QWORD *v71; // rax
  __int64 v72; // rdx
  __int64 v73; // r14
  struct _KTHREAD *CurrentThread; // rax
  __int128 v75; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v76; // [rsp+50h] [rbp-88h]
  _OWORD v77[2]; // [rsp+58h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-60h] BYREF

  v75 = 0LL;
  CmpInitializeDelayDerefContext(&v75);
  v2 = *(_QWORD *)(BugCheckParameter2 + 32);
  v3 = *(_QWORD *)BugCheckParameter2;
  while ( 1 )
  {
    v4 = v3;
    if ( v3 <= 1 )
    {
      break;
    }
    v5 = v3 - 1;
    v6 = v3 == 3 && (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 && *(_BYTE *)(v2 + 2944) == 1;
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v5, v3);
    v3 = v7;
    if ( v7 == v4 )
    {
      if ( v7 < v5 )
      {
        KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter2, 0LL, 0LL);
      }
      if ( v6 )
      {
        v60 = KeAbPreAcquire(v2 + 1680, 0LL, 0LL);
        v61 = v60;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 1680), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v2 + 1680), (char *)v60, v2 + 1680);
        }
        if ( v61 )
        {
          *((_BYTE *)v61 + 10) = 1;
        }
        *(_DWORD *)(v2 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4236), 1u) & 0x7F) + 4240) = 19;
        if ( **(_QWORD **)(v2 + 2936) == 2LL )
        {
          *(_DWORD *)(v2 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4236), 1u) & 0x7F) + 4240) = 20;
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v2 + 4800), 1, 0) )
          {
            *(_DWORD *)(v2 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4236), 1u) & 0x7F) + 4240) = 21;
            CmpReferenceHive(v2);
            ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v2 + 4816), v62);
          }
        }
        CmUnlockHive(v2);
      }
      return;
    }
  }
  v8 = *(_QWORD *)(BugCheckParameter2 + 32);
  v9 = *(_DWORD *)(BugCheckParameter2 + 16) ^ (*(_DWORD *)(BugCheckParameter2 + 16) >> 9);
  v10 = *(_QWORD *)(v8 + 1648);
  v11 = (unsigned int)(101027 * v9) ^ ((unsigned __int64)(unsigned int)(101027 * v9) >> 9);
  v12 = (unsigned int)(*(_DWORD *)(v8 + 1656) - 1);
  v76 = v11;
  v13 = (unsigned __int64 *)(v10 + 24 * (v11 & v12));
  v14 = KeAbPreAcquire((__int64)v13, 0LL, 0LL);
  v15 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v13, (char *)v14, (__int64)v13);
  }
  if ( v15 )
  {
    *((_BYTE *)v15 + 10) = 1;
  }
  v13[1] = (unsigned __int64)KeGetCurrentThread();
  _m_prefetchw((const void *)(v8 + 4232));
  v16 = *(_DWORD *)(v8 + 4232);
  do
  {
    if ( !v16 )
    {
      KeBugCheckEx(0x51u, 0x17uLL, v8, 8uLL, BugCheckParameter2);
    }
    v17 = v16;
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 4232), v16 + 1, v16);
  }
  while ( v17 != v16 );
  v18 = KeAbPreAcquire(BugCheckParameter2 + 48, 0LL, 0LL);
  v19 = v18;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 48), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(BugCheckParameter2 + 48), (char *)v18, BugCheckParameter2 + 48);
  }
  if ( v19 )
  {
    *((_BYTE *)v19 + 10) = 1;
  }
  *(_QWORD *)(BugCheckParameter2 + 56) = KeGetCurrentThread();
  v20 = 0LL;
  v21 = *(_QWORD *)(BugCheckParameter2 + 192);
  if ( v21 )
  {
    v63 = *(_QWORD *)(v21 + 24);
    if ( v63 )
    {
      v20 = *(_QWORD *)(v63 + 16);
      CmpUnlockKcb(BugCheckParameter2);
      v64 = KeAbPreAcquire(v20 + 48, 0LL, 0LL);
      v65 = v64;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 48), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v20 + 48), (char *)v64, v20 + 48);
      }
      if ( v65 )
      {
        *((_BYTE *)v65 + 10) = 1;
      }
      *(_QWORD *)(v20 + 56) = KeGetCurrentThread();
      v66 = KeAbPreAcquire(BugCheckParameter2 + 48, 0LL, 0LL);
      v67 = v66;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 48), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)(BugCheckParameter2 + 48),
          (char *)v66,
          BugCheckParameter2 + 48);
      }
      if ( v67 )
      {
        *((_BYTE *)v67 + 10) = 1;
      }
      *(_QWORD *)(BugCheckParameter2 + 56) = KeGetCurrentThread();
    }
  }
  v22 = *(_QWORD *)(BugCheckParameter2 + 32);
  v23 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter2);
  if ( v23 == 2 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 && *(_BYTE *)(v22 + 2944) == 1 )
    {
      CmpDoQueueLateUnloadWorker(v22);
    }
    goto LABEL_86;
  }
  if ( v23 )
  {
    goto LABEL_86;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 )
  {
    v73 = *(_QWORD *)(BugCheckParameter2 + 32);
    CmpCleanUpKcbCacheWithLock(BugCheckParameter2, (__int64)&v75);
    CurrentThread = KeGetCurrentThread();
    *(_DWORD *)(v73 + 160) |= 0x80u;
    *(_QWORD *)(v73 + 4176) = CurrentThread;
    *(_DWORD *)(v73 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v73 + 4236), 1u) & 0x7F) + 4240) = 31;
    if ( (*(_DWORD *)(v73 + 160) & 0x20) == 0 )
    {
      CmpDereferenceHive(v73);
    }
    goto LABEL_86;
  }
  v24 = 0;
  v25 = *(_DWORD *)(BugCheckParameter2 + 8);
  if ( (v25 & 0x20) == 0 )
  {
    v24 = (v25 & 0x20000) == 0;
  }
  if ( (!CmpHoldLazyFlush
     || (*(_WORD *)(BugCheckParameter2 + 186) & 0x10) != 0
     || (*(_BYTE *)(BugCheckParameter2 + 8) & 8) != 0)
    && v24 )
  {
    v26 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    }
    if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
    {
      ExpAcquireFastMutexContended((__int64)&CmpDelayedCloseTableLock, (__int64)v26);
    }
    if ( v26 )
    {
      *((_BYTE *)v26 + 10) = 1;
    }
    CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
    CmpDelayedCloseTableLock.OldIrql = CurrentIrql;
    v28 = (__int64 *)(BugCheckParameter2 + 224);
    if ( (__int64 *)*v28 != v28 )
    {
      KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter2, 0LL, 0LL);
    }
    v72 = CmpDelayedLRUListHead;
    if ( *(__int64 **)(CmpDelayedLRUListHead + 8) == &CmpDelayedLRUListHead )
    {
      *(_QWORD *)(BugCheckParameter2 + 232) = &CmpDelayedLRUListHead;
      *v28 = v72;
      *(_QWORD *)(v72 + 8) = v28;
      CmpDelayedLRUListHead = BugCheckParameter2 + 224;
      v55 = CmpDelayedCloseElements;
      *(_BYTE *)(BugCheckParameter2 + 64) |= 2u;
      ++qword_140FDB438;
      CmpDelayedCloseElements = v55 + 1;
      if ( v55 + 1 <= (unsigned int)CmpDelayedCloseSize )
      {
        KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
      }
      else
      {
        KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
        CmpArmDelayedCloseTimer();
      }
      goto LABEL_85;
    }
    goto LABEL_74;
  }
  v29 = 0LL;
  if ( *(_QWORD *)BugCheckParameter2 )
  {
    goto LABEL_81;
  }
  v30 = (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine;
  if ( CmpTraceRoutine )
  {
    memset(v77, 0, sizeof(v77));
    memset(&ApcState, 0, sizeof(ApcState));
    CmpAttachToRegistryProcess(&ApcState);
    v34 = (void *)CmpConstructName(BugCheckParameter2, v31, v32);
    if ( v34 )
    {
      LOBYTE(v33) = 23;
      if ( v30 == EtwpTraceRegistry )
      {
        EtwpTraceRegistry(0x17u, (__int64)v77, 0, 0, BugCheckParameter2, (__int64)v34);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v33, v77, 0LL, 0LL, BugCheckParameter2, v34);
      }
      CmpFreeTransientPoolWithTag(v34, 0x624E4D43u);
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( (*(_WORD *)(BugCheckParameter2 + 186) & 0x40) == 0 && (*(_BYTE *)(BugCheckParameter2 + 8) & 8) != 0 )
  {
    CmpDelayDerefKeyControlBlock(*(_QWORD *)(BugCheckParameter2 + 104), (__int64)&v75);
    *(_QWORD *)(BugCheckParameter2 + 104) = 0LL;
    *(_WORD *)(BugCheckParameter2 + 8) &= ~8u;
  }
  CmpDereferenceNameControlBlockWithLock(*(_WORD **)(BugCheckParameter2 + 80));
  if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 4) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter2 + 112), 'nIMC');
  }
  v35 = *(_QWORD **)(BugCheckParameter2 + 192);
  if ( v35 )
  {
    v69 = v35[3];
    if ( v69 )
    {
      v70 = *v35;
      v29 = *(_QWORD *)(v69 + 16);
      if ( *(_QWORD **)(*v35 + 8LL) != v35 )
      {
        goto LABEL_74;
      }
      v71 = (_QWORD *)v35[1];
      if ( (_QWORD *)*v71 != v35 )
      {
        goto LABEL_74;
      }
      *v71 = v70;
      *(_QWORD *)(v70 + 8) = v71;
    }
    ExFreePoolWithTag(v35, 0);
    *(_QWORD *)(BugCheckParameter2 + 192) = 0LL;
  }
  v36 = (_DWORD *)(BugCheckParameter2 + 16);
  v37 = *(_QWORD *)(BugCheckParameter2 + 72);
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
                         * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*v36 ^ (*v36 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v36 ^ (*v36 >> 9))) >> 9)))
                         + 2)); i; i = (__int64 *)(v39 + 8) )
    {
      v39 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_DWORD *)v39 == v36 )
      {
        *i = *(_QWORD *)(v39 + 8);
        break;
      }
    }
  }
  *(_DWORD *)(BugCheckParameter2 + 8) |= 0x80000u;
  if ( !v29 )
  {
    goto LABEL_69;
  }
  v40 = *(_QWORD *)(v29 + 32);
  v41 = *(_QWORD *)v29;
  do
  {
    v42 = v41;
    if ( v41 <= 1 )
    {
      v43 = (_QWORD *)(v29 + 224);
      if ( (_QWORD *)*v43 != v43 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v29, 1uLL, 0LL);
      }
      v68 = (_QWORD *)*((_QWORD *)&v75 + 1);
      if ( **((__int128 ***)&v75 + 1) == &v75 )
      {
        *(_QWORD *)(v29 + 232) = *((_QWORD *)&v75 + 1);
        *v43 = &v75;
        *v68 = v43;
        *((_QWORD *)&v75 + 1) = v29 + 224;
        *(_BYTE *)(v29 + 64) |= 1u;
        goto LABEL_69;
      }
LABEL_74:
      __fastfail(3u);
    }
    v44 = v41 - 1;
    v45 = v41 == 3 && (*(_DWORD *)(v29 + 184) & 0x40000) != 0 && *(_BYTE *)(v40 + 2944) == 1;
    v46 = _InterlockedCompareExchange64((volatile signed __int64 *)v29, v44, v41);
    v41 = v46;
  }
  while ( v46 != v42 );
  if ( v46 < v44 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v29, 0LL, 0LL);
  }
  if ( v45 )
  {
    CmpDoQueueLateUnloadWorker(v40);
  }
LABEL_69:
  if ( !v37 )
  {
    goto LABEL_81;
  }
  v47 = *(_QWORD *)(v37 + 32);
  v48 = *(_QWORD *)v37;
  while ( 2 )
  {
    v49 = v48;
    if ( v48 <= 1 )
    {
      v50 = (_QWORD *)(v37 + 224);
      if ( (_QWORD *)*v50 != v50 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v37, 1uLL, 0LL);
      }
      v51 = (_QWORD *)*((_QWORD *)&v75 + 1);
      if ( **((__int128 ***)&v75 + 1) == &v75 )
      {
        *(_QWORD *)(v37 + 232) = *((_QWORD *)&v75 + 1);
        *v50 = &v75;
        *v51 = v50;
        *((_QWORD *)&v75 + 1) = v37 + 224;
        *(_BYTE *)(v37 + 64) |= 1u;
        goto LABEL_81;
      }
      goto LABEL_74;
    }
    v52 = v48 - 1;
    v53 = v48 == 3 && (*(_DWORD *)(v37 + 184) & 0x40000) != 0 && *(_BYTE *)(v47 + 2944) == 1;
    v54 = _InterlockedCompareExchange64((volatile signed __int64 *)v37, v52, v48);
    v48 = v54;
    if ( v54 != v49 )
    {
      continue;
    }
    break;
  }
  if ( v54 < v52 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v37, 0LL, 0LL);
  }
  if ( v53 )
  {
    CmpDoQueueLateUnloadWorker(v47);
  }
LABEL_81:
  if ( *(struct _KTHREAD **)(BugCheckParameter2 + 56) != KeGetCurrentThread() )
  {
    CmpDecommisssionKcb(BugCheckParameter2);
  }
LABEL_85:
  LODWORD(v11) = v76;
LABEL_86:
  CmpUnlockKcb(BugCheckParameter2);
  if ( v20 )
  {
    CmpUnlockKcb(v20);
  }
  v56 = (signed __int64 *)(*(_QWORD *)(v8 + 1648) + 24LL * ((unsigned int)v11 & (*(_DWORD *)(v8 + 1656) - 1)));
  v56[1] = 0LL;
  _m_prefetchw(v56);
  v57 = *v56;
  v58 = *v56 - 16;
  if ( (*v56 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v58 = 0LL;
  }
  if ( (v57 & 2) != 0 || (v59 = *v56, v59 != _InterlockedCompareExchange64(v56, v58, v57)) )
  {
    ExfReleasePushLock(v56);
  }
  KeAbPostRelease((ULONG_PTR)v56);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 4232), 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive((_QWORD *)v8);
  }
  CmpDrainDelayDerefContext(&v75, 0);
}

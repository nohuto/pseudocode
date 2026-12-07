/*
 * XREFs of CmpCleanUpKcbCacheWithLock
 * Callers:
 *     CmpCleanUpKCBCacheTable
 *     CmpCommitDiscardReplacePost
 *     CmpDelayCloseWorker
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDoParseKey
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpSearchKeyControlBlockTreeEx
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmpAttachToRegistryProcess
 *     CmpConstructName
 *     CmpDelayDerefKeyControlBlock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDetachFromRegistryProcess
 *     CmpDoQueueLateUnloadWorker
 *     CmpFreeTransientPoolWithTag
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpRemoveKeyHashFromDeletedKcbTable
 *     CmpUnlockDeletedHashEntryByKcb
 *     EtwpTraceRegistry
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 */

void __fastcall CmpCleanUpKcbCacheWithLock(ULONG_PTR BugCheckParameter4, __int64 a2)
{
  ULONG_PTR v2; // rsi
  void (__fastcall *v5)(unsigned __int8, __int64, int, int, __int64, __int64); // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  void *v9; // rbp
  _QWORD *v10; // rcx
  ULONG_PTR v11; // rdi
  _DWORD *v12; // r15
  __int64 *i; // rdx
  __int64 v14; // rax
  __int64 v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r10
  __int64 *v18; // rax
  unsigned __int64 v19; // rdx
  bool v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // r9
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // r10
  __int64 *v25; // rax
  __int64 **v26; // rcx
  unsigned __int64 v27; // rdx
  bool v28; // r8
  unsigned __int64 v29; // rax
  __int64 **v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  _QWORD *v33; // rax
  _OWORD v34[2]; // [rsp+40h] [rbp-88h] BYREF
  _KAPC_STATE v35; // [rsp+60h] [rbp-68h] BYREF

  v2 = 0LL;
  if ( *(_QWORD *)BugCheckParameter4 )
  {
    return;
  }
  v5 = (void (__fastcall *)(unsigned __int8, __int64, int, int, __int64, __int64))CmpTraceRoutine;
  if ( CmpTraceRoutine )
  {
    memset(&v35, 0, sizeof(v35));
    memset(v34, 0, sizeof(v34));
    CmpAttachToRegistryProcess(&v35);
    v9 = (void *)CmpConstructName(BugCheckParameter4, v6, v7);
    if ( v9 )
    {
      LOBYTE(v8) = 23;
      if ( v5 == EtwpTraceRegistry )
      {
        EtwpTraceRegistry(0x17u, (__int64)v34, 0, 0, BugCheckParameter4, (__int64)v9);
      }
      else
      {
        guard_dispatch_icall_no_overrides(v8, v34, 0LL, 0LL, BugCheckParameter4, v9);
      }
      CmpFreeTransientPoolWithTag(v9, 0x624E4D43u);
    }
    CmpDetachFromRegistryProcess((__int64)&v35);
  }
  if ( (*(_WORD *)(BugCheckParameter4 + 186) & 0x40) == 0 && (*(_BYTE *)(BugCheckParameter4 + 8) & 8) != 0 )
  {
    CmpDelayDerefKeyControlBlock(*(_QWORD *)(BugCheckParameter4 + 104), a2);
    *(_QWORD *)(BugCheckParameter4 + 104) = 0LL;
    *(_WORD *)(BugCheckParameter4 + 8) &= ~8u;
  }
  CmpDereferenceNameControlBlockWithLock(*(_WORD **)(BugCheckParameter4 + 80));
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 4) != 0 )
  {
    ExFreePoolWithTag(*(PVOID *)(BugCheckParameter4 + 112), 'nIMC');
  }
  v10 = *(_QWORD **)(BugCheckParameter4 + 192);
  if ( v10 )
  {
    v31 = v10[3];
    if ( v31 )
    {
      v32 = *v10;
      v2 = *(_QWORD *)(v31 + 16);
      if ( *(_QWORD **)(*v10 + 8LL) != v10 )
      {
        goto LABEL_36;
      }
      v33 = (_QWORD *)v10[1];
      if ( (_QWORD *)*v33 != v10 )
      {
        goto LABEL_36;
      }
      *v33 = v32;
      *(_QWORD *)(v32 + 8) = v33;
    }
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(BugCheckParameter4 + 192) = 0LL;
  }
  v11 = *(_QWORD *)(BugCheckParameter4 + 72);
  v12 = (_DWORD *)(BugCheckParameter4 + 16);
  if ( (*(_DWORD *)(BugCheckParameter4 + 8) & 0x20000) != 0 )
  {
    CmpLockDeletedHashEntryExclusiveByKcb(BugCheckParameter4);
    CmpRemoveKeyHashFromDeletedKcbTable(*(_QWORD *)(BugCheckParameter4 + 32), (_DWORD *)(BugCheckParameter4 + 16));
    CmpUnlockDeletedHashEntryByKcb(BugCheckParameter4);
  }
  else
  {
    for ( i = (__int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1648LL)
                        + 8
                        * (3
                         * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*v12 ^ (*v12 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v12 ^ (*v12 >> 9))) >> 9)))
                         + 2)); i; i = (__int64 *)(v14 + 8) )
    {
      v14 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (_DWORD *)v14 == v12 )
      {
        *i = *(_QWORD *)(v14 + 8);
        break;
      }
    }
  }
  *(_DWORD *)(BugCheckParameter4 + 8) |= 0x80000u;
  if ( !v2 )
  {
    goto LABEL_31;
  }
  v15 = *(_QWORD *)(v2 + 32);
  v16 = *(_QWORD *)v2;
  do
  {
    v17 = v16;
    if ( v16 <= 1 )
    {
      v18 = (__int64 *)(v2 + 224);
      if ( (__int64 *)*v18 != v18 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v2, 1uLL, 0LL);
      }
      v30 = *(__int64 ***)(a2 + 8);
      if ( *v30 == (__int64 *)a2 )
      {
        *v18 = a2;
        *(_QWORD *)(v2 + 232) = v30;
        *v30 = v18;
        *(_QWORD *)(a2 + 8) = v18;
        *(_BYTE *)(v2 + 64) |= 1u;
        goto LABEL_31;
      }
LABEL_36:
      __fastfail(3u);
    }
    v19 = v16 - 1;
    v20 = v16 == 3 && (*(_DWORD *)(v2 + 184) & 0x40000) != 0 && *(_BYTE *)(v15 + 2944) == 1;
    v21 = _InterlockedCompareExchange64((volatile signed __int64 *)v2, v19, v16);
    v16 = v21;
  }
  while ( v21 != v17 );
  if ( v21 < v19 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v2, 0LL, 0LL);
  }
  if ( v20 )
  {
    CmpDoQueueLateUnloadWorker(v15);
  }
LABEL_31:
  if ( !v11 )
  {
    return;
  }
  v22 = *(_QWORD *)(v11 + 32);
  v23 = *(_QWORD *)v11;
  while ( 2 )
  {
    v24 = v23;
    if ( v23 <= 1 )
    {
      v25 = (__int64 *)(v11 + 224);
      if ( (__int64 *)*v25 != v25 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v11, 1uLL, 0LL);
      }
      v26 = *(__int64 ***)(a2 + 8);
      if ( *v26 == (__int64 *)a2 )
      {
        *v25 = a2;
        *(_QWORD *)(v11 + 232) = v26;
        *v26 = v25;
        *(_QWORD *)(a2 + 8) = v25;
        *(_BYTE *)(v11 + 64) |= 1u;
        return;
      }
      goto LABEL_36;
    }
    v27 = v23 - 1;
    v28 = v23 == 3 && (*(_DWORD *)(v11 + 184) & 0x40000) != 0 && *(_BYTE *)(v22 + 2944) == 1;
    v29 = _InterlockedCompareExchange64((volatile signed __int64 *)v11, v27, v23);
    v23 = v29;
    if ( v29 != v24 )
    {
      continue;
    }
    break;
  }
  if ( v29 < v27 )
  {
    KeBugCheckEx(0x51u, 0x25uLL, v11, 0LL, 0LL);
  }
  if ( v28 )
  {
    CmpDoQueueLateUnloadWorker(v22);
  }
}

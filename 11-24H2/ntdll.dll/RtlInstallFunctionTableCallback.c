/*
 * XREFs of RtlInstallFunctionTableCallback
 * Callers:
 *     <none>
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlAvlInsertNodeEx
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     RtlStringCbCopyW
 *     ZwQuerySystemTime
 */

BOOLEAN __cdecl RtlInstallFunctionTableCallback(
        ULONG64 TableIdentifier,
        ULONG64 BaseAddress,
        ULONG Length,
        PGET_RUNTIME_FUNCTION_CALLBACK Callback,
        PVOID Context,
        PCWSTR OutOfProcessCallbackDll)
{
  __int64 v6; // rbp
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  int v13; // ebx
  HANDLE ProcessHeap; // rcx
  LARGE_INTEGER *Heap; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  bool v19; // r8
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  bool v22; // r8
  _QWORD *v23; // rax
  __int64 *v24; // rax
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // r8d

  v6 = Length;
  if ( (TableIdentifier & 3) != 3 || (Length & 0x80000000) != 0 )
  {
    return 0;
  }
  v10 = 0LL;
  if ( OutOfProcessCallbackDll )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( OutOfProcessCallbackDll[v11] );
    v10 = 2 * v11 + 2;
  }
  if ( LdrEnsureMrdataHeapExists() < 0 )
  {
    return 0;
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v13 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v13 == -1 )
      {
        goto LABEL_40;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v13 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    if ( v10 + 136 >= 0xFF000 )
    {
      goto LABEL_34;
    }
    ProcessHeap = LdrpMrdataHeap;
  }
  else
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
  }
  Heap = (LARGE_INTEGER *)RtlAllocateHeap(ProcessHeap, 0, v10 + 136);
  v16 = (__int64)Heap;
  if ( !Heap )
  {
LABEL_34:
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v25 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        goto LABEL_40;
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v25 - 1;
      if ( v25 == 1 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    return 0;
  }
  Heap[2].QuadPart = TableIdentifier;
  ZwQuerySystemTime(Heap + 3);
  *(_QWORD *)(v16 + 32) = BaseAddress;
  *(_QWORD *)(v16 + 40) = BaseAddress + v6;
  *(_QWORD *)(v16 + 64) = Context;
  *(_QWORD *)(v16 + 48) = BaseAddress;
  *(_QWORD *)(v16 + 56) = Callback;
  *(_DWORD *)(v16 + 80) = 2;
  *(_QWORD *)(v16 + 72) = 0LL;
  if ( OutOfProcessCallbackDll )
  {
    *(_QWORD *)(v16 + 72) = v16 + 136;
    RtlStringCbCopyW((_WORD *)(v16 + 136), v10, (__int64)OutOfProcessCallbackDll);
  }
  LdrProtectMrdata(0, v17);
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  v18 = (_QWORD *)RtlpDynamicCallbackTableTreeMin;
  v19 = 0;
  if ( !RtlpDynamicCallbackTableTreeMin )
  {
    goto LABEL_23;
  }
  while ( *(_QWORD *)(v16 + 32) < *(v18 - 7) )
  {
    v20 = (_QWORD *)*v18;
    if ( !*v18 )
    {
      goto LABEL_23;
    }
LABEL_33:
    v18 = v20;
  }
  v20 = (_QWORD *)v18[1];
  if ( v20 )
  {
    goto LABEL_33;
  }
  v19 = 1;
LABEL_23:
  RtlAvlInsertNodeEx(
    (unsigned __int64 *)&RtlpDynamicCallbackTableTreeMin,
    (unsigned __int64)v18,
    v19,
    (_QWORD *)(v16 + 88));
  v21 = (_QWORD *)RtlpDynamicCallbackTableTreeMax;
  v22 = 0;
  if ( !RtlpDynamicCallbackTableTreeMax )
  {
    goto LABEL_29;
  }
  while ( 2 )
  {
    if ( *(_QWORD *)(v16 + 40) < *(v21 - 10) )
    {
      v23 = (_QWORD *)*v21;
      if ( !*v21 )
      {
        goto LABEL_29;
      }
      goto LABEL_26;
    }
    v23 = (_QWORD *)v21[1];
    if ( v23 )
    {
LABEL_26:
      v21 = v23;
      continue;
    }
    break;
  }
  v22 = 1;
LABEL_29:
  RtlAvlInsertNodeEx(
    (unsigned __int64 *)&RtlpDynamicCallbackTableTreeMax,
    (unsigned __int64)v21,
    v22,
    (_QWORD *)(v16 + 112));
  v24 = (__int64 *)qword_1801EC068;
  if ( *(PVOID **)qword_1801EC068 != &RtlpDynamicFunctionTable )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v16 = &RtlpDynamicFunctionTable;
  *(_QWORD *)(v16 + 8) = v24;
  *v24 = v16;
  qword_1801EC068 = v16;
  RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  LdrProtectMrdata(1, v26);
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v27 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      *(_DWORD *)LdrpMrdataHeapUnprotected = v27 - 1;
      if ( v27 == 1 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      return 1;
    }
LABEL_40:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  return 1;
}

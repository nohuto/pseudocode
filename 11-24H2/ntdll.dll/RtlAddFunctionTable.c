/*
 * XREFs of RtlAddFunctionTable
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
 *     ZwQuerySystemTime
 */

BOOLEAN __cdecl RtlAddFunctionTable(PRUNTIME_FUNCTION FunctionTable, ULONG EntryCount, ULONG64 BaseAddress)
{
  int v6; // ebx
  HANDLE ProcessHeap; // rcx
  LARGE_INTEGER *Heap; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 BeginAddress; // rax
  PRUNTIME_FUNCTION v12; // r9
  ULONG v13; // r11d
  unsigned __int64 EndAddress; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdx
  bool v20; // r8
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  bool v23; // r8
  _QWORD *v24; // rax
  __int64 *v25; // rax
  __int64 v26; // rdx
  int v27; // ecx
  int v29; // r8d

  if ( LdrEnsureMrdataHeapExists() < 0 )
  {
    return 0;
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v6 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v6 == -1 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v6 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    ProcessHeap = LdrpMrdataHeap;
  }
  else
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
  }
  Heap = (LARGE_INTEGER *)RtlAllocateHeap(ProcessHeap, 0, 0x88uLL);
  v9 = (__int64)Heap;
  if ( !Heap )
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v29 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        goto LABEL_41;
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v29 - 1;
      if ( v29 == 1 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    }
    return 0;
  }
  Heap[2].QuadPart = (__int64)FunctionTable;
  Heap[10].HighPart = EntryCount;
  ZwQuerySystemTime(Heap + 3);
  BeginAddress = FunctionTable->BeginAddress;
  v12 = FunctionTable + 1;
  *(_QWORD *)(v9 + 32) = BeginAddress;
  v13 = 1;
  EndAddress = FunctionTable->EndAddress;
  *(_DWORD *)(v9 + 80) = 0;
  *(_QWORD *)(v9 + 40) = EndAddress;
  *(_QWORD *)(v9 + 48) = BaseAddress;
  if ( EntryCount > 1 )
  {
    v10 = 0LL;
    v15 = (unsigned int)BeginAddress;
    v16 = (unsigned int)EndAddress;
    do
    {
      if ( !(_DWORD)v10 && v12->BeginAddress < FunctionTable[v13 - 1].BeginAddress )
      {
        *(_DWORD *)(v9 + 80) = 1;
        v10 = 1LL;
      }
      v17 = v12->BeginAddress;
      BeginAddress = v15;
      if ( v17 < v15 )
      {
        *(_QWORD *)(v9 + 32) = v17;
        BeginAddress = (unsigned int)v17;
      }
      v18 = v12->EndAddress;
      EndAddress = v16;
      if ( v18 > v16 )
      {
        *(_QWORD *)(v9 + 40) = v18;
        EndAddress = (unsigned int)v18;
      }
      ++v12;
      ++v13;
      v15 = BeginAddress;
      v16 = EndAddress;
    }
    while ( v13 < EntryCount );
  }
  *(_QWORD *)(v9 + 32) = BaseAddress + BeginAddress;
  *(_QWORD *)(v9 + 40) = EndAddress + BaseAddress;
  LdrProtectMrdata(0, v10);
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  v19 = (_QWORD *)RtlpDynamicFunctionTableTreeMin;
  v20 = 0;
  if ( !RtlpDynamicFunctionTableTreeMin )
  {
    goto LABEL_23;
  }
  while ( *(_QWORD *)(v9 + 32) < *(v19 - 7) )
  {
    v21 = (_QWORD *)*v19;
    if ( !*v19 )
    {
      goto LABEL_23;
    }
LABEL_33:
    v19 = v21;
  }
  v21 = (_QWORD *)v19[1];
  if ( v21 )
  {
    goto LABEL_33;
  }
  v20 = 1;
LABEL_23:
  RtlAvlInsertNodeEx(
    (unsigned __int64 *)&RtlpDynamicFunctionTableTreeMin,
    (unsigned __int64)v19,
    v20,
    (_QWORD *)(v9 + 88));
  v22 = (_QWORD *)RtlpDynamicFunctionTableTreeMax;
  v23 = 0;
  if ( !RtlpDynamicFunctionTableTreeMax )
  {
    goto LABEL_29;
  }
  while ( 2 )
  {
    if ( *(_QWORD *)(v9 + 40) < *(v22 - 10) )
    {
      v24 = (_QWORD *)*v22;
      if ( !*v22 )
      {
        goto LABEL_29;
      }
      goto LABEL_26;
    }
    v24 = (_QWORD *)v22[1];
    if ( v24 )
    {
LABEL_26:
      v22 = v24;
      continue;
    }
    break;
  }
  v23 = 1;
LABEL_29:
  RtlAvlInsertNodeEx(
    (unsigned __int64 *)&RtlpDynamicFunctionTableTreeMax,
    (unsigned __int64)v22,
    v23,
    (_QWORD *)(v9 + 112));
  v25 = (__int64 *)qword_1801EC068;
  if ( *(PVOID **)qword_1801EC068 != &RtlpDynamicFunctionTable )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v9 = &RtlpDynamicFunctionTable;
  *(_QWORD *)(v9 + 8) = v25;
  *v25 = v9;
  qword_1801EC068 = v9;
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
LABEL_41:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  return 1;
}

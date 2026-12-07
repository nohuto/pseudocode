/*
 * XREFs of RtlAddGrowableFunctionTable
 * Callers:
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrEnsureMrdataHeapExists
 *     LdrProtectMrdata
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlAvlInsertNodeEx
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 *     ZwQuerySystemTime
 */

DWORD RtlAddGrowableFunctionTable(
        PVOID *DynamicTable,
        PRUNTIME_FUNCTION FunctionTable,
        DWORD EntryCount,
        DWORD MaximumEntryCount,
        ULONG_PTR RangeBase,
        ULONG_PTR RangeEnd)
{
  DWORD result; // eax
  int v10; // ebx
  HANDLE ProcessHeap; // rcx
  LARGE_INTEGER *Heap; // rax
  __int64 *v13; // rbx
  __int64 v14; // rdx
  NTSTATUS v15; // edi
  _QWORD *v16; // rdx
  bool v17; // r8
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  bool v20; // r8
  _QWORD *v21; // rax
  __int64 **v22; // rax
  HANDLE v23; // rcx
  int v24; // ecx
  __int64 v25; // rdx
  int v26; // edx
  __int128 ProcessInformation; // [rsp+20h] [rbp-28h] BYREF

  ProcessInformation = 0LL;
  if ( EntryCount > MaximumEntryCount || RangeBase >= RangeEnd )
  {
    __fastfail(5u);
  }
  result = LdrEnsureMrdataHeapExists();
  if ( (result & 0x80000000) == 0 )
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
      v10 = *(_DWORD *)LdrpMrdataHeapUnprotected;
      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
      {
        if ( v10 == -1 )
        {
          goto LABEL_7;
        }
      }
      else
      {
        RtlProtectHeap(LdrpMrdataHeap, 0);
      }
      *(_DWORD *)LdrpMrdataHeapUnprotected = v10 + 1;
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
    v13 = (__int64 *)Heap;
    if ( Heap )
    {
      Heap[2].QuadPart = (__int64)FunctionTable;
      Heap[10].HighPart = EntryCount;
      ZwQuerySystemTime(Heap + 3);
      v13[4] = RangeBase;
      v13[5] = RangeEnd;
      v13[6] = RangeBase;
      *((_DWORD *)v13 + 20) = 3;
      *(_QWORD *)&ProcessInformation = v13;
      BYTE8(ProcessInformation) = 0;
      v15 = NtSetInformationProcess(
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              ProcessDynamicFunctionTableInformation,
              &ProcessInformation,
              0x10u);
      if ( v15 >= 0 )
      {
        LdrProtectMrdata(0, v14);
        RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
        v16 = (_QWORD *)RtlpDynamicFunctionTableTreeMin;
        v17 = 0;
        if ( !RtlpDynamicFunctionTableTreeMin )
        {
          goto LABEL_22;
        }
        while ( 1 )
        {
          if ( (unsigned __int64)v13[4] < *(v16 - 7) )
          {
            v18 = (_QWORD *)*v16;
            if ( !*v16 )
            {
              goto LABEL_22;
            }
          }
          else
          {
            v18 = (_QWORD *)v16[1];
            if ( !v18 )
            {
              v17 = 1;
LABEL_22:
              RtlAvlInsertNodeEx(
                (unsigned __int64 *)&RtlpDynamicFunctionTableTreeMin,
                (unsigned __int64)v16,
                v17,
                v13 + 11);
              v19 = (_QWORD *)RtlpDynamicFunctionTableTreeMax;
              v20 = 0;
              if ( !RtlpDynamicFunctionTableTreeMax )
              {
                goto LABEL_28;
              }
              while ( 1 )
              {
                if ( (unsigned __int64)v13[5] >= *(v19 - 10) )
                {
                  v21 = (_QWORD *)v19[1];
                  if ( !v21 )
                  {
                    v20 = 1;
LABEL_28:
                    RtlAvlInsertNodeEx(
                      (unsigned __int64 *)&RtlpDynamicFunctionTableTreeMax,
                      (unsigned __int64)v19,
                      v20,
                      v13 + 14);
                    v22 = (__int64 **)qword_1801EC068;
                    if ( *(PVOID **)qword_1801EC068 != &RtlpDynamicFunctionTable )
                    {
                      __fastfail(3u);
                    }
                    *v13 = (__int64)&RtlpDynamicFunctionTable;
                    v13[1] = (__int64)v22;
                    *v22 = v13;
                    qword_1801EC068 = (__int64)v13;
                    RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
                    LdrProtectMrdata(1, v25);
                    *DynamicTable = v13;
                    if ( LdrControlFlowGuardEnforced() )
                    {
                      RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
                      v24 = *(_DWORD *)LdrpMrdataHeapUnprotected;
                      if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
                      {
LABEL_8:
                        *(_DWORD *)LdrpMrdataHeapUnprotected = v24 - 1;
                        if ( v24 == 1 )
                        {
                          RtlProtectHeap(LdrpMrdataHeap, 1u);
                        }
                        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
                        return v15;
                      }
LABEL_7:
                      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
                      __fastfail(0xEu);
                    }
                    return v15;
                  }
                }
                else
                {
                  v21 = (_QWORD *)*v19;
                  if ( !*v19 )
                  {
                    goto LABEL_28;
                  }
                }
                v19 = v21;
              }
            }
          }
          v16 = v18;
        }
      }
      if ( LdrControlFlowGuardEnforced() )
      {
        v23 = LdrpMrdataHeap;
      }
      else
      {
        v23 = NtCurrentPeb()->ProcessHeap;
      }
      RtlFreeHeap(v23, 0, v13);
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v24 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          goto LABEL_8;
        }
        goto LABEL_7;
      }
      return v15;
    }
    else
    {
      if ( LdrControlFlowGuardEnforced() )
      {
        RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
        v26 = *(_DWORD *)LdrpMrdataHeapUnprotected;
        if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
        {
          goto LABEL_7;
        }
        *(_DWORD *)LdrpMrdataHeapUnprotected = v26 - 1;
        if ( v26 == 1 )
        {
          RtlProtectHeap(LdrpMrdataHeap, 1u);
        }
        RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      }
      return -1073741670;
    }
  }
  return result;
}

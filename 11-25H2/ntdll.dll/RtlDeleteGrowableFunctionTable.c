/*
 * XREFs of RtlDeleteGrowableFunctionTable
 * Callers:
 *     RtlDeleteFunctionTable
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     NtSetInformationProcess
 *     RtlAcquireSRWLockExclusive
 *     RtlAvlRemoveNode
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlRaiseStatus
 *     RtlReleaseSRWLockExclusive
 */

void RtlDeleteGrowableFunctionTable(PVOID DynamicTable)
{
  bool v1; // zf
  int v3; // eax
  __int64 v4; // rdx
  int v5; // edi
  _QWORD *v6; // rdx
  PVOID *v7; // rax
  HANDLE ProcessHeap; // rcx
  __int64 v9; // rdx
  int v10; // edx
  __int128 ProcessInformation; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_DWORD *)DynamicTable + 20) == 3;
  ProcessInformation = 0LL;
  if ( !v1 )
  {
    RtlRaiseStatus(STATUS_INVALID_PARAMETER);
  }
  *(_QWORD *)&ProcessInformation = DynamicTable;
  BYTE8(ProcessInformation) = 1;
  v3 = NtSetInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessDynamicFunctionTableInformation,
         &ProcessInformation,
         0x10u);
  if ( v3 < 0 )
  {
    RtlRaiseStatus(v3);
  }
  LdrProtectMrdata(0, v4);
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v5 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v5 == -1 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v5 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  RtlAvlRemoveNode((unsigned __int64 *)&RtlpDynamicFunctionTableTreeMin, (__int64)DynamicTable + 88);
  RtlAvlRemoveNode((unsigned __int64 *)&RtlpDynamicFunctionTableTreeMax, (__int64)DynamicTable + 112);
  v6 = *(_QWORD **)DynamicTable;
  if ( *(PVOID *)(*(_QWORD *)DynamicTable + 8LL) != DynamicTable
    || (v7 = (PVOID *)*((_QWORD *)DynamicTable + 1), *v7 != DynamicTable) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  v6[1] = v7;
  RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  if ( LdrControlFlowGuardEnforced() )
  {
    ProcessHeap = LdrpMrdataHeap;
  }
  else
  {
    ProcessHeap = NtCurrentPeb()->ProcessHeap;
  }
  RtlFreeHeap(ProcessHeap, 0, DynamicTable);
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v10 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      *(_DWORD *)LdrpMrdataHeapUnprotected = v10 - 1;
      if ( v10 == 1 )
      {
        RtlProtectHeap(LdrpMrdataHeap, 1u);
      }
      RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
      goto LABEL_21;
    }
LABEL_13:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
LABEL_21:
  LdrProtectMrdata(1, v9);
}

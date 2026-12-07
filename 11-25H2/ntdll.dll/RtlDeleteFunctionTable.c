/*
 * XREFs of RtlDeleteFunctionTable
 * Callers:
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 * Callees:
 *     LdrControlFlowGuardEnforced
 *     LdrProtectMrdata
 *     RtlAcquireSRWLockExclusive
 *     RtlAvlRemoveNode
 *     RtlDeleteGrowableFunctionTable
 *     RtlFreeHeap
 *     RtlProtectHeap
 *     RtlReleaseSRWLockExclusive
 */

BOOLEAN __cdecl RtlDeleteFunctionTable(PRUNTIME_FUNCTION FunctionTable)
{
  __int64 v1; // rdx
  PRUNTIME_FUNCTION *i; // rbx
  int v4; // edi
  __int64 v5; // rdx
  BOOLEAN v6; // di
  int v8; // edi
  __int64 v9; // rdx
  int v10; // edx
  __int64 *v11; // rcx
  __int64 *v12; // rcx
  PRUNTIME_FUNCTION v13; // rcx
  PVOID *v14; // rax

  LdrProtectMrdata(0, v1);
  RtlAcquireSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  for ( i = (PRUNTIME_FUNCTION *)RtlpDynamicFunctionTable; ; i = (PRUNTIME_FUNCTION *)*i )
  {
    if ( i == (PRUNTIME_FUNCTION *)&RtlpDynamicFunctionTable )
    {
      RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
      LdrProtectMrdata(1, v5);
      return 0;
    }
    if ( i[2] == FunctionTable )
    {
      break;
    }
  }
  if ( LdrControlFlowGuardEnforced() )
  {
    RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
    v4 = *(_DWORD *)LdrpMrdataHeapUnprotected;
    if ( *(_DWORD *)LdrpMrdataHeapUnprotected )
    {
      if ( v4 == -1 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      RtlProtectHeap(LdrpMrdataHeap, 0);
    }
    *(_DWORD *)LdrpMrdataHeapUnprotected = v4 + 1;
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  }
  v8 = *((_DWORD *)i + 20);
  if ( v8 != 3 )
  {
    v11 = &RtlpDynamicCallbackTableTreeMin;
    if ( v8 != 2 )
    {
      v11 = &RtlpDynamicFunctionTableTreeMin;
    }
    RtlAvlRemoveNode((unsigned __int64 *)v11, (__int64)(i + 11));
    v12 = &RtlpDynamicCallbackTableTreeMax;
    if ( v8 != 2 )
    {
      v12 = &RtlpDynamicFunctionTableTreeMax;
    }
    RtlAvlRemoveNode((unsigned __int64 *)v12, (__int64)(i + 14));
    v13 = *i;
    if ( *(PRUNTIME_FUNCTION **)&(*i)->UnwindInfoAddress != i || (v14 = (PVOID *)i[1], *v14 != i) )
    {
      __fastfail(3u);
    }
    *v14 = v13;
    *(_QWORD *)&v13->UnwindInfoAddress = v14;
  }
  v6 = 1;
  RtlReleaseSRWLockExclusive(&RtlpDynamicFunctionTableLock);
  LdrProtectMrdata(1, v9);
  if ( *((_DWORD *)i + 20) == 3 )
  {
    RtlDeleteGrowableFunctionTable(i);
  }
  else if ( LdrControlFlowGuardEnforced() )
  {
    RtlFreeHeap(LdrpMrdataHeap, 0, i);
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, i);
  }
  if ( !LdrControlFlowGuardEnforced() )
  {
    return v6;
  }
  RtlAcquireSRWLockExclusive(&LdrpMrdataLock);
  v10 = *(_DWORD *)LdrpMrdataHeapUnprotected;
  if ( !*(_DWORD *)LdrpMrdataHeapUnprotected )
  {
LABEL_8:
    RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
    __fastfail(0xEu);
  }
  *(_DWORD *)LdrpMrdataHeapUnprotected = v10 - 1;
  if ( v10 == 1 )
  {
    RtlProtectHeap(LdrpMrdataHeap, 1u);
  }
  RtlReleaseSRWLockExclusive(&LdrpMrdataLock);
  return 1;
}

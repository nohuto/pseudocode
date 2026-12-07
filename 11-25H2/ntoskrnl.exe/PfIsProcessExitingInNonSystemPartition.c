/*
 * XREFs of PfIsProcessExitingInNonSystemPartition
 * Callers:
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiQueuePageAccessLog
 *     PfpReturnAccessBuffer
 * Callees:
 *     <none>
 */

char __fastcall PfIsProcessExitingInNonSystemPartition(__int64 a1, __int64 a2)
{
  if ( *(PVOID *)a1 == PspSystemPartition || (*(_DWORD *)(a2 + 500) & 4) == 0 )
  {
    return 0;
  }
  else
  {
    return *(_DWORD *)(*(_QWORD *)a1 + 136LL) & 1;
  }
}

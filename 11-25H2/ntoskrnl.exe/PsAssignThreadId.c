/*
 * XREFs of PsAssignThreadId
 * Callers:
 *     KiAllocateDpcDelegateThread
 *     KiAllocateSmtIsolationThread
 *     PspAllocateThread
 * Callees:
 *     ExCreateHandle
 */

__int64 __fastcall PsAssignThreadId(__int64 a1)
{
  __int64 Handle; // rax

  Handle = ExCreateHandle((unsigned int *)PspCidTable, a1);
  *(_QWORD *)(a1 + 1296) = Handle;
  return Handle == 0 ? 0xC000009A : 0;
}

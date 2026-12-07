/*
 * XREFs of VmpProcessContextCleanup
 * Callers:
 *     PspProcessDelete
 *     VmpProcessContextSetup
 * Callees:
 *     <none>
 */

__int64 __fastcall VmpProcessContextCleanup(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 112);
  if ( result )
  {
    NT_ASSERT("ReadNoFence64(&ProcessContext->PreallocateForRangeCreateCount) == 0");
  }
  return result;
}

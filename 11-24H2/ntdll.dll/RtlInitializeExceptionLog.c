/*
 * XREFs of RtlInitializeExceptionLog
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 */

PVOID RtlInitializeExceptionLog()
{
  PVOID result; // rax

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x11620uLL);
  RtlpExceptionLog2 = (__int64)result;
  if ( result )
  {
    result = memset_thunk_772440563353939046(result, 0, 0x11620uLL);
    RtlpExceptionLogSize = 50;
  }
  return result;
}

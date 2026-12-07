/*
 * XREFs of NpQueryVirtualMemory
 * Callers:
 *     LdrpIsImageAddress
 *     RtlFreeHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpFreeUserBlock
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetHeapProtection
 *     RtlpHpEnvQueryVA
 * Callees:
 *     <none>
 */

__int64 NpQueryVirtualMemory()
{
  __int64 result; // rax

  result = 35LL;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}

/*
 * XREFs of NpSetInformationVirtualMemory
 * Callers:
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhSubsegmentPrefetchRange
 * Callees:
 *     <none>
 */

__int64 NpSetInformationVirtualMemory()
{
  __int64 result; // rax

  result = 433LL;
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

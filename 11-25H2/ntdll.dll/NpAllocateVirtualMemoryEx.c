/*
 * XREFs of NpAllocateVirtualMemoryEx
 * Callers:
 *     RtlpHpEnvAllocVA
 * Callees:
 *     <none>
 */

__int64 NpAllocateVirtualMemoryEx()
{
  __int64 result; // rax

  result = 120LL;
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

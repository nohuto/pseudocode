/*
 * XREFs of NpOpenThread
 * Callers:
 *     RtlpHpEnvThreadSuspend
 *     RtlpHpEnvThreadSuspend_Old
 * Callees:
 *     <none>
 */

__int64 NpOpenThread()
{
  __int64 result; // rax

  result = 314LL;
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

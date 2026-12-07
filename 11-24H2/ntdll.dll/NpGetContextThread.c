/*
 * XREFs of NpGetContextThread
 * Callers:
 *     RtlpHpEnvThreadSuspend_Old
 * Callees:
 *     <none>
 */

__int64 NpGetContextThread()
{
  __int64 result; // rax

  result = 251LL;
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

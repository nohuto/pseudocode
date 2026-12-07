/*
 * XREFs of NpResumeThread
 * Callers:
 *     RtlpHpEnvThreadSuspend_Old
 *     RtlpHpLfhPrivateSlotListCompact
 * Callees:
 *     <none>
 */

__int64 NpResumeThread()
{
  __int64 result; // rax

  result = 82LL;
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

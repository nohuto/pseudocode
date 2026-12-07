/*
 * XREFs of NpClose
 * Callers:
 *     LdrpLoadPatchedNtdll
 *     RtlpHpEnvThreadSuspend
 *     RtlpHpEnvThreadSuspend_Old
 *     RtlpHpLfhPrivateSlotListCompact
 * Callees:
 *     <none>
 */

__int64 NpClose()
{
  __int64 result; // rax

  result = 15LL;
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

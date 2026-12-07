/*
 * XREFs of NtSetUuidSeed
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtSetUuidSeed(PCHAR Seed)
{
  NTSTATUS result; // eax

  result = 452;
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

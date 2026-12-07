/*
 * XREFs of NtQueryDefaultLocale
 * Callers:
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryDefaultLocale(BOOLEAN UserProfile, PLCID DefaultLocaleId)
{
  NTSTATUS result; // eax

  result = 21;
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

/*
 * XREFs of ZwSetDefaultUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetDefaultUILanguage(LANGID DefaultUILanguageId)
{
  NTSTATUS result; // eax

  result = 415;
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

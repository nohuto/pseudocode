/*
 * XREFs of NtApphelpCacheControl
 * Callers:
 *     CompatCachepLookupCdb
 * Callees:
 *     <none>
 */

NTSTATUS NtApphelpCacheControl(AHC_SERVICE_CLASS ServiceClass, PVOID ServiceContext)
{
  NTSTATUS result; // eax

  result = 76;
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

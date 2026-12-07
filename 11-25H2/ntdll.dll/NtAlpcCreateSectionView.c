/*
 * XREFs of NtAlpcCreateSectionView
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtAlpcCreateSectionView(HANDLE PortHandle, ULONG Flags, PALPC_DATA_VIEW_ATTR ViewAttributes)
{
  NTSTATUS result; // eax

  result = STATUS_ABANDONED;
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

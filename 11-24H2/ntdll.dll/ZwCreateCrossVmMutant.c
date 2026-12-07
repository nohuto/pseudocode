/*
 * XREFs of ZwCreateCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwCreateCrossVmMutant(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        ULONG CrossVmEventFlags,
        LPCGUID VMID,
        LPCGUID ServiceID)
{
  NTSTATUS result; // eax

  result = 170;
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

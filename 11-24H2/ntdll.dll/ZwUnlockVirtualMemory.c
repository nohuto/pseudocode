/*
 * XREFs of ZwUnlockVirtualMemory
 * Callers:
 *     RtlLockCurrentThread
 *     RtlLockMemoryZone
 *     RtlpUnlockStack
 *     RtlUnlockCurrentThread
 *     RtlUnlockMemoryZone
 *     RtlUnlockModuleSection
 * Callees:
 *     <none>
 */

NTSTATUS ZwUnlockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  NTSTATUS result; // eax

  result = 479;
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

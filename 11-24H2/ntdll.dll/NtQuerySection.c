/*
 * XREFs of NtQuerySection
 * Callers:
 *     AvrfMiniLoadDll
 *     PsspDumpObject_Section
 *     RtlGetImageFileMachines
 * Callees:
 *     <none>
 */

NTSTATUS NtQuerySection(
        HANDLE SectionHandle,
        SECTION_INFORMATION_CLASS SectionInformationClass,
        PVOID SectionInformation,
        SIZE_T SectionInformationLength,
        PSIZE_T ReturnLength)
{
  NTSTATUS result; // eax

  result = 81;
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

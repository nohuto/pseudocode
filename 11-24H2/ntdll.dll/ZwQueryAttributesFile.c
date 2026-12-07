/*
 * XREFs of ZwQueryAttributesFile
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrAddDllDirectory
 *     LdrpGetNtPathFromDosPath
 *     LdrpIsReparsePoint
 *     LdrpResValidateFilePath
 *     RtlDoesFileExists_UstrEx
 *     RtlDosSearchPath_Ustr
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryAttributesFile(PCOBJECT_ATTRIBUTES ObjectAttributes, PFILE_BASIC_INFORMATION FileInformation)
{
  NTSTATUS result; // eax

  result = 61;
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

/*
 * XREFs of ACPIWriteEmcaSupportToRegistry
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     OSCreateHandle
 *     OSWriteRegValue
 */

NTSTATUS __fastcall ACPIWriteEmcaSupportToRegistry(char *Data)
{
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  result = OSCreateHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &Handle);
  if ( result >= 0 )
  {
    OSWriteRegValue("EMcaLoggingSupport", Handle, Data, 1u);
    result = OSWriteRegValue("EMcaL1DirectoryBase", Handle, Data + 8, 8u);
    if ( Handle )
    {
      return ZwClose(Handle);
    }
  }
  return result;
}

/*
 * XREFs of ACPIWriteStrictS4SupportToRegistry
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     OSCreateHandle
 *     OSWriteRegValue
 */

NTSTATUS ACPIWriteStrictS4SupportToRegistry()
{
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  result = OSCreateHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &Handle);
  if ( result >= 0 )
  {
    result = OSWriteRegValue("StrictS4CheckSupport", Handle, &AcpiStrictS4Supported, 1u);
    if ( Handle )
    {
      return ZwClose(Handle);
    }
  }
  return result;
}

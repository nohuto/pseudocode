/*
 * XREFs of AcpiUseFlexibleOscHandoff
 * Callers:
 *     DriverEntry
 * Callees:
 *     OSOpenHandle
 *     OSReadRegValue
 */

bool AcpiUseFlexibleOscHandoff()
{
  bool v0; // bl
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  Handle = 0LL;
  v0 = 0;
  if ( (int)OSOpenHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &Handle) >= 0 )
  {
    v4 = 0LL;
    v2 = 4;
    if ( (int)OSReadRegValue("UseFlexibleOscHandoff", Handle, &v4, &v2) >= 0 && v2 == 4 )
    {
      v0 = v4 != 0;
    }
    ZwClose(Handle);
  }
  return v0;
}

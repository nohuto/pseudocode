/*
 * XREFs of ACPIInternalDeviceQueryResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusIrpUnhandled
 *     ACPIInternalGetDeviceExtension
 *     ACPIPccInterruptDeviceQueryResourceRequirements
 */

__int64 __fastcall ACPIInternalDeviceQueryResourceRequirements(ULONG_PTR a1, _IRP *a2)
{
  __int64 DeviceExtension; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( strstr(*(const char **)(DeviceExtension + 608), "ACPI\\PccInt") )
  {
    return ACPIPccInterruptDeviceQueryResourceRequirements(a1, a2);
  }
  else
  {
    return ACPIBusIrpUnhandled(a1, a2);
  }
}

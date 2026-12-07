/*
 * XREFs of GsDriverEntry
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie
 *     DriverEntry
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

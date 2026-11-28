/*
 * XREFs of GsDriverEntry @ 0x180054010
 * Callers:
 *     <none>
 * Callees:
 *     DriverEntry @ 0x180029360 (DriverEntry.c)
 *     __security_init_cookie @ 0x180054044 (__security_init_cookie.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

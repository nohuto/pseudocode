/*
 * XREFs of GsDriverEntry @ 0x180045010
 * Callers:
 *     <none>
 * Callees:
 *     DriverEntry @ 0x1800389C0 (DriverEntry.c)
 *     __security_init_cookie @ 0x180045044 (__security_init_cookie.c)
 */

NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

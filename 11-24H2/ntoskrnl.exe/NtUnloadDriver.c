/*
 * XREFs of NtUnloadDriver
 * Callers:
 *     <none>
 * Callees:
 *     IopUnloadDriver
 */

NTSTATUS NtUnloadDriver(PCUNICODE_STRING DriverServiceName)
{
  return IopUnloadDriver((UNICODE_STRING *)DriverServiceName, 0);
}

/*
 * XREFs of NtLoadDriver
 * Callers:
 *     <none>
 * Callees:
 *     IopLoadDriverImage
 */

NTSTATUS NtLoadDriver(PCUNICODE_STRING DriverServiceName)
{
  return IopLoadDriverImage(DriverServiceName);
}

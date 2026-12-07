/*
 * XREFs of NtProcessStartup
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie
 *     NtProcessStartup_AfterSecurityCookieInitialized
 */

NTSTATUS __stdcall __noreturn NtProcessStartup(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  NtProcessStartup_AfterSecurityCookieInitialized((__int64)DriverObject);
  JUMPOUT(0x140001026LL);
}

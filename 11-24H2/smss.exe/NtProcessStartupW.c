/*
 * XREFs of NtProcessStartupW
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie
 *     NtProcessStartupW_AfterSecurityCookieInitialized
 */

NTSTATUS __stdcall __noreturn NtProcessStartupW(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  NtProcessStartupW_AfterSecurityCookieInitialized((__int64)DriverObject);
  JUMPOUT(0x1400010D6LL);
}

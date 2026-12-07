/*
 * XREFs of ?IsOS_OS_PROFESSIONAL@@YAHXZ
 * Callers:
 *     ?GetSystemInformation@CShellDispatch@@UEAAJPEAGPEAUtagVARIANT@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

BOOL IsOS_OS_PROFESSIONAL(void)
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v2; // [rsp+13Ah] [rbp-1Eh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
  {
    if ( VersionInformation.dwPlatformId != 2 )
    {
      return 0;
    }
    result = 1;
    if ( v2 != 1 )
    {
      return 0;
    }
  }
  return result;
}

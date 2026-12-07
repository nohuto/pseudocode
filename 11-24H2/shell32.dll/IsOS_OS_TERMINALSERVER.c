/*
 * XREFs of ?IsOS_OS_TERMINALSERVER@@YAHXZ
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

BOOL IsOS_OS_TERMINALSERVER(void)
{
  BOOL result; // eax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  __int16 v2; // [rsp+138h] [rbp-20h]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  result = GetVersionExW(&VersionInformation);
  if ( result )
  {
    return (v2 & 0x10) != 0 && (v2 & 0x100) == 0;
  }
  return result;
}

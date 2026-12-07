/*
 * XREFs of ?IsAuditMode@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@YA_NXZ
 * Callers:
 *     ?LoadWinUIFrameworkPackage@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?LoadWinUIFrameworkPackage@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callees:
 *     RegExists
 *     RegGetDword
 */

char __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::IsAuditMode(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation *this)
{
  __int64 v1; // r8
  char v2; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( !(unsigned int)RegExists(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", L"AuditBoot")
    || !(unsigned int)RegGetDword(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status", v1) )
  {
    hKey = 0LL;
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) || !hKey )
    {
      SetLastError(0);
      return v2;
    }
    RegCloseKey(hKey);
    SetLastError(0);
  }
  return 1;
}

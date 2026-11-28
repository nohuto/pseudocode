/*
 * XREFs of ?GetDynamicResourcePath@@YAJPEAPEA_WPEAH1@Z @ 0x18025A4FC
 * Callers:
 *     ?DeleteUserStatsFile@@YAJXZ @ 0x1800FCF24 (-DeleteUserStatsFile@@YAJXZ.c)
 * Callees:
 *     ?FailFastWithHR@@YAXJ_K0@Z @ 0x1800FD054 (-FailFastWithHR@@YAXJ_K0@Z.c)
 */

__int64 __fastcall GetDynamicResourcePath(PWSTR *ppszPath, int *a2, int *a3)
{
  unsigned int v4; // ebx
  WCHAR *v7; // rax
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0;
  *a2 = 0;
  *a3 = 0;
  v7 = (WCHAR *)CoTaskMemAlloc(0x208uLL);
  *ppszPath = v7;
  if ( v7 )
  {
    if ( ExpandEnvironmentStringsW(L"%localappdata%\\Microsoft", v7, 0x104u) - 1 <= 0x103
      && _o__wcsicmp((const wchar_t *)L"%localappdata%\\Microsoft", (const wchar_t *)*ppszPath) )
    {
      if ( *ppszPath )
      {
        if ( StrStrIW(*ppszPath, L"\\WPNETWORK")
          || StrStrIW(*ppszPath, L"\\SYSTEM\\")
          || StrStrIW(*ppszPath, L"\\DefApps\\") )
        {
          CoTaskMemFree(*ppszPath);
          *a3 = 1;
LABEL_13:
          *ppszPath = 0LL;
          return (unsigned int)SHGetKnownFolderPath(&FOLDERID_SharedData, 0x8000u, 0LL, ppszPath);
        }
        if ( *ppszPath )
        {
          *a2 = 1;
          return v4;
        }
      }
      return (unsigned int)SHGetKnownFolderPath(&FOLDERID_SharedData, 0x8000u, 0LL, ppszPath);
    }
    CoTaskMemFree(*ppszPath);
    goto LABEL_13;
  }
  v4 = -2147467261;
  FailFastWithHR(-2147467261, retaddr, 0x222uLL);
  return v4;
}

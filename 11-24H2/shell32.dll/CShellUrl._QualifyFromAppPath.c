/*
 * XREFs of ?_QualifyFromAppPath@CShellUrl@@AEAAJPEBGK@Z
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z
 * Callees:
 *     ?_CanContinue@CShellUrl@@AEAAJXZ
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     Str_SetPtrW
 */

__int64 __fastcall CShellUrl::_QualifyFromAppPath(LPWSTR *this, char *a2)
{
  HRESULT CanContinue; // ebx
  const WCHAR *ArgsW; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszSubKey[264]; // [rsp+260h] [rbp+160h] BYREF

  CanContinue = CShellUrl::_CanContinue((CShellUrl *)this);
  if ( CanContinue >= 0 )
  {
    pcbData[0] = 520;
    CanContinue = -2147467259;
    StringCchCopyW((char *)pszPath, 260LL, a2);
    PathRemoveArgsW(pszPath);
    lstrlenW(pszPath);
    PathCchAddExtension(pszPath, 0x104uLL, L".exe");
    PathUnquoteSpacesW(pszPath);
    StringCchPrintfW(pszSubKey, 260LL, L"%s\\%s", L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\App Paths", pszPath);
    if ( !SHRegGetValueW(HKEY_CURRENT_USER, pszSubKey, 0LL, 2, 0LL, pszPath, pcbData)
      || !SHRegGetValueW(HKEY_LOCAL_MACHINE, pszSubKey, 0LL, 2, 0LL, pszPath, pcbData) )
    {
      CanContinue = CShellUrl::_GeneratePidl((CShellUrl *)this, pszPath, 1);
      ArgsW = PathGetArgsW((LPCWSTR)a2);
      Str_SetPtrW(this + 4, ArgsW);
    }
  }
  return (unsigned int)CanContinue;
}

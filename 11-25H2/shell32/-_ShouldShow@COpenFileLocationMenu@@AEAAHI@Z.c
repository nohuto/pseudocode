/*
 * XREFs of ?_ShouldShow@COpenFileLocationMenu@@AEAAHI@Z @ 0x180225DC0
 * Callers:
 *     ?QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180188530 (-QueryContextMenu@COpenFileLocationMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall COpenFileLocationMenu::_ShouldShow(COpenFileLocationMenu *this, __int16 a2)
{
  BOOL v2; // ebx
  __int64 v3; // rcx
  DWORD v4; // edi
  int v5; // eax
  LPCWSTR pszStr1; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD Type; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cchValueName; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Data[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+270h] [rbp+170h] BYREF

  v2 = 1;
  if ( (a2 & 0x100) == 0 )
  {
    v3 = *((_QWORD *)this + 5);
    pszStr1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v3 + 40LL))(v3, 2147647488LL, &pszStr1) >= 0 )
    {
      hKey = 0LL;
      if ( !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OpenContainingFolderHiddenList",
              0,
              0x20019u,
              &hKey) )
      {
        Type = 0;
        v4 = 0;
        cbData = 520;
        cchValueName = 260;
        do
        {
          if ( RegEnumValueW(hKey, v4, ValueName, &cchValueName, 0LL, &Type, (LPBYTE)Data, &cbData) )
            break;
          if ( Type == 1 )
          {
            v5 = lstrlenW(Data);
            v2 = StrCmpNICW(pszStr1, Data, v5) && !(unsigned int)PathIsEqualOrSubFolder(Data, pszStr1);
          }
          else if ( Type == 2 )
          {
            SHExpandEnvironmentStringsW(Data, ValueName, 260LL);
            v2 = PathIsEqualOrSubFolder(ValueName, pszStr1) == 0;
          }
          ++v4;
          cbData = 520;
          cchValueName = 260;
        }
        while ( v2 );
        RegCloseKey(hKey);
      }
      CoTaskMemFree((LPVOID)pszStr1);
    }
  }
  return v2;
}

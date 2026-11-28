/*
 * XREFs of DllInstall @ 0x18029C580
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18000F884 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180138D38 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x180292F8C (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x1802936FC (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ?Shell32RegTypeLib@@YAJXZ @ 0x1802948D4 (-Shell32RegTypeLib@@YAJXZ.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802953C4 (-_ApplyPassiveFTP@@YAXXZ.c)
 *     ?_DefaultVisualEffects@@YAXXZ @ 0x180295660 (-_DefaultVisualEffects@@YAXXZ.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x18029B9FC (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_NoDriveAutorunTweak@@YAXXZ @ 0x18029BCD4 (-_NoDriveAutorunTweak@@YAXXZ.c)
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x18029BDF4 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HRESULT __stdcall DllInstall(BOOL bInstall, PCWSTR pszCmdLine)
{
  unsigned __int16 *v3; // rcx
  int v4; // eax
  int AutolistShortcutsInLinksDir; // ebx
  HKEY v6; // rax
  HKEY v7; // rdi
  HMODULE LibraryW; // rax
  HMODULE v9; // rdi
  void (*ProcAddress)(void); // rax
  int v11; // eax
  HKEY hKey; // [rsp+30h] [rbp-50h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-48h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+44h] [rbp-3Ch] BYREF
  int v17; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+4Ch] [rbp-34h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v19; // [rsp+50h] [rbp-30h] BYREF

  if ( !bInstall )
    return -2147467263;
  ProductType = NtProductWinNt;
  RtlGetNtProductType(&ProductType);
  if ( !pszCmdLine || StrCmpICW(pszCmdLine, L"U") )
  {
    v11 = Shell32RegTypeLib();
    AutolistShortcutsInLinksDir = 0;
    if ( v11 < 0 )
      AutolistShortcutsInLinksDir = v11;
    SHPrepareKnownFoldersCommon();
  }
  else
  {
    _UpdateSIDsOnLibraries();
    if ( GetSystemMetrics(86) )
    {
      hKey = 0LL;
      v17 = 0;
      v16 = 4;
      if ( (unsigned int)SKGetValueW(1LL, L"Advanced", L"AutoCheckSelect", 0LL, &v17, &v16) )
      {
        *(_OWORD *)&v19.iSortDirection = 0LL;
        *((_DWORD *)&v19 + 7) = 8;
        *(_OWORD *)&v19 = 0LL;
        SHGetSetSettings(&v19, 0x800000u, 1);
      }
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
              0,
              0x20019u,
              &hKey) )
      {
        if ( RegQueryValueExW(hKey, L"MenuDropAlignment", 0LL, 0LL, 0LL, 0LL) == 2 )
        {
          v4 = IsBiDiLocalizedSystemEx(v3);
          SystemParametersInfoW(0x1Cu, v4 == 0, 0LL, 3u);
        }
        RegCloseKey(hKey);
      }
    }
    SHPrepareKnownFoldersUser();
    ppv = 0LL;
    AutolistShortcutsInLinksDir = CoCreateInstance(
                                    &GUID_f235ce7d_b143_4d4f_ad93_64e48d53a5fb,
                                    0LL,
                                    1u,
                                    &GUID_a768a74d_ae70_45d6_9997_ea0c0bd5513e,
                                    &ppv);
    if ( AutolistShortcutsInLinksDir >= 0 )
    {
      AutolistShortcutsInLinksDir = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 32LL))(ppv);
      if ( AutolistShortcutsInLinksDir >= 0 )
        AutolistShortcutsInLinksDir = CreateAutolistShortcutsInLinksDir();
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( AutolistShortcutsInLinksDir >= 0 )
      AutolistShortcutsInLinksDir = 0;
    LODWORD(v6) = SHGetShellKeyEx((LPCWSTR)0x5021);
    v7 = v6;
    if ( v6 )
    {
      SHDeleteKeyA(v6, 0LL);
      RegCloseKey(v7);
    }
    _ApplyPassiveFTP();
    _DeleteOldRemovableLinks();
    LibraryW = LoadLibraryW(L"mydocs.dll");
    v9 = LibraryW;
    if ( LibraryW )
    {
      ProcAddress = (void (*)(void))GetProcAddress(LibraryW, "PerUserInit");
      if ( ProcAddress )
        ProcAddress();
      FreeLibrary(v9);
    }
    _DefaultVisualEffects();
    if ( !(unsigned int)IsOS_OS_ANYSERVER() )
      _NoDriveAutorunTweak();
    MigrateFavoriteLinks();
    v18 = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
           L"PackageListVersion",
           &v18) < 0 )
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
        L"PackageListVersion",
        0);
  }
  return AutolistShortcutsInLinksDir;
}

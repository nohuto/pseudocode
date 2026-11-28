/*
 * XREFs of ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180503868
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1800E2C70 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_IsSpotlightEnabled@@YAXPEA_N0@Z @ 0x1800E2798 (-_IsSpotlightEnabled@@YAXPEA_N0@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18013AA30 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180165BC4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DF718 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180236C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopWallpaper::s_UpdateImageHistory(unsigned __int16 *a1)
{
  int v2; // ebx
  unsigned int v3; // r15d
  unsigned int v4; // edi
  const WCHAR *v5; // r14
  unsigned int i; // edi
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r9
  __int64 v9; // rax
  void (__fastcall *bIgnoreCase)(void **); // [rsp+20h] [rbp-E0h]
  bool v12; // [rsp+30h] [rbp-D0h] BYREF
  bool v13; // [rsp+31h] [rbp-CFh] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v18[16]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 0;
  if ( !*a1 )
    return 0LL;
  v12 = 0;
  v13 = 0;
  _IsSpotlightEnabled(&v12, &v13);
  if ( v12 && (v13 || IsDesktopSpotlightImage(a1)) )
    return 0LL;
  v3 = 0;
  bIgnoreCase = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free;
  `eh vector constructor iterator'(
    (char *)v18,
    24LL,
    5LL,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v4 = 0;
  do
  {
    if ( v4 >= 5 )
      break;
    LODWORD(bIgnoreCase) = v4;
    v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
    if ( v2 >= 0 )
    {
      pszPath = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszPath);
      v16 = -1LL;
      v17 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (void **)&pszPath) >= 0 )
      {
        v5 = pszPath;
        if ( PathFileExistsW(pszPath) )
        {
          if ( CompareStringOrdinal(v5, -1, a1, -1, 1) != 2 )
            v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (LPVOID *)&v18[3 * v3++],
                   (__int64)v5,
                   0xFFFFFFFFFFFFFFFFuLL);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&pszPath);
    }
    ++v4;
  }
  while ( v2 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v2 >= 0 && i < 5; ++i )
    {
      LODWORD(bIgnoreCase) = i;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v2 >= 0 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= 5 )
        break;
      LODWORD(bIgnoreCase) = v7;
      v2 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", bIgnoreCase);
      if ( v2 >= 0 )
      {
        if ( !v7 )
        {
          v8 = a1;
LABEL_28:
          v2 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 v8);
          goto LABEL_29;
        }
        v9 = v7 - 1;
        if ( (unsigned int)v9 < v3 )
        {
          v8 = v18[3 * v9];
          goto LABEL_28;
        }
      }
LABEL_29:
      ++v7;
    }
    while ( v2 >= 0 );
  }
  `eh vector destructor iterator'(
    (char *)v18,
    24LL,
    5LL,
    (void (__fastcall *)(char *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free);
  return (unsigned int)v2;
}

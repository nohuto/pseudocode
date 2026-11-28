/*
 * XREFs of SHCreatePropSheetExtArrayEx @ 0x1802CEDD0
 * Callers:
 *     SHCreatePropSheetExtArray @ 0x1802CEDC0 (SHCreatePropSheetExtArray.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataObject@@@Z @ 0x1802CEBF4 (-InitPropSheetExt@@YAHPEAPEAUIShellPropSheetExt@@PEBGW4EXTCOCREATEFLAGS@@PEAUHKEY__@@PEAUIDataOb.c)
 *     SHDestroyPropSheetExtArray @ 0x1802CEFB0 (SHDestroyPropSheetExtArray.c)
 */

HPSXA __fastcall SHCreatePropSheetExtArrayEx(HKEY hKey, LPCWSTR lpSubKey, unsigned int a3, __int64 a4)
{
  unsigned __int64 v5; // rax
  DWORD v6; // edi
  HPSXA v7; // rbx
  HPSXA v11; // rax
  __int64 v12; // r8
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[64]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pvData[528]; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 16LL * a3;
  v6 = 0;
  v7 = 0LL;
  if ( v5 <= 0xFFFFFFFF )
  {
    v11 = (HPSXA)LocalAlloc(0x40u, (unsigned int)v5);
    v7 = v11;
    if ( !v11 )
      goto LABEL_14;
    hKeya = 0LL;
    *((_DWORD *)v11 + 1) = a3;
    if ( RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &hKeya) )
    {
LABEL_15:
      SHDestroyPropSheetExtArray(v7);
      return 0LL;
    }
    hkey = 0LL;
    if ( !RegOpenKeyExW(hKeya, L"shellex\\PropertySheetHandlers", 0, 9u, &hkey) )
    {
      while ( *(_DWORD *)v7 < *((_DWORD *)v7 + 1) && !RegEnumKeyW(hkey, v6, Name, 0x40u) )
      {
        pcbData[0] = 520;
        if ( !SHRegGetValueW(hkey, Name, 0LL, 2, 0LL, pvData, pcbData)
          && (unsigned int)InitPropSheetExt((_QWORD *)v7 + *(_DWORD *)v7 + 1, (__int64)pvData, v12, (__int64)hKey, a4) )
        {
          ++*(_DWORD *)v7;
        }
        ++v6;
      }
      RegCloseKey(hkey);
      v6 = 1;
    }
    RegCloseKey(hKeya);
    if ( !v6 )
    {
LABEL_14:
      if ( v7 )
        goto LABEL_15;
    }
  }
  return v7;
}

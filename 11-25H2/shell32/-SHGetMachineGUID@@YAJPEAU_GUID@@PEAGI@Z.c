/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180294664
 * Callers:
 *     ?TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z @ 0x180294B20 (-TagLocationWithMachineGUID@@YAJW4TLWMGFLAGS@@PEAUILocationDescription@@@Z.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1802A8964 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800B60BC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  int v3; // ebx
  LSTATUS v4; // eax
  unsigned __int16 *v5; // rsi
  LSTATUS ValueW; // eax
  unsigned __int64 v8; // [rsp+48h] [rbp-29h] BYREF
  PVOID pvData; // [rsp+50h] [rbp-21h] BYREF
  HKEY hkey; // [rsp+58h] [rbp-19h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-11h] BYREF
  wchar_t pszDest[40]; // [rsp+68h] [rbp-9h] BYREF

  pvData = 0LL;
  v8 = 0LL;
  v3 = StringCchCopyExW(pszDest, 0x27uLL, L"{", (unsigned __int16 **)&pvData, &v8, 0);
  if ( v3 >= 0 )
  {
    hkey = 0LL;
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( v3 >= 0 )
    {
      if ( 2 * (unsigned __int64)(unsigned int)v8 > 0xFFFFFFFF )
      {
        pcbData = -1;
        v3 = -2147024362;
      }
      else
      {
        v5 = (unsigned __int16 *)pvData;
        pcbData = 2 * v8;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, &pcbData);
        v3 = ValueW;
        if ( ValueW > 0 )
          v3 = (unsigned __int16)ValueW | 0x80070000;
        if ( v3 >= 0 )
          v3 = StringCchCatW(v5, v8, (char *)L"}");
      }
      RegCloseKey(hkey);
      if ( v3 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(pszDest, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v3;
}

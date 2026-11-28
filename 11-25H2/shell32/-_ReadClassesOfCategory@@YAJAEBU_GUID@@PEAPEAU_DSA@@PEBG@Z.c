/*
 * XREFs of ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x180141E84
 * Callers:
 *     SHReadImplementingClassesOfCategory @ 0x180224AA4 (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x18030BDF8 (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x180142014 (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z @ 0x1802324BC (-_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _ReadClassesOfCategory(const struct _GUID *a1, struct _DSA **a2, const unsigned __int16 *a3)
{
  signed int ComCatCacheKey; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  LSTATUS v9; // eax
  BYTE *v10; // rdi
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF

  ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey, (unsigned int)a3);
  if ( ComCatCacheKey >= 0 )
  {
    hKey = 0LL;
    v6 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &hKey);
    ComCatCacheKey = v6;
    if ( v6 > 0 )
      ComCatCacheKey = (unsigned __int16)v6 | 0x80070000;
    if ( ComCatCacheKey >= 0 )
    {
      cbData = 0;
      Type[0] = 0;
      v7 = RegQueryValueExW(hKey, a3, 0LL, Type, 0LL, &cbData);
      ComCatCacheKey = v7;
      if ( v7 > 0 )
        ComCatCacheKey = (unsigned __int16)v7 | 0x80070000;
      if ( ComCatCacheKey >= 0 )
      {
        v10 = (BYTE *)operator new(cbData);
        if ( v10 )
        {
          v9 = RegQueryValueExW(hKey, a3, 0LL, Type, v10, &cbData);
          ComCatCacheKey = v9;
          if ( v9 > 0 )
            ComCatCacheKey = (unsigned __int16)v9 | 0x80070000;
          if ( ComCatCacheKey >= 0 )
          {
            if ( Type[0] == 3 )
              ComCatCacheKey = _DSAFromComCatCache(v10, cbData, a2);
            else
              ComCatCacheKey = -2147467260;
          }
          CZeroInitNew::operator delete(v10);
        }
        else
        {
          ComCatCacheKey = -2147024882;
        }
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)ComCatCacheKey;
}

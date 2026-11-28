/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0
 * Callers:
 *     SHRegQueryUSValueW @ 0x1800477D0 (SHRegQueryUSValueW.c)
 *     SHRegQueryUSValueA @ 0x180048100 (SHRegQueryUSValueA.c)
 *     SHRegEnumUSValueW @ 0x18006AC50 (SHRegEnumUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x18006C390 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x18006E930 (SHRegWriteUSValueW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1801381D8 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x180142EE0 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x180143020 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1801431C0 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1801433A0 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, unsigned int a4, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  unsigned int Key; // eax
  HANDLE v12; // [rsp+50h] [rbp-38h] BYREF

  if ( *a1 )
  {
    return 0;
  }
  else
  {
    v10 = *a2;
    if ( *a2 )
    {
      v12 = 0LL;
      if ( a5 )
        Key = RegCreateKeyExInternalW(v10, a3, 0, &word_1802A5FA4, 0, a4, 0LL, (__int64)&v12, 0LL, 0LL);
      else
        Key = RegOpenKeyExInternalW(v10, a3, 0, a4, &v12, 0LL);
      v8 = Key;
      if ( !Key )
      {
        *a1 = (HKEY)v12;
        if ( (unsigned __int64)*a2 + 0x7FFFFFFF > 1 )
          RegCloseKey(*a2);
        *a2 = 0LL;
        *a3 = 0;
      }
    }
    else
    {
      return 87;
    }
  }
  return v8;
}

/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800AB4D8
 * Callers:
 *     SHRegQueryUSValueA @ 0x1800AA4A0 (SHRegQueryUSValueA.c)
 *     SHRegWriteUSValueW @ 0x1800AA630 (SHRegWriteUSValueW.c)
 *     SHRegQueryUSValueW @ 0x1800AB070 (SHRegQueryUSValueW.c)
 *     SHRegEnumUSValueW @ 0x1800AB5C0 (SHRegEnumUSValueW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x18012E468 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x180139C80 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x180139DE0 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x180139F90 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x18013A1B0 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, unsigned int a4, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  unsigned int v11; // eax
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
        v11 = RegCreateKeyExInternalW(v10, a3, 0, &word_1802A2938, 0, a4, 0LL, &v12, 0LL);
      else
        v11 = RegOpenKeyExInternalW(v10, a3, 0, a4, &v12, 0LL);
      v8 = v11;
      if ( !v11 )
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

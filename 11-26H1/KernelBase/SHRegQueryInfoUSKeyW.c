/*
 * XREFs of SHRegQueryInfoUSKeyW @ 0x18006DBD0
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegQueryInfoKeyW @ 0x18006DDF0 (RegQueryInfoKeyW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegQueryInfoUSKeyW(
        HUSKEY hUSKey,
        LPDWORD pcSubKeys,
        LPDWORD pcchMaxSubKeyLen,
        LPDWORD pcValues,
        LPDWORD pcchMaxValueNameLen,
        SHREGENUM_FLAGS enumRegFlags)
{
  HKEY v10; // rcx
  LSTATUS result; // eax
  HKEY v12; // rcx
  HKEY v13; // rcx
  unsigned int v14; // r9d
  HKEY v15; // rcx
  unsigned int v16; // r9d
  HANDLE v17; // [rsp+60h] [rbp-58h] BYREF

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey )
    return 87;
  v10 = *(HKEY *)hUSKey;
  if ( !v10 && !*((_QWORD *)hUSKey + 2) )
    return 87;
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    if ( enumRegFlags != SHREGENUM_HKLM )
      return 87;
    goto LABEL_12;
  }
  if ( v10 )
    goto LABEL_6;
  v15 = (HKEY)*((_QWORD *)hUSKey + 1);
  if ( !v15 )
  {
    result = 87;
    goto LABEL_7;
  }
  v16 = *((_DWORD *)hUSKey + 136);
  v17 = 0LL;
  result = RegOpenKeyExInternalW(v15, (PCWSTR)hUSKey + 16, 0, v16, &v17, 0LL);
  if ( !result )
  {
    v10 = (HKEY)v17;
    *(_QWORD *)hUSKey = v17;
    if ( *((_QWORD *)hUSKey + 1) != -2147483647LL && *((_QWORD *)hUSKey + 1) != -2147483646LL )
    {
      RegCloseKey(*((HKEY *)hUSKey + 1));
      v10 = *(HKEY *)hUSKey;
    }
    *((_QWORD *)hUSKey + 1) = 0LL;
    *((_WORD *)hUSKey + 16) = 0;
LABEL_6:
    result = RegQueryInfoKeyW(
               v10,
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
  }
LABEL_7:
  if ( enumRegFlags == SHREGENUM_DEFAULT && result && result != 234 )
  {
LABEL_12:
    v12 = (HKEY)*((_QWORD *)hUSKey + 2);
    if ( v12 )
      return RegQueryInfoKeyW(
               v12,
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
    v13 = (HKEY)*((_QWORD *)hUSKey + 3);
    if ( v13 )
    {
      v14 = *((_DWORD *)hUSKey + 136);
      v17 = 0LL;
      result = RegOpenKeyExInternalW(v13, (PCWSTR)hUSKey + 16, 0, v14, &v17, 0LL);
      if ( result )
        return result;
      v12 = (HKEY)v17;
      *((_QWORD *)hUSKey + 2) = v17;
      if ( *((_QWORD *)hUSKey + 3) != -2147483647LL && *((_QWORD *)hUSKey + 3) != -2147483646LL )
      {
        RegCloseKey(*((HKEY *)hUSKey + 3));
        v12 = (HKEY)*((_QWORD *)hUSKey + 2);
      }
      *((_QWORD *)hUSKey + 3) = 0LL;
      *((_WORD *)hUSKey + 16) = 0;
      return RegQueryInfoKeyW(
               v12,
               0LL,
               0LL,
               0LL,
               pcSubKeys,
               pcchMaxSubKeyLen,
               0LL,
               pcValues,
               pcchMaxValueNameLen,
               0LL,
               0LL,
               0LL);
    }
    return 87;
  }
  return result;
}

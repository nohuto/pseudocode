/*
 * XREFs of SHRegEnumUSKeyW @ 0x18006C390
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegEnumKeyExW @ 0x18006CD80 (RegEnumKeyExW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyW(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPWSTR pwzName,
        LPDWORD pcchName,
        SHREGENUM_FLAGS enumRegFlags)
{
  HKEY v9; // rcx
  DWORD v10; // ebp
  LSTATUS result; // eax
  HKEY v12; // rcx
  unsigned int v13; // r9d
  HANDLE v14; // [rsp+40h] [rbp-58h] BYREF

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey )
    return 87;
  v9 = *(HKEY *)hUSKey;
  if ( !v9 && !*((_QWORD *)hUSKey + 2) )
    return 87;
  if ( (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v10 = *pcchName;
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    result = 2;
    goto LABEL_8;
  }
  if ( v9 )
    goto LABEL_7;
  v12 = (HKEY)*((_QWORD *)hUSKey + 1);
  if ( !v12 )
  {
    result = 87;
    goto LABEL_8;
  }
  v13 = *((_DWORD *)hUSKey + 136);
  v14 = 0LL;
  result = RegOpenKeyExInternalW(v12, (PCWSTR)hUSKey + 16, 0, v13, &v14, 0LL);
  if ( !result )
  {
    v9 = (HKEY)v14;
    *(_QWORD *)hUSKey = v14;
    if ( *((_QWORD *)hUSKey + 1) != -2147483647LL && *((_QWORD *)hUSKey + 1) != -2147483646LL )
    {
      RegCloseKey(*((HKEY *)hUSKey + 1));
      v9 = *(HKEY *)hUSKey;
    }
    *((_QWORD *)hUSKey + 1) = 0LL;
    *((_WORD *)hUSKey + 16) = 0;
LABEL_7:
    result = RegEnumKeyExW(v9, dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_8:
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 259 && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSKey + 2,
               (HKEY *)hUSKey + 3,
               (unsigned __int16 *)hUSKey + 16,
               *((_DWORD *)hUSKey + 136),
               0);
    if ( !result )
    {
      *pcchName = v10;
      return RegEnumKeyExW(*((HKEY *)hUSKey + 2), dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}

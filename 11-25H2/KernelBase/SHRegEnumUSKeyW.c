/*
 * XREFs of SHRegEnumUSKeyW @ 0x1800EA460
 * Callers:
 *     <none>
 * Callees:
 *     RegEnumKeyExW @ 0x18004A2C0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegEnumUSKeyW(
        HUSKEY hUSKey,
        DWORD dwIndex,
        LPWSTR pwzName,
        LPDWORD pcchName,
        SHREGENUM_FLAGS enumRegFlags)
{
  DWORD v9; // r12d
  LSTATUS result; // eax
  HKEY v11; // rcx
  unsigned int v12; // r9d
  HKEY v13; // rcx
  HKEY v14; // rcx
  unsigned int v15; // r9d
  HKEY v16; // rcx
  HANDLE v17; // [rsp+40h] [rbp-58h] BYREF

  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) || (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v9 = *pcchName;
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    result = 2;
    goto LABEL_8;
  }
  if ( *(_QWORD *)hUSKey )
    goto LABEL_7;
  v11 = (HKEY)*((_QWORD *)hUSKey + 1);
  if ( !v11 )
  {
    result = 87;
    goto LABEL_8;
  }
  v12 = *((_DWORD *)hUSKey + 136);
  v17 = 0LL;
  result = RegOpenKeyExInternalW(v11, (PCWSTR)hUSKey + 16, 0, v12, &v17, 0LL);
  if ( !result )
  {
    *(_QWORD *)hUSKey = v17;
    v13 = (HKEY)*((_QWORD *)hUSKey + 1);
    if ( (unsigned __int64)v13 + 0x7FFFFFFF > 1 )
      RegCloseKey(v13);
    *((_QWORD *)hUSKey + 1) = 0LL;
    *((_WORD *)hUSKey + 16) = 0;
LABEL_7:
    result = RegEnumKeyExW(*(HKEY *)hUSKey, dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_8:
  if ( enumRegFlags != SHREGENUM_HKLM && (enumRegFlags || !result || result == 259 || result == 234) )
    return result;
  if ( *((_QWORD *)hUSKey + 2) )
  {
LABEL_14:
    *pcchName = v9;
    return RegEnumKeyExW(*((HKEY *)hUSKey + 2), dwIndex, pwzName, pcchName, 0LL, 0LL, 0LL, 0LL);
  }
  v14 = (HKEY)*((_QWORD *)hUSKey + 3);
  if ( !v14 )
    return 87;
  v15 = *((_DWORD *)hUSKey + 136);
  v17 = 0LL;
  result = RegOpenKeyExInternalW(v14, (PCWSTR)hUSKey + 16, 0, v15, &v17, 0LL);
  if ( !result )
  {
    *((_QWORD *)hUSKey + 2) = v17;
    v16 = (HKEY)*((_QWORD *)hUSKey + 3);
    if ( (unsigned __int64)v16 + 0x7FFFFFFF > 1 )
      RegCloseKey(v16);
    *((_QWORD *)hUSKey + 3) = 0LL;
    *((_WORD *)hUSKey + 16) = 0;
    goto LABEL_14;
  }
  return result;
}

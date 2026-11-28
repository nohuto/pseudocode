/*
 * XREFs of SHRegEnumUSValueW @ 0x18006AC50
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     RegEnumValueW @ 0x18006BA30 (RegEnumValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegEnumUSValueW(
        HUSKEY hUSkey,
        DWORD dwIndex,
        LPWSTR pszValueName,
        LPDWORD pcchValueName,
        LPDWORD pdwType,
        void *pvData,
        LPDWORD pcbData,
        SHREGENUM_FLAGS enumRegFlags)
{
  DWORD *lpType; // rax
  BYTE *lpData; // rcx
  DWORD v14; // r12d
  DWORD v15; // ebp
  LSTATUS result; // eax
  HKEY v17; // rcx
  unsigned int v18; // r9d
  HKEY v19; // rcx
  HANDLE v20; // [rsp+58h] [rbp-60h] BYREF

  lpType = pdwType;
  lpData = (BYTE *)pvData;
  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSkey || !*(_QWORD *)hUSkey && !*((_QWORD *)hUSkey + 2) || (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v14 = *pcchValueName;
  if ( pcbData )
    v15 = *pcbData;
  else
    v15 = 0;
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    result = 2;
  }
  else
  {
    if ( *(_QWORD *)hUSkey )
    {
LABEL_9:
      result = RegEnumValueW(*(HKEY *)hUSkey, dwIndex, pszValueName, pcchValueName, 0LL, lpType, lpData, pcbData);
      goto LABEL_10;
    }
    v17 = (HKEY)*((_QWORD *)hUSkey + 1);
    if ( v17 )
    {
      v18 = *((_DWORD *)hUSkey + 136);
      v20 = 0LL;
      result = RegOpenKeyExInternalW(v17, (PCWSTR)hUSkey + 16, 0, v18, &v20, 0LL);
      if ( !result )
      {
        *(_QWORD *)hUSkey = v20;
        v19 = (HKEY)*((_QWORD *)hUSkey + 1);
        if ( (unsigned __int64)v19 + 0x7FFFFFFF > 1 )
          RegCloseKey(v19);
        lpType = pdwType;
        lpData = (BYTE *)pvData;
        *((_QWORD *)hUSkey + 1) = 0LL;
        *((_WORD *)hUSkey + 16) = 0;
        goto LABEL_9;
      }
    }
    else
    {
      result = 87;
    }
  }
LABEL_10:
  if ( enumRegFlags == SHREGENUM_HKLM || enumRegFlags == SHREGENUM_DEFAULT && result && result != 259 && result != 234 )
  {
    result = _PrivUpdateUSKeyComponent(
               (HKEY *)hUSkey + 2,
               (HKEY *)hUSkey + 3,
               (unsigned __int16 *)hUSkey + 16,
               *((_DWORD *)hUSkey + 136),
               0);
    if ( !result )
    {
      *pcchValueName = v14;
      if ( pcbData )
        *pcbData = v15;
      return RegEnumValueW(
               *((HKEY *)hUSkey + 2),
               dwIndex,
               pszValueName,
               pcchValueName,
               0LL,
               pdwType,
               (LPBYTE)pvData,
               pcbData);
    }
  }
  return result;
}

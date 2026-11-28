/*
 * XREFs of SHRegEnumUSValueW @ 0x1800AB5C0
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800AB4D8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegEnumValueW @ 0x1800AC0F0 (RegEnumValueW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  DWORD v8; // eax
  DWORD *lpType; // rcx
  BYTE *lpData; // rdx
  DWORD v13; // r13d
  DWORD v14; // r12d
  unsigned int *v15; // rsi
  LSTATUS result; // eax
  HKEY v17; // rcx
  unsigned int v18; // r9d
  HKEY v19; // rcx
  HANDLE v22; // [rsp+60h] [rbp-58h] BYREF

  v8 = dwIndex;
  lpType = pdwType;
  lpData = (BYTE *)pvData;
  if ( enumRegFlags == SHREGENUM_BOTH )
    return 120;
  if ( !hUSkey || !*(_QWORD *)hUSkey && !*((_QWORD *)hUSkey + 2) || (enumRegFlags & 0xFFFFFFEE) != 0 )
    return 87;
  v13 = *pcchValueName;
  if ( pcbData )
    v14 = *pcbData;
  else
    v14 = 0;
  v15 = (unsigned int *)((char *)hUSkey + 544);
  if ( (unsigned int)enumRegFlags > SHREGENUM_HKCU )
  {
    result = 2;
  }
  else
  {
    if ( *(_QWORD *)hUSkey )
    {
LABEL_9:
      result = RegEnumValueW(*(HKEY *)hUSkey, v8, pszValueName, pcchValueName, 0LL, lpType, lpData, pcbData);
      goto LABEL_10;
    }
    v17 = (HKEY)*((_QWORD *)hUSkey + 1);
    if ( v17 )
    {
      v18 = *v15;
      v22 = 0LL;
      result = RegOpenKeyExInternalW(v17, (PCWSTR)hUSkey + 16, 0, v18, &v22, 0LL);
      if ( !result )
      {
        *(_QWORD *)hUSkey = v22;
        v19 = (HKEY)*((_QWORD *)hUSkey + 1);
        if ( (unsigned __int64)v19 + 0x7FFFFFFF > 1 )
          RegCloseKey(v19);
        v8 = dwIndex;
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
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSkey + 2, (HKEY *)hUSkey + 3, (unsigned __int16 *)hUSkey + 16, *v15, 0);
    if ( !result )
    {
      *pcchValueName = v13;
      if ( pcbData )
        *pcbData = v14;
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

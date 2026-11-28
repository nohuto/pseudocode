/*
 * XREFs of SHRegQueryUSValueW @ 0x1800AB070
 * Callers:
 *     SHRegGetBoolUSValueW @ 0x1800AA760 (SHRegGetBoolUSValueW.c)
 *     SHRegGetUSValueW @ 0x1800AAA20 (SHRegGetUSValueW.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800AB4D8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegQueryUSValueW(
        HUSKEY hUSKey,
        LPCWSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD v12; // ebp
  WCHAR *v13; // r13
  unsigned int *v14; // r15
  LSTATUS result; // eax
  HKEY v16; // rcx
  unsigned int v17; // r9d
  HKEY v18; // rcx
  DWORD v19; // [rsp+40h] [rbp-78h]
  HANDLE v20; // [rsp+58h] [rbp-60h] BYREF

  if ( pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  if ( pdwType )
    v19 = *pdwType;
  else
    v19 = 0;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
  {
    result = 87;
LABEL_18:
    if ( pvDefaultData && dwDefaultDataSize && pvData && v12 >= dwDefaultDataSize )
    {
      memmove_0(pvData, pvDefaultData, dwDefaultDataSize);
      if ( pcbData )
        *pcbData = dwDefaultDataSize;
      if ( pdwType )
        *pdwType = v19;
      return 0;
    }
    return result;
  }
  v13 = (WCHAR *)((char *)hUSKey + 32);
  v14 = (unsigned int *)((char *)hUSKey + 544);
  if ( !fIgnoreHKCU )
  {
    if ( !*(_QWORD *)hUSKey )
    {
      v16 = (HKEY)*((_QWORD *)hUSKey + 1);
      if ( !v16 )
      {
        result = 87;
LABEL_10:
        if ( !result )
          return result;
        goto LABEL_12;
      }
      v17 = *v14;
      v20 = 0LL;
      if ( RegOpenKeyExInternalW(v16, v13, 0, v17, &v20, 0LL) )
        goto LABEL_12;
      *(_QWORD *)hUSKey = v20;
      v18 = (HKEY)*((_QWORD *)hUSKey + 1);
      if ( (unsigned __int64)v18 + 0x7FFFFFFF > 1 )
        RegCloseKey(v18);
      *((_QWORD *)hUSKey + 1) = 0LL;
      *v13 = 0;
    }
    result = RegGetValueW(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
    goto LABEL_10;
  }
LABEL_12:
  result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey + 2, (HKEY *)hUSKey + 3, v13, *v14, 0);
  if ( result )
    goto LABEL_18;
  if ( pcbData )
    *pcbData = v12;
  result = RegGetValueW(*((HKEY *)hUSKey + 2), 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
  if ( result )
    goto LABEL_18;
  return result;
}

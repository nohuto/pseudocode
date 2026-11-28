/*
 * XREFs of SHRegQueryUSValueW @ 0x1800477D0
 * Callers:
 *     SHRegGetUSValueW @ 0x1800471C0 (SHRegGetUSValueW.c)
 *     SHRegGetBoolUSValueW @ 0x180047C20 (SHRegGetBoolUSValueW.c)
 * Callees:
 *     RegGetValueW @ 0x180059500 (RegGetValueW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  const WCHAR *v10; // rax
  DWORD v12; // ebp
  DWORD v13; // r12d
  HKEY v14; // rcx
  LSTATUS result; // eax
  HKEY v16; // rcx
  HANDLE v18; // [rsp+48h] [rbp-60h] BYREF

  v10 = pszValue;
  if ( pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  if ( pdwType )
    v13 = *pdwType;
  else
    v13 = 0;
  if ( !hUSKey || (v14 = *(HKEY *)hUSKey) == 0LL && !*((_QWORD *)hUSKey + 2) )
  {
    result = 87;
LABEL_18:
    if ( pvDefaultData && dwDefaultDataSize && pvData && v12 >= dwDefaultDataSize )
    {
      memmove_0(pvData, pvDefaultData, dwDefaultDataSize);
      if ( pcbData )
        *pcbData = dwDefaultDataSize;
      if ( pdwType )
        *pdwType = v13;
      return 0;
    }
    return result;
  }
  if ( !fIgnoreHKCU )
  {
    if ( !v14 )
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
      v18 = 0LL;
      if ( (unsigned int)RegOpenKeyExInternalW(v16, (PCWSTR)hUSKey + 16, &v18, 0LL) )
        goto LABEL_12;
      v14 = (HKEY)v18;
      *(_QWORD *)hUSKey = v18;
      if ( *((_QWORD *)hUSKey + 1) != -2147483647LL && *((_QWORD *)hUSKey + 1) != -2147483646LL )
      {
        RegCloseKey(*((HKEY *)hUSKey + 1));
        v14 = *(HKEY *)hUSKey;
      }
      *((_QWORD *)hUSKey + 1) = 0LL;
      *((_WORD *)hUSKey + 16) = 0;
      v10 = pszValue;
    }
    result = RegGetValueW(v14, 0LL, v10, 0xFFFFu, pdwType, pvData, pcbData);
    goto LABEL_10;
  }
LABEL_12:
  result = _PrivUpdateUSKeyComponent(
             (HKEY *)hUSKey + 2,
             (HKEY *)hUSKey + 3,
             (unsigned __int16 *)hUSKey + 16,
             *((_DWORD *)hUSKey + 136),
             0);
  if ( result )
    goto LABEL_18;
  if ( pcbData )
    *pcbData = v12;
  result = RegGetValueW(*((HKEY *)hUSKey + 2), 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
  if ( result )
    goto LABEL_18;
  return result;
}

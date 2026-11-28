/*
 * XREFs of SHRegQueryUSValueA @ 0x180048100
 * Callers:
 *     SHRegGetUSValueA @ 0x180047F40 (SHRegGetUSValueA.c)
 * Callees:
 *     RegGetValueA @ 0x18003C840 (RegGetValueA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 */

LSTATUS __stdcall SHRegQueryUSValueA(
        HUSKEY hUSKey,
        LPCSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD v11; // r15d
  DWORD v12; // r13d
  unsigned int *v13; // r14
  LSTATUS result; // eax

  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  if ( pdwType )
    v12 = *pdwType;
  else
    v12 = 0;
  if ( !hUSKey || !*(_QWORD *)hUSKey && !*((_QWORD *)hUSKey + 2) )
  {
    result = 87;
LABEL_16:
    if ( pvDefaultData && dwDefaultDataSize && pvData && v11 >= dwDefaultDataSize )
    {
      memmove_0(pvData, pvDefaultData, dwDefaultDataSize);
      if ( pcbData )
        *pcbData = dwDefaultDataSize;
      if ( pdwType )
        *pdwType = v12;
      return 0;
    }
    return result;
  }
  v13 = (unsigned int *)((char *)hUSKey + 544);
  if ( fIgnoreHKCU
    || _PrivUpdateUSKeyComponent((HKEY *)hUSKey, (HKEY *)hUSKey + 1, (unsigned __int16 *)hUSKey + 16, *v13, 0)
    || (result = RegGetValueA(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData)) != 0 )
  {
    result = _PrivUpdateUSKeyComponent((HKEY *)hUSKey + 2, (HKEY *)hUSKey + 3, (unsigned __int16 *)hUSKey + 16, *v13, 0);
    if ( result )
      goto LABEL_16;
    if ( pcbData )
      *pcbData = v11;
    result = RegGetValueA(*((HKEY *)hUSKey + 2), 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
    if ( result )
      goto LABEL_16;
  }
  return result;
}

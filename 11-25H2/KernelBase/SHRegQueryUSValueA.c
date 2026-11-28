/*
 * XREFs of SHRegQueryUSValueA @ 0x1800AA4A0
 * Callers:
 *     SHRegGetUSValueA @ 0x1800AA2D0 (SHRegGetUSValueA.c)
 * Callees:
 *     RegGetValueA @ 0x1800887E0 (RegGetValueA.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800AB4D8 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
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
  DWORD v11; // ebp
  DWORD v12; // r12d
  HKEY *v13; // r15
  unsigned int *v14; // r13
  LSTATUS result; // eax

  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  if ( pdwType )
    v12 = *pdwType;
  else
    v12 = 0;
  if ( !hUSKey || (v13 = (HKEY *)((char *)hUSKey + 16), !*(_QWORD *)hUSKey) && !*v13 )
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
  v14 = (unsigned int *)((char *)hUSKey + 544);
  if ( fIgnoreHKCU
    || _PrivUpdateUSKeyComponent((HKEY *)hUSKey, (HKEY *)hUSKey + 1, (unsigned __int16 *)hUSKey + 16, *v14, 0)
    || (result = RegGetValueA(*(HKEY *)hUSKey, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData)) != 0 )
  {
    result = _PrivUpdateUSKeyComponent(v13, (HKEY *)hUSKey + 3, (unsigned __int16 *)hUSKey + 16, *v14, 0);
    if ( result )
      goto LABEL_16;
    if ( pcbData )
      *pcbData = v11;
    result = RegGetValueA(*v13, 0LL, pszValue, 0xFFFFu, pdwType, pvData, pcbData);
    if ( result )
      goto LABEL_16;
  }
  return result;
}

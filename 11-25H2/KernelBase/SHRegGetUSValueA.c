/*
 * XREFs of SHRegGetUSValueA @ 0x1800AA2D0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegOpenUSKeyA @ 0x1800AA400 (SHRegOpenUSKeyA.c)
 *     SHRegQueryUSValueA @ 0x1800AA4A0 (SHRegQueryUSValueA.c)
 *     SHRegCloseUSKey @ 0x1800AB280 (SHRegCloseUSKey.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

LSTATUS __stdcall SHRegGetUSValueA(
        LPCSTR pszSubKey,
        LPCSTR pszValue,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData,
        BOOL fIgnoreHKCU,
        void *pvDefaultData,
        DWORD dwDefaultDataSize)
{
  DWORD *v8; // rsi
  DWORD v11; // r15d
  DWORD v12; // r14d
  LSTATUS v13; // eax
  size_t v14; // rdi
  LSTATUS USValueA; // ebp
  void *v16; // r13

  v8 = pcbData;
  if ( pcbData )
    v11 = *pcbData;
  else
    v11 = 0;
  if ( pdwType )
    v12 = *pdwType;
  else
    v12 = 0;
  pcbData = 0LL;
  v13 = SHRegOpenUSKeyA(pszSubKey, 1u, 0LL, (PHUSKEY)&pcbData, fIgnoreHKCU);
  v14 = dwDefaultDataSize;
  USValueA = v13;
  v16 = pvDefaultData;
  if ( v13
    || (USValueA = SHRegQueryUSValueA(
                     pcbData,
                     pszValue,
                     pdwType,
                     pvData,
                     v8,
                     fIgnoreHKCU,
                     pvDefaultData,
                     dwDefaultDataSize),
        SHRegCloseUSKey(pcbData),
        USValueA) )
  {
    if ( v16 && (_DWORD)v14 && pvData && v11 >= (unsigned int)v14 )
    {
      memmove_0(pvData, v16, v14);
      if ( v8 )
        *v8 = v14;
      if ( pdwType )
        *pdwType = v12;
      return 0;
    }
  }
  return USValueA;
}

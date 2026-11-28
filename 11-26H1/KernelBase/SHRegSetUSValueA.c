/*
 * XREFs of SHRegSetUSValueA @ 0x180143310
 * Callers:
 *     <none>
 * Callees:
 *     SHRegCloseUSKey @ 0x1800479F0 (SHRegCloseUSKey.c)
 *     SHRegCreateUSKeyA @ 0x180138360 (SHRegCreateUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1801433A0 (SHRegWriteUSValueA.c)
 */

LSTATUS __stdcall SHRegSetUSValueA(
        LPCSTR pszSubKey,
        LPCSTR pszValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  LSTATUS v9; // ebx
  HUSKEY phNewUSKey; // [rsp+30h] [rbp-38h] BYREF

  phNewUSKey = 0LL;
  v9 = SHRegCreateUSKeyA(pszSubKey, 3u, 0LL, &phNewUSKey, dwFlags);
  if ( !v9 )
  {
    v9 = SHRegWriteUSValueA(phNewUSKey, pszValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(phNewUSKey);
  }
  return v9;
}

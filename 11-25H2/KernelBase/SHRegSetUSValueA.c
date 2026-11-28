/*
 * XREFs of SHRegSetUSValueA @ 0x18013A110
 * Callers:
 *     <none>
 * Callees:
 *     SHRegCloseUSKey @ 0x1800AB280 (SHRegCloseUSKey.c)
 *     SHRegCreateUSKeyA @ 0x18012E5F0 (SHRegCreateUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x18013A1B0 (SHRegWriteUSValueA.c)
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
  HUSKEY hUSKey; // [rsp+30h] [rbp-18h] BYREF

  hUSKey = 0LL;
  v9 = SHRegCreateUSKeyA(pszSubKey, 3u, 0LL, &hUSKey, dwFlags);
  if ( !v9 )
  {
    v9 = SHRegWriteUSValueA(hUSKey, pszValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(hUSKey);
  }
  return v9;
}

/*
 * XREFs of CryptGetProvParam @ 0x1801933C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CryptGetProvParam(HCRYPTPROV hProv, DWORD dwParam, BYTE *pbData, DWORD *pdwDataLen, DWORD dwFlags)
{
  if ( pdwDataLen )
    *pdwDataLen = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}

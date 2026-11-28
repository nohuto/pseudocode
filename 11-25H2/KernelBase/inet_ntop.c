/*
 * XREFs of inet_ntop @ 0x180126830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PCSTR __stdcall inet_ntop(INT Family, const void *pAddr, PSTR pStringBuf, size_t StringBufSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}

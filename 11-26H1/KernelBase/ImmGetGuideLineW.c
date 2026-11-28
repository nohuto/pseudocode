/*
 * XREFs of ImmGetGuideLineW @ 0x180193CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ImmGetGuideLineW(HIMC a1, DWORD dwIndex, LPWSTR lpBuf, DWORD dwBufLen)
{
  RtlSetLastWin32Error(0x7Fu);
  return 2;
}

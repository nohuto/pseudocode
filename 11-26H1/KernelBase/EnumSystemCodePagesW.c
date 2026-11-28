/*
 * XREFs of EnumSystemCodePagesW @ 0x18013D770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall EnumSystemCodePagesW(CODEPAGE_ENUMPROCW lpCodePageEnumProc, DWORD dwFlags)
{
  return Internal_EnumSystemCodePages(lpCodePageEnumProc, dwFlags, 1LL);
}

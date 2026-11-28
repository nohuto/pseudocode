/*
 * XREFs of GetConsoleAliasesLengthA @ 0x180160350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthA(LPSTR ExeName)
{
  return GetConsoleAliasesLengthInternal(ExeName, 0LL);
}

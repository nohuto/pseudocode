/*
 * XREFs of GetConsoleAliasesLengthA @ 0x18015B6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthA(LPSTR ExeName)
{
  return GetConsoleAliasesLengthInternal(ExeName, 0LL);
}

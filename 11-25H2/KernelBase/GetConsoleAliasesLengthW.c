/*
 * XREFs of GetConsoleAliasesLengthW @ 0x18015B790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleAliasesLengthW(LPWSTR ExeName)
{
  return GetConsoleAliasesLengthInternal((__int64)ExeName, 1);
}

/*
 * XREFs of GetConsoleCommandHistoryLengthA @ 0x18015B7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthA(LPSTR ExeName)
{
  return GetConsoleCommandHistoryLengthInternal((__int64)ExeName, 0);
}

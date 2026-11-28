/*
 * XREFs of GetConsoleCommandHistoryLengthW @ 0x18015B7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthW(LPWSTR ExeName)
{
  return GetConsoleCommandHistoryLengthInternal((__int64)ExeName, 1);
}

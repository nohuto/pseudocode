/*
 * XREFs of GetConsoleCommandHistoryLengthW @ 0x180160470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryLengthW(LPWSTR ExeName)
{
  return GetConsoleCommandHistoryLengthInternal((__int64)ExeName, 1);
}

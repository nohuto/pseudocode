/*
 * XREFs of GetConsoleCommandHistoryW @ 0x18015B7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetConsoleCommandHistoryW(LPWSTR Commands, DWORD CommandBufferLength, LPWSTR ExeName)
{
  return GetConsoleCommandHistoryInternal((__int64)Commands, CommandBufferLength, (__int64)ExeName, 1);
}

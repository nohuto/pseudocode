/*
 * XREFs of ExpungeConsoleCommandHistoryA @ 0x18015B360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall ExpungeConsoleCommandHistoryA(LPSTR ExeName)
{
  ExpungeConsoleCommandHistoryInternal((__int64)ExeName, 0);
}

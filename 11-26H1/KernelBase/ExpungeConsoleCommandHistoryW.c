/*
 * XREFs of ExpungeConsoleCommandHistoryW @ 0x1801251C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall ExpungeConsoleCommandHistoryW(LPWSTR ExeName)
{
  char v1; // dl

  v1 = 1;
  ExpungeConsoleCommandHistoryInternal(ExeName, v1);
}

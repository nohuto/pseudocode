/*
 * XREFs of LfsInitializeLogFilePriv
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     LfsClearLogFile
 *     LfsWriteLfsRestart
 */

void __fastcall LfsInitializeLogFilePriv(__int64 a1, char a2, LONGLONG a3, char a4)
{
  LfsWriteLfsRestart(a1, 0, 0);
  LfsWriteLfsRestart(a1, a2, 0);
  if ( a4 )
  {
    LfsClearLogFile(a1, a3, *(_QWORD *)(a1 + 32) - a3);
  }
}

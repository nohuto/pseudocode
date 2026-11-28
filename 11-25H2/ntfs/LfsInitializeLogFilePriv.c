/*
 * XREFs of LfsInitializeLogFilePriv @ 0x1400BBCF0
 * Callers:
 *     LfsRestartLogFile @ 0x140289894 (LfsRestartLogFile.c)
 * Callees:
 *     LfsWriteLfsRestart @ 0x1401F9CBC (LfsWriteLfsRestart.c)
 *     LfsClearLogFile @ 0x1401FBFE0 (LfsClearLogFile.c)
 */

__int64 __fastcall LfsInitializeLogFilePriv(__int64 a1, char a2, __int64 a3, char a4)
{
  __int64 v8; // rdx
  __int64 result; // rax

  LfsWriteLfsRestart(a1, 0LL, 0LL);
  LOBYTE(v8) = a2;
  result = LfsWriteLfsRestart(a1, v8, 0LL);
  if ( a4 )
    return LfsClearLogFile(a1, a3, *(_QWORD *)(a1 + 32) - a3);
  return result;
}

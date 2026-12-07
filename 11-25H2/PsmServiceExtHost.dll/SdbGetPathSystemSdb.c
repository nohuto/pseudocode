/*
 * XREFs of SdbGetPathSystemSdb
 * Callers:
 *     SdbInitDatabaseEx
 *     SdbResolveDatabaseEx
 * Callees:
 *     SdbpGetSystemSdbFilePath
 */

_BOOL8 __fastcall SdbGetPathSystemSdb(_WORD *a1, __int64 a2, int a3, __int64 a4)
{
  return (int)SdbpGetSystemSdbFilePath(a1, a2, a3, a4, 0LL, a4) >= 0;
}

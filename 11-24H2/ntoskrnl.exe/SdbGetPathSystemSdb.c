/*
 * XREFs of SdbGetPathSystemSdb
 * Callers:
 *     SdbResolveDatabaseEx
 * Callees:
 *     SdbpGetSystemSdbFilePath
 */

_BOOL8 __fastcall SdbGetPathSystemSdb(_WORD *a1, __int64 a2, int a3)
{
  return (int)SdbpGetSystemSdbFilePath(a1, a2, a3) >= 0;
}

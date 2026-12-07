/*
 * XREFs of SdbGetPathResourceDll
 * Callers:
 *     SdbOpenApphelpResourceFile
 * Callees:
 *     SdbpGetSystemSdbFilePath
 */

_BOOL8 __fastcall SdbGetPathResourceDll(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  return (int)SdbpGetSystemSdbFilePath(a1, a2, 11, a4, 0LL, 0LL) >= 0;
}

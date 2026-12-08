/*
 * XREFs of KiCustomAccessRoutine5
 * Callers:
 *     CmpLazyFlushDpcRoutine
 * Callees:
 *     KiCustomRecurseRoutine5
 */

__int64 __fastcall KiCustomAccessRoutine5(unsigned int *a1)
{
  return KiCustomRecurseRoutine5(((unsigned __int8)a1 & 3u) + 1, a1);
}

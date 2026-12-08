/*
 * XREFs of KiCustomAccessRoutine7
 * Callers:
 *     ExpTimeRefreshDpcRoutine
 * Callees:
 *     KiCustomRecurseRoutine7
 */

__int64 __fastcall KiCustomAccessRoutine7(unsigned int *a1)
{
  return KiCustomRecurseRoutine7(((unsigned __int8)a1 & 3u) + 1, a1);
}

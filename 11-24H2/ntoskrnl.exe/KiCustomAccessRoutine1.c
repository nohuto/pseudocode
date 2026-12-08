/*
 * XREFs of KiCustomAccessRoutine1
 * Callers:
 *     IopTimerDispatch
 * Callees:
 *     KiCustomRecurseRoutine1
 */

__int64 __fastcall KiCustomAccessRoutine1(unsigned int *a1)
{
  return KiCustomRecurseRoutine1(((unsigned __int8)a1 & 3u) + 1, a1);
}

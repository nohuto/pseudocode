/*
 * XREFs of KiCustomRecurseRoutine8
 * Callers:
 *     KiCustomAccessRoutine8
 *     KiCustomRecurseRoutine7
 * Callees:
 *     KiCustomRecurseRoutine9
 */

__int64 __fastcall KiCustomRecurseRoutine8(int a1, unsigned int *a2)
{
  if ( a1 != 1 )
  {
    KiCustomRecurseRoutine9();
  }
  return *a2;
}

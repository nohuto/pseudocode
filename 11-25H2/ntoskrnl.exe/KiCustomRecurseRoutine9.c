/*
 * XREFs of KiCustomRecurseRoutine9
 * Callers:
 *     KiCustomAccessRoutine9
 *     KiCustomRecurseRoutine8
 * Callees:
 *     KiCustomRecurseRoutine0
 */

__int64 __fastcall KiCustomRecurseRoutine9(int a1, unsigned int *a2)
{
  int v2; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    KiCustomRecurseRoutine0(v2, a2);
  }
  return *a2;
}

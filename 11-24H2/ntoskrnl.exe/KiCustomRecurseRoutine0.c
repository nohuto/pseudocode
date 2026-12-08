/*
 * XREFs of KiCustomRecurseRoutine0
 * Callers:
 *     KiCustomAccessRoutine0
 *     KiCustomRecurseRoutine9
 * Callees:
 *     KiCustomRecurseRoutine1
 */

__int64 __fastcall KiCustomRecurseRoutine0(int a1, unsigned int *a2)
{
  int v2; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    KiCustomRecurseRoutine1(v2, a2);
  }
  return *a2;
}

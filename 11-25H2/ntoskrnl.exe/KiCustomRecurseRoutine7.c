/*
 * XREFs of KiCustomRecurseRoutine7
 * Callers:
 *     KiCustomAccessRoutine7
 *     KiCustomRecurseRoutine6
 * Callees:
 *     KiCustomRecurseRoutine8
 */

__int64 __fastcall KiCustomRecurseRoutine7(int a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  int v4; // ecx

  v4 = a1 - 1;
  if ( v4 )
  {
    KiCustomRecurseRoutine8(v4, a2, a3, a4);
  }
  return *a2;
}

/*
 * XREFs of KiCustomRecurseRoutine3
 * Callers:
 *     KiCustomAccessRoutine3
 *     KiCustomRecurseRoutine2
 * Callees:
 *     KiCustomRecurseRoutine4
 */

__int64 __fastcall KiCustomRecurseRoutine3(int a1, unsigned int *a2)
{
  int v2; // ecx

  v2 = a1 - 1;
  if ( v2 )
  {
    KiCustomRecurseRoutine4(v2, a2);
  }
  return *a2;
}

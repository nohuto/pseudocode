/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries
 * Callers:
 *     IdpCreateStateEntry
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
  {
    _InterlockedIncrement64(&qword_14022F3E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_14022F3E8);
  }
}

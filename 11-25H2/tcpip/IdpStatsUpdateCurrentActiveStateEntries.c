/*
 * XREFs of IdpStatsUpdateCurrentActiveStateEntries @ 0x140282500
 * Callers:
 *     IdpCreateStateEntry @ 0x14018FB68 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall IdpStatsUpdateCurrentActiveStateEntries(int a1)
{
  if ( a1 )
    _InterlockedIncrement64(&qword_14022F3E8);
  else
    _InterlockedDecrement64(&qword_14022F3E8);
}

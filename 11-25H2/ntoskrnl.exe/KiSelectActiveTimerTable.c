/*
 * XREFs of KiSelectActiveTimerTable
 * Callers:
 *     KiAdjustTimersAfterDripsExit
 *     KiRetireDpcList
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSelectActiveTimerTable(__int64 a1, char a2)
{
  if ( !KiSerializeTimerExpiration )
  {
    return a1 + 16640;
  }
  if ( a2 && !*(_BYTE *)(a1 + 33) )
  {
    return 0LL;
  }
  return *(_QWORD *)&KiProcessorBlock + 16640LL;
}

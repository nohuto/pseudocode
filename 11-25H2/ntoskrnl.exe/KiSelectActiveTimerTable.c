/*
 * XREFs of KiSelectActiveTimerTable
 * Callers:
 *     KiAdjustTimersAfterDripsExit
 *     KiRetireDpcList
 * Callees:
 *     <none>
 */

__int64 __fastcall KiSelectActiveTimerTable(struct _KPRCB *a1, char a2)
{
  if ( !KiSerializeTimerExpiration )
  {
    return (__int64)&a1->TimerTable;
  }
  if ( a2 && !a1->ClockOwner )
  {
    return 0LL;
  }
  return *(_QWORD *)&KiProcessorBlock + 16640LL;
}

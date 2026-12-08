/*
 * XREFs of KiGetClockTimerEarliestDeadline
 * Callers:
 *     KeEstimateClockTickDuration
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 * Callees:
 *     <none>
 */

__int64 __fastcall KiGetClockTimerEarliestDeadline(struct _KPRCB *a1, char a2)
{
  unsigned __int8 TypeFlags; // al
  unsigned int v4; // r9d
  unsigned __int64 v5; // r8
  unsigned __int8 v6; // al
  unsigned __int8 v7; // al
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  unsigned __int8 v10; // al
  unsigned __int8 v11; // dl

  TypeFlags = a1->ClockTimerState.ClockTimerEntries[0].TypeFlags;
  v4 = 7;
  v5 = -1LL;
  if ( (TypeFlags & 1) != 0
    && (a2 || (TypeFlags & 2) == 0)
    && a1->ClockTimerState.ClockTimerEntries[0].DueTime + a1->ClockTimerState.ClockTimerEntries[0].TolerableDelay != -1LL )
  {
    v5 = a1->ClockTimerState.ClockTimerEntries[0].DueTime + a1->ClockTimerState.ClockTimerEntries[0].TolerableDelay;
    v4 = 0;
  }
  v6 = a1->ClockTimerState.ClockTimerEntries[1].TypeFlags;
  if ( (v6 & 1) != 0
    && (a2 || (v6 & 2) == 0)
    && a1->ClockTimerState.ClockTimerEntries[1].DueTime + a1->ClockTimerState.ClockTimerEntries[1].TolerableDelay < v5 )
  {
    v5 = a1->ClockTimerState.ClockTimerEntries[1].DueTime + a1->ClockTimerState.ClockTimerEntries[1].TolerableDelay;
    v4 = 1;
  }
  v7 = a1->ClockTimerState.ClockTimerEntries[2].TypeFlags;
  if ( (v7 & 1) != 0
    && (a2 || (v7 & 2) == 0)
    && a1->ClockTimerState.ClockTimerEntries[2].DueTime + a1->ClockTimerState.ClockTimerEntries[2].TolerableDelay < v5 )
  {
    v5 = a1->ClockTimerState.ClockTimerEntries[2].DueTime + a1->ClockTimerState.ClockTimerEntries[2].TolerableDelay;
    v4 = 2;
  }
  v8 = a1->ClockTimerState.ClockTimerEntries[3].TypeFlags;
  if ( (v8 & 1) != 0
    && (a2 || (v8 & 2) == 0)
    && a1->ClockTimerState.ClockTimerEntries[3].DueTime + a1->ClockTimerState.ClockTimerEntries[3].TolerableDelay < v5 )
  {
    v5 = a1->ClockTimerState.ClockTimerEntries[3].DueTime + a1->ClockTimerState.ClockTimerEntries[3].TolerableDelay;
    v4 = 3;
  }
  v9 = a1->ClockTimerState.ClockTimerEntries[4].TypeFlags;
  if ( (v9 & 1) != 0
    && (a2 || (v9 & 2) == 0)
    && a1->ClockTimerState.ClockTimerEntries[4].DueTime + a1->ClockTimerState.ClockTimerEntries[4].TolerableDelay < v5 )
  {
    v5 = a1->ClockTimerState.ClockTimerEntries[4].DueTime + a1->ClockTimerState.ClockTimerEntries[4].TolerableDelay;
    v4 = 4;
  }
  v10 = a1->ClockTimerState.ClockTimerEntries[5].TypeFlags;
  if ( (v10 & 1) != 0
    && (a2 || (v10 & 2) == 0)
    && a1->ClockTimerState.ClockTimerEntries[5].DueTime + a1->ClockTimerState.ClockTimerEntries[5].TolerableDelay < v5 )
  {
    v5 = a1->ClockTimerState.ClockTimerEntries[5].DueTime + a1->ClockTimerState.ClockTimerEntries[5].TolerableDelay;
    v4 = 5;
  }
  v11 = a1->ClockTimerState.ClockTimerEntries[6].TypeFlags;
  if ( (v11 & 1) != 0
    && (a2 || (v11 & 2) == 0)
    && a1->ClockTimerState.ClockTimerEntries[6].DueTime + a1->ClockTimerState.ClockTimerEntries[6].TolerableDelay < v5 )
  {
    return 6LL;
  }
  else
  {
    return v4;
  }
}

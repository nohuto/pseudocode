/*
 * XREFs of ExpApplyPrewaitBoost
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     ExpApplyPriorityBoost
 */

char __fastcall ExpApplyPrewaitBoost(PERESOURCE a1)
{
  struct _KTHREAD *CurrentThread; // r10
  int v3; // r8d
  int v4; // eax
  unsigned __int64 v5; // rcx
  int v6; // ecx
  unsigned int Flag; // r9d
  int Priority; // eax
  int v9; // ecx
  int v10; // edx

  CurrentThread = KeGetCurrentThread();
  v3 = 0;
  v4 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
  v5 = CurrentThread->Process[1].Padding[3];
  if ( v5 )
  {
    v6 = *(_DWORD *)(v5 + 1084);
    if ( v4 >= v6 )
    {
      v4 = v6;
    }
  }
  if ( (v4 < 2 && CurrentThread == KeGetCurrentThread() && LODWORD(CurrentThread[1].Timer.TimerListEntry.Flink) || v4 > 1)
    && (a1->ReservedLowFlags & 4) == 0 )
  {
    v3 = 4;
  }
  Flag = a1->Flag;
  Priority = CurrentThread->Priority;
  v9 = v3 | 2;
  if ( (Flag & 2) != 0 )
  {
    v9 = v3;
  }
  v10 = v9 | 0xFF00;
  if ( Priority <= (int)(Flag >> 8) )
  {
    v10 = v9;
  }
  if ( v10 )
  {
    LOBYTE(Priority) = ExpApplyPriorityBoost(a1, v10, (__int64)CurrentThread);
  }
  return Priority;
}

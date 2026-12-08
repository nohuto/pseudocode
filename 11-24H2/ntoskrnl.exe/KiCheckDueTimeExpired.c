/*
 * XREFs of KiCheckDueTimeExpired
 * Callers:
 *     KiWaitForAllObjects
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall KiCheckDueTimeExpired(struct _KTHREAD *a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rdx
  __int64 ThreadTimerDelay; // rax

  if ( a2 == 2 )
  {
    v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a1->RelativeTimerBias - SharedUserData.InterruptTimeBias;
    ThreadTimerDelay = a1->ThreadTimerDelay;
    if ( a1->WaitMode && !a1->WaitBlock[3].SpareLong && !a1->WaitIrql && !a1->ApcState.InProgressFlags )
    {
      if ( (_DWORD)ThreadTimerDelay )
      {
        a3 += ThreadTimerDelay;
      }
    }
  }
  else
  {
    if ( !a2 )
    {
      return 0LL;
    }
    if ( !a3 )
    {
      return 1LL;
    }
    v4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  return v4 > a3;
}

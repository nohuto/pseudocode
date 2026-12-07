/*
 * XREFs of CiSchedulerUpdateTimer
 * Callers:
 *     CiSchedulerPostSuspend
 *     CiSchedulerRemoveTaskIndex
 * Callees:
 *     <none>
 */

void __fastcall CiSchedulerUpdateTimer(unsigned __int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  LONGLONG v3; // rcx

  if ( (qword_140009278 & 1) != 0 )
  {
    if ( qword_140009278 == 1LL )
    {
      goto LABEL_12;
    }
    v1 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
  }
  else
  {
    v1 = qword_140009278;
  }
  if ( v1 )
  {
    if ( v1 != CiSchedulerTimerNode )
    {
      v2 = *(_QWORD *)(v1 + 24);
      if ( a1 > v2 )
      {
        v3 = 0LL;
      }
      else
      {
        v3 = a1 - v2;
        if ( v3 < -2000 )
        {
          v3 += 2000LL;
        }
      }
      CiSchedulerTimerNode = v1;
      ExSetTimer(CiSchedulerTimer, v3, 0LL, &CiSchedulerNoWakeTimerParams);
    }
    return;
  }
LABEL_12:
  if ( CiSchedulerTimerNode != 1 )
  {
    CiSchedulerTimerNode = 1LL;
    ExCancelTimer(CiSchedulerTimer, 0LL);
  }
}

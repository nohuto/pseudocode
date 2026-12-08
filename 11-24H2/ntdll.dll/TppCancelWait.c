/*
 * XREFs of TppCancelWait
 * Callers:
 *     TppStopWaitCallbackGeneration
 *     TpWaitForWait
 * Callees:
 *     TppBarrierAdjust
 *     TppCancelTimer
 *     TppRaiseInvalidParameter
 *     ZwCancelWaitCompletionPacket
 */

__int64 __fastcall TppCancelWait(PTP_WAIT a1, _RTL_SRWLOCK *a2, char a3, _DWORD *a4)
{
  int v4; // r8d
  $1AC2AACFF7B48B357C878F85CB00261C *p_WaitFlags; // rbx
  unsigned __int8 v9; // di
  __int64 result; // rax
  NTSTATUS v11; // eax
  char v12; // al
  unsigned __int8 AllFlags; // al

  v4 = a3 & 2;
  if ( a1->Handle )
  {
    v11 = ZwCancelWaitCompletionPacket(a1->WaitPkt, v4 != 0);
    if ( v11 )
    {
      if ( v11 != STATUS_PENDING && v11 != STATUS_CANCELLED )
      {
        TppRaiseInvalidParameter();
      }
      p_WaitFlags = &a1->WaitFlags;
      v9 = 0;
      AllFlags = a1->WaitFlags.AllFlags;
      if ( (AllFlags & 4) == 0 )
      {
        p_WaitFlags->AllFlags = AllFlags | 4;
        TppBarrierAdjust((_RTL_SRWLOCK *)&a1->Timer.Work.CleanupGroupMember.CallbackBarrier, 1, 0);
      }
      *a4 = 0;
    }
    else
    {
      v9 = 1;
      a1->Handle = 0LL;
      v12 = TppCancelTimer((__int64)a1, a2, 1);
      *a4 = -1;
      if ( v12 )
      {
        *a4 = -2;
      }
      p_WaitFlags = &a1->WaitFlags;
      if ( (a1->WaitFlags.AllFlags & 4) != 0 )
      {
        TppBarrierAdjust((_RTL_SRWLOCK *)&a1->Timer.Work.CleanupGroupMember.CallbackBarrier, -1, 0);
        p_WaitFlags->AllFlags &= ~4u;
      }
    }
  }
  else
  {
    p_WaitFlags = &a1->WaitFlags;
    *a4 = 0;
    v9 = 1;
  }
  p_WaitFlags->AllFlags &= ~1u;
  result = v9;
  p_WaitFlags->AllFlags &= ~2u;
  return result;
}

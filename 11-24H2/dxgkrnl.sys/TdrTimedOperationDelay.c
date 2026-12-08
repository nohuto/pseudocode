/*
 * XREFs of TdrTimedOperationDelay
 * Callers:
 *     <none>
 * Callees:
 *     ?_TdrTimedOperationGetRelativeTimeLeft@@YAXAEAU_DXGK_TIMED_OPERATION@@AEAT_LARGE_INTEGER@@@Z
 *     TdrTimedOperationAllowToDebugTimeout
 *     TdrTimedOperationBugcheckOnTimeout
 */

__int64 __fastcall TdrTimedOperationDelay(
        struct _DXGK_TIMED_OPERATION *a1,
        KPROCESSOR_MODE a2,
        BOOLEAN a3,
        LARGE_INTEGER *a4)
{
  unsigned __int32 v4; // ebp
  __int64 QuadPart; // r10
  __int64 v10; // rdi
  __int64 TimeIncrement; // rbx
  __int64 v12; // rax
  union _LARGE_INTEGER v13; // rbx
  LONGLONG v15; // rcx
  LARGE_INTEGER v16; // rax
  union _LARGE_INTEGER v17; // [rsp+20h] [rbp-38h] BYREF
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  QuadPart = a1->StartTick.QuadPart;
  if ( QuadPart > (__int64)SharedUserData.TickCountQuad )
  {
    a1->StartTick.QuadPart = SharedUserData.TickCountQuad;
    QuadPart = SharedUserData.TickCountQuad;
  }
  v10 = QuadPart + a1->Timeout.QuadPart - SharedUserData.TickCountQuad;
  TimeIncrement = KeQueryTimeIncrement();
  v12 = 0LL;
  if ( v10 >= 0 )
  {
    v12 = v10;
  }
  v13.QuadPart = -(v12 * TimeIncrement);
  v17 = v13;
  if ( v13.QuadPart )
  {
    if ( KeGetCurrentIrql() <= 1u )
    {
      if ( a4 )
      {
        v15 = a4->QuadPart;
        if ( a4->QuadPart )
        {
          v16.QuadPart = -v15;
          if ( v15 <= 0 )
          {
            v16 = *a4;
          }
          Interval = v16;
          if ( v16.QuadPart < v13.QuadPart )
          {
            Interval = v13;
          }
          v4 = KeDelayExecutionThread(a2, a3, &Interval);
          _TdrTimedOperationGetRelativeTimeLeft(a1, &v17);
          v13 = v17;
        }
      }
    }
  }
  if ( v13.QuadPart )
  {
    return v4;
  }
  a1->TimeoutTriggered = 1;
  if ( (unsigned int)TdrTimedOperationAllowToDebugTimeout(a1) )
  {
    a1->StartTick.QuadPart = SharedUserData.TickCountQuad;
    return 0LL;
  }
  else
  {
    if ( a1->OsHandled )
    {
      TdrTimedOperationBugcheckOnTimeout((__int64)a1);
    }
    return 258LL;
  }
}

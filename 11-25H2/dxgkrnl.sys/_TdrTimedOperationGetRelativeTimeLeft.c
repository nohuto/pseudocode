/*
 * XREFs of ?_TdrTimedOperationGetRelativeTimeLeft@@YAXAEAU_DXGK_TIMED_OPERATION@@AEAT_LARGE_INTEGER@@@Z
 * Callers:
 *     TdrTimedOperationDelay
 *     TdrTimedOperationWaitForSingleObject
 * Callees:
 *     <none>
 */

void __fastcall _TdrTimedOperationGetRelativeTimeLeft(struct _DXGK_TIMED_OPERATION *a1, union _LARGE_INTEGER *a2)
{
  __int64 QuadPart; // r8
  __int64 v4; // rbx
  __int64 TimeIncrement; // rcx
  __int64 v6; // rax

  QuadPart = a1->StartTick.QuadPart;
  if ( QuadPart > (__int64)SharedUserData.TickCountQuad )
  {
    a1->StartTick.QuadPart = SharedUserData.TickCountQuad;
    QuadPart = SharedUserData.TickCountQuad;
  }
  v4 = QuadPart + a1->Timeout.QuadPart - SharedUserData.TickCountQuad;
  TimeIncrement = KeQueryTimeIncrement();
  v6 = 0LL;
  if ( v4 >= 0 )
  {
    v6 = v4;
  }
  a2->QuadPart = -(v6 * TimeIncrement);
}

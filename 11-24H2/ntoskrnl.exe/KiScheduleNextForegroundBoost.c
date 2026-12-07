/*
 * XREFs of KiScheduleNextForegroundBoost
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiTryScheduleNextForegroundBoost
 * Callees:
 *     KeInsertQueueDpc
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void __fastcall KiScheduleNextForegroundBoost(__int64 a1)
{
  _QWORD *v1; // rbx
  bool v2; // di
  _QWORD *v3; // rax

  v1 = (_QWORD *)(a1 + 880);
  if ( *(_QWORD *)(a1 + 880) == 1LL )
  {
    v2 = 0;
    KxAcquireSpinLock(&qword_140F23098);
    if ( *v1 == 1LL )
    {
      v3 = (_QWORD *)qword_140F23090;
      v2 = qword_140F23088 == (_QWORD)&qword_140F23088;
      if ( *(__int64 **)qword_140F23090 != &qword_140F23088 )
      {
        __fastfail(3u);
      }
      *v1 = &qword_140F23088;
      v1[1] = v3;
      *v3 = v1;
      qword_140F23090 = (__int64)v1;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140F23098);
    if ( v2 )
    {
      KeInsertQueueDpc(&stru_140F23048, 0LL, 0LL);
    }
  }
}

/*
 * XREFs of KiScheduleNextForegroundBoost
 * Callers:
 *     KiComputeEffectivePriority
 *     KiDeferredReadySingleThread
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
    KxAcquireSpinLock(&qword_140F23118);
    if ( *v1 == 1LL )
    {
      v3 = (_QWORD *)qword_140F23110;
      v2 = qword_140F23108 == (_QWORD)&qword_140F23108;
      if ( *(__int64 **)qword_140F23110 != &qword_140F23108 )
      {
        __fastfail(3u);
      }
      *v1 = &qword_140F23108;
      v1[1] = v3;
      *v3 = v1;
      qword_140F23110 = (__int64)v1;
    }
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140F23118);
    if ( v2 )
    {
      KeInsertQueueDpc(&stru_140F230C8, 0LL, 0LL);
    }
  }
}

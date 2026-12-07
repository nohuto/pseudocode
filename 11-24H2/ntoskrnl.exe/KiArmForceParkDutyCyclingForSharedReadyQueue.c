/*
 * XREFs of KiArmForceParkDutyCyclingForSharedReadyQueue
 * Callers:
 *     KiAddThreadToPrcbQueue
 *     KiDeferredReadySingleThread
 *     KiQueueReadyThread
 * Callees:
 *     KeInsertQueueDpc
 *     KiShouldSearchSharedReadyQueue
 */

char __fastcall KiArmForceParkDutyCyclingForSharedReadyQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 v5; // rcx

  LOBYTE(v2) = KiShouldSearchSharedReadyQueue(a1, a2);
  if ( (_BYTE)v2 )
  {
    v2 = *(_QWORD *)(v3 + 1768);
    if ( !v2 )
    {
      *(_QWORD *)(v3 + 1768) |= *(_QWORD *)(v4 + 200);
      v5 = *(_QWORD *)(v4 + 34544);
      *(_DWORD *)(v5 + 336) = 1;
      *(_DWORD *)(v5 + 340) = 1;
      LOBYTE(v2) = KeInsertQueueDpc((PRKDPC)v5, 0LL, 0LL);
    }
  }
  return v2;
}

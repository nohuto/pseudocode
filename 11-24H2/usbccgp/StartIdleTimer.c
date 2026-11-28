/*
 * XREFs of StartIdleTimer @ 0x14000556C
 * Callers:
 *     ResumeIdleTimerWorker @ 0x140003B80 (ResumeIdleTimerWorker.c)
 *     EnableIdleTimer @ 0x140004FE4 (EnableIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 */

BOOLEAN __fastcall StartIdleTimer(__int64 a1, char a2)
{
  __int64 v2; // rsi
  __int64 v4; // rbx

  v2 = *(unsigned int *)(a1 + 864);
  if ( a2 )
    v4 = -1LL;
  else
    v4 = -10000 * v2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), 4, 7, 53, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
  return KeSetCoalescableTimer((PKTIMER)(a1 + 704), (LARGE_INTEGER)v4, v2, 0x1F4u, (PKDPC)(a1 + 792));
}

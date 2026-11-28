/*
 * XREFs of StopIdleTimer @ 0x140027FF8
 * Callers:
 *     DisableIdleTimer @ 0x140004E90 (DisableIdleTimer.c)
 *     TerminateIdleTimer @ 0x140027BE0 (TerminateIdleTimer.c)
 *     PauseIdleTimer @ 0x140027EB8 (PauseIdleTimer.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     WaitForSignal @ 0x1400287A4 (WaitForSignal.c)
 */

__int64 __fastcall StopIdleTimer(__int64 a1)
{
  int v2; // edx
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1384) != 1 )
  {
    KeCancelTimer((PKTIMER)(a1 + 704));
    KeFlushQueuedDpcs();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v2, 2, 52, (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids);
    }
    return WaitForSignal((PVOID)(a1 + 768));
  }
  return result;
}

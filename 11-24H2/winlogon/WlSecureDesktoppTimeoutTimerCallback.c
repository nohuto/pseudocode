/*
 * XREFs of WlSecureDesktoppTimeoutTimerCallback @ 0x1400A2FD0
 * Callers:
 *     <none>
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400A2ACC (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x1400A2C98 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x1400A2CE4 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x1400A2D4C (WlSecureDesktoppIsRequestInProgress.c)
 */

void __fastcall WlSecureDesktoppTimeoutTimerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  __int64 v3; // rcx

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( SecureDesktopPendingRequest && !*(_BYTE *)(SecureDesktopPendingRequest + 348) )
    {
      if ( WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
      {
        WlSecureDesktoppCompleteGenericRequest(SecureDesktopPendingRequest, 1460);
        WlSecureDesktoppFreeRequest((_DWORD *)SecureDesktopPendingRequest);
      }
      else
      {
        WlSecureDesktoppAbortAndFreeRequest(v3, 0x71Au);
      }
      SecureDesktopPendingRequest = 0LL;
    }
    TpSetTimer(Timer, 0LL, 0, 0);
    RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  }
}

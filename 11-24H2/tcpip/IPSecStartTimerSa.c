/*
 * XREFs of IPSecStartTimerSa @ 0x14026685C
 * Callers:
 *     IPSecReapSa @ 0x140266550 (IPSecReapSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x140266694 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1402666F4 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x1402667F4 (IPSecStartReaperTimerInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     WfpStartTimer @ 0x140174AC8 (WfpStartTimer.c)
 *     IPSecRefOffloadParams @ 0x140274540 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1402745F0 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecStartTimerSa(int a1, unsigned int a2, __int64 a3, unsigned int a4, __int64 a5, PKTIMER Timer)
{
  int v10; // esi
  int v11; // edi
  __int64 v12; // rcx
  _LIST_ENTRY *v13; // rdx
  __int64 started; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0;
  v11 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a5 + 496), &LockHandle);
  v13 = (_LIST_ENTRY *)a5;
  if ( (a1 & *(_DWORD *)(a5 + 504)) == 0 )
  {
    IPSecRefOffloadParams(v12, a5);
    v13 = (_LIST_ENTRY *)a5;
    v10 = 1;
  }
  started = WfpStartTimer(a3, a4, v13, dword_14022CEC0, Timer);
  if ( !started )
  {
    v11 = 1;
    *(_DWORD *)(a5 + 504) |= a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( started )
  {
    if ( v10 && !v11 )
      IPSecDeRefSa(a2, &a5);
    WfpReportErrorIPSec(started, "IPSecStartTimerSa", 3576LL);
  }
  return started;
}

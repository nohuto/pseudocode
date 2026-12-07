/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        __int64 SystemArgument2)
{
  const GUID *v4; // r8
  __int64 v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_1400997D8 )
  {
    v4 = (const GUID *)&xmmword_140099818;
    xmmword_140099818 = *(_OWORD *)qword_1400997D8;
  }
  qword_140099810 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v5) = 19;
    McTemplateK0pq_EtwWriteTransfer((__int64)Dpc, &WORKITEM_QUEUE, v4, SystemArgument2, v5);
  }
  ExQueueWorkItem(&stru_1400997F0, DelayedWorkQueue);
}

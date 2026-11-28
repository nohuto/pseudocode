/*
 * XREFs of NtfsSpotVerifyTimerDpcRoutine @ 0x140045780
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsSpotVerifyTimerDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        __int64 SystemArgument2)
{
  __int128 *v4; // r8
  __int64 v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_140099798 )
  {
    v4 = &xmmword_1400997D8;
    xmmword_1400997D8 = *(_OWORD *)qword_140099798;
  }
  qword_1400997D0 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v5) = 19;
    McTemplateK0pq_EtwWriteTransfer((__int64)Dpc, (__int64)&WORKITEM_QUEUE, (__int64)v4, SystemArgument2, v5);
  }
  ExQueueWorkItem(&stru_1400997B0, DelayedWorkQueue);
}

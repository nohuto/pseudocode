/*
 * XREFs of NtfsUsnTimeOutDpc
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer
 */

void __fastcall NtfsUsnTimeOutDpc(__int64 Timer, PVOID Context, __int64 a3, __int64 a4)
{
  const GUID *v4; // r8
  __int64 v5; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  if ( qword_140099968 )
  {
    v4 = (const GUID *)&xmmword_1400999A8;
    xmmword_1400999A8 = *(_OWORD *)qword_140099968;
  }
  qword_1400999A0 = (__int64)v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v5) = 7;
    McTemplateK0pq_EtwWriteTransfer(Timer, &WORKITEM_QUEUE, v4, a4, v5);
  }
  ExQueueWorkItem(&stru_140099980, CriticalWorkQueue);
}

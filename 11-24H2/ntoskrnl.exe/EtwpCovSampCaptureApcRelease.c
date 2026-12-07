/*
 * XREFs of EtwpCovSampCaptureApcRelease
 * Callers:
 *     EtwpCovSampCaptureApc
 *     EtwpCovSampCaptureApcRundown
 *     EtwpCovSampCaptureCancelApcs
 *     EtwpCovSampCaptureQueueApc
 * Callees:
 *     KeInsertQueueDpc
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpCovSampCaptureApcRelease(PSLIST_ENTRY ListEntry)
{
  __int64 v1; // rbp
  _SLIST_ENTRY *Next; // rsi
  _SLIST_ENTRY *v4; // rbx
  unsigned __int32 v5; // eax

  v1 = qword_140EFF3C8;
  memset_0(&ListEntry[3].Next + 1, 0, 0x58uLL);
  LODWORD(ListEntry[9].Next) = 0;
  Next = ListEntry[3].Next;
  v4 = Next[2].Next;
  if ( !*((_DWORD *)&Next[2].Next + 2) )
  {
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)Next[2].Next, ListEntry);
    v5 = _InterlockedIncrement((volatile signed __int32 *)&v4[4].Next + 3);
    if ( v5 < *((_DWORD *)&v4[4].Next + 2) )
    {
      return v5;
    }
    goto LABEL_3;
  }
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)ListEntry[3].Next, ListEntry);
  v5 = *((_DWORD *)&Next[2].Next + 2);
  if ( !v5 )
  {
LABEL_3:
    LOBYTE(v5) = KeInsertQueueDpc((PRKDPC)(v1 + 1192), 0LL, 0LL);
  }
  return v5;
}

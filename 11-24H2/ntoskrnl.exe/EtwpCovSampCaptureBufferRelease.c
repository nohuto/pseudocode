/*
 * XREFs of EtwpCovSampCaptureBufferRelease
 * Callers:
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureSample
 *     EtwpCovSampCaptureWorkerThread
 * Callees:
 *     KeInsertQueueDpc
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpCovSampCaptureBufferRelease(__int64 a1, _SLIST_ENTRY *a2)
{
  _SLIST_ENTRY *Next; // rdi
  _SLIST_ENTRY *v4; // rbx
  unsigned __int32 v5; // eax

  Next = a2[3].Next;
  v4 = Next[2].Next;
  if ( !*((_DWORD *)&Next[2].Next + 2) )
  {
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)Next[2].Next, a2);
    v5 = _InterlockedIncrement((volatile signed __int32 *)&v4[4].Next + 3);
    if ( v5 < *((_DWORD *)&v4[4].Next + 2) )
    {
      return v5;
    }
    goto LABEL_3;
  }
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)Next, a2);
  v5 = *((_DWORD *)&Next[2].Next + 2);
  if ( !v5 )
  {
LABEL_3:
    LOBYTE(v5) = KeInsertQueueDpc((PRKDPC)(a1 + 1192), 0LL, 0LL);
  }
  return v5;
}

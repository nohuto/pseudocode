/*
 * XREFs of EtwpCovSampLookasidePop
 * Callers:
 *     EtwpCovSampCaptureBufferGet
 *     EtwpCovSampCaptureQueueApc
 *     EtwpCovSampSampleBufferReserve
 * Callees:
 *     EtwpCovSampCaptureReleaseToLookaside
 *     KeInsertQueueDpc
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall EtwpCovSampLookasidePop(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *result; // rax

  if ( !*(_WORD *)a2 || (result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)a2)) == 0LL )
  {
    if ( *(_DWORD *)(a2 + 52) < *(_DWORD *)(a2 + 56) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
      if ( SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 1068) >= 0x40 )
      {
        *(_DWORD *)(a1 + 1068) = SharedUserData.TickCount.LowPart;
        KeInsertQueueDpc((PRKDPC)(a1 + 976), 0LL, 0LL);
      }
    }
    return 0LL;
  }
  if ( !*(_DWORD *)(a2 + 40) )
  {
    EtwpCovSampCaptureReleaseToLookaside(a1, a2, result);
    return 0LL;
  }
  result->Next = (_SLIST_ENTRY *)6941;
  return result;
}

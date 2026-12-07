/*
 * XREFs of EtwpPopFreeApcEntry
 * Callers:
 *     EtwpQueueApc
 * Callees:
 *     ExAllocatePool2
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall EtwpPopFreeApcEntry(__int64 a1, unsigned __int8 a2)
{
  PSLIST_ENTRY v4; // rsi
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v7; // rdi

  v4 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 32));
  if ( !v4 && a2 <= 2u )
  {
    if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 164)) <= *(_DWORD *)(a1 + 172)
      && (Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0xA0uLL, 'AwtE'),
          (v7 = Pool2) != 0LL) )
    {
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 16), Pool2 + 6);
      v7[8].Next = (_SLIST_ENTRY *)a1;
      return v7 + 7;
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 164));
    }
  }
  return v4;
}

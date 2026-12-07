/*
 * XREFs of AlpcpAdjustCompletionListConcurrencyCount
 * Callers:
 *     NtAlpcSetInformation
 * Callees:
 *     AlpcpQueueIoCompletionPort
 */

void __fastcall AlpcpAdjustCompletionListConcurrencyCount(__int64 a1, unsigned __int32 a2)
{
  __int64 v2; // rsi
  unsigned __int32 v5; // edi
  unsigned __int32 v6; // ecx
  __int64 v7; // r14

  v2 = *(_QWORD *)(a1 + 360);
  _m_prefetchw((const void *)(v2 + 144));
  v5 = *(_DWORD *)(v2 + 144);
  while ( v5 != a2 )
  {
    while ( 1 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 144), a2, v5);
      if ( v5 == v6 )
      {
        break;
      }
      if ( v5 >= a2 )
      {
        return;
      }
    }
    if ( !*(_QWORD *)(a1 + 32) )
    {
      break;
    }
    if ( v6 < a2 )
    {
      v7 = a2 - v6;
      do
      {
        AlpcpQueueIoCompletionPort(a1, 1, 0, 0, 0);
        --v7;
      }
      while ( v7 );
    }
  }
}

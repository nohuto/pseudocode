/*
 * XREFs of TxfCreateTxfFoForDefaultReader
 * Callers:
 *     TxfReferenceTxfVscbForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 * Callees:
 *     memset
 *     NtfsStatusTraceAndDebugInternal
 */

_DWORD *TxfCreateTxfFoForDefaultReader()
{
  _DWORD *v0; // rax
  _DWORD *v1; // rbx
  _KEVENT *PoolWithTag; // rax

  v0 = ExAllocateFromLookasideListEx(&TxfFoLookasideList);
  v1 = v0;
  if ( !v0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x284CDDu);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  memset(v0, 0, 0x48uLL);
  *v1 = 4720407;
  v1[1] |= 2u;
  PoolWithTag = (_KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 'mfxT');
  *((_QWORD *)v1 + 5) = PoolWithTag;
  PoolWithTag->Header.Lock = 1;
  PoolWithTag->Header.WaitListHead.Flink = 0LL;
  LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
  return v1;
}

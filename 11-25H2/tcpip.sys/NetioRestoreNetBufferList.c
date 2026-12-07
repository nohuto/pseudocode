/*
 * XREFs of NetioRestoreNetBufferList
 * Callers:
 *     IppFragmentGroupNetBufferListsComplete
 *     IppIpsProviderNblCompletionRoutine
 *     IppReassemblyNetBufferListsComplete
 *     IppSegmentedNblCompletionRoutine
 *     RawEndSendMessages
 *     TcpTcbReassemblyFreeNetBufferList
 * Callees:
 *     NetioRestoreNetBuffer
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  _NET_BUFFER *i; // rbx

  for ( i = *(_NET_BUFFER **)(a1 + 8); i; i = (_NET_BUFFER *)i->Link.Alignment )
  {
    NetioRestoreNetBuffer(i);
  }
}

/*
 * XREFs of NetioRestoreNetBufferList @ 0x140064980
 * Callers:
 *     RawEndSendMessages @ 0x14006468C (RawEndSendMessages.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x140064790 (IppIpsProviderNblCompletionRoutine.c)
 *     IppReassemblyNetBufferListsComplete @ 0x140064860 (IppReassemblyNetBufferListsComplete.c)
 *     TcpTcbReassemblyFreeNetBufferList @ 0x1400648D0 (TcpTcbReassemblyFreeNetBufferList.c)
 *     IppSegmentedNblCompletionRoutine @ 0x140125010 (IppSegmentedNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x140186AD0 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140064BC0 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx
  __int64 result; // rax

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    result = NetioRestoreNetBuffer(i);
  return result;
}

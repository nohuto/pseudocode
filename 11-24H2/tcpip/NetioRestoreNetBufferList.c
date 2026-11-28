/*
 * XREFs of NetioRestoreNetBufferList @ 0x140064940
 * Callers:
 *     RawEndSendMessages @ 0x14006464C (RawEndSendMessages.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x140064750 (IppIpsProviderNblCompletionRoutine.c)
 *     IppReassemblyNetBufferListsComplete @ 0x140064820 (IppReassemblyNetBufferListsComplete.c)
 *     TcpTcbReassemblyFreeNetBufferList @ 0x140064890 (TcpTcbReassemblyFreeNetBufferList.c)
 *     IppSegmentedNblCompletionRoutine @ 0x140124D70 (IppSegmentedNblCompletionRoutine.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x140186CE0 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x140064B80 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx
  __int64 result; // rax

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    result = NetioRestoreNetBuffer(i);
  return result;
}

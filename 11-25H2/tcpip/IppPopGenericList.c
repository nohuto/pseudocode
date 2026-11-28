/*
 * XREFs of IppPopGenericList @ 0x140048160
 * Callers:
 *     IppReceiveHeaderBatch @ 0x140008A50 (IppReceiveHeaderBatch.c)
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IppSendMulticastDiscoveryRecords @ 0x140047EF0 (IppSendMulticastDiscoveryRecords.c)
 *     IppDispatchReceivePacketHelper @ 0x1400CDC0C (IppDispatchReceivePacketHelper.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppPopGenericList(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = *result;
    *result = 0LL;
    if ( *(_QWORD **)(a1 + 8) == result )
      *(_QWORD *)(a1 + 8) = a1;
  }
  return result;
}

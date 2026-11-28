/*
 * XREFs of UdpInspectReceiveDiscard @ 0x14006543C
 * Callers:
 *     UdpReceiveDatagrams @ 0x140065580 (UdpReceiveDatagrams.c)
 * Callees:
 *     UdpLogPacketDiscard @ 0x140066F08 (UdpLogPacketDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1400675C0 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x140067FB4 (WfpInTransportShimV6Discard.c)
 */

__int64 __fastcall UdpInspectReceiveDiscard(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned int a7)
{
  int v10; // r9d
  __int64 result; // rax

  UdpLogPacketDiscard(a1, a4, a6, a7);
  v10 = *(_DWORD *)(a4 + 48) - a5;
  result = *(unsigned __int16 *)(a1 + 24);
  if ( (_WORD)result == 2 )
    return WfpInTransportShimV4Discard(
             *(_QWORD *)(a4 + 32),
             a3,
             *(_BYTE *)(a4 + 16) & 1,
             v10,
             a5,
             *(_QWORD *)(a4 + 56),
             *(_DWORD *)(a4 + 64),
             *(_QWORD *)(a4 + 8),
             a6);
  if ( (_WORD)result == 23 )
    return WfpInTransportShimV6Discard(
             *(_QWORD *)(a4 + 32),
             a3,
             *(_BYTE *)(a4 + 16) & 1,
             v10,
             a5,
             *(_QWORD *)(a4 + 56),
             *(_DWORD *)(a4 + 64),
             *(_QWORD *)(a4 + 8),
             a6);
  return result;
}

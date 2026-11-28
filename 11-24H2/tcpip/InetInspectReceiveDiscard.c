/*
 * XREFs of InetInspectReceiveDiscard @ 0x140067DC0
 * Callers:
 *     TcpInspectReceiveDiscard @ 0x1400688EC (TcpInspectReceiveDiscard.c)
 * Callees:
 *     WfpInTransportShimV4Discard @ 0x1400675C0 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x140067FB4 (WfpInTransportShimV6Discard.c)
 */

__int64 __fastcall InetInspectReceiveDiscard(
        unsigned __int16 a1,
        int a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        int a6,
        int a7)
{
  __int64 result; // rax
  unsigned int v8; // r10d

  result = a1;
  v8 = *(_DWORD *)(a5 + 48) - a6;
  if ( a1 == 2 )
    return WfpInTransportShimV4Discard(
             *(_QWORD *)(a5 + 32),
             *(_QWORD *)(a5 + 24),
             a2,
             a3,
             a4,
             *(_BYTE *)(a5 + 16) & 1,
             v8,
             a6,
             *(_QWORD *)(a5 + 56),
             *(_DWORD *)(a5 + 64),
             *(_QWORD *)(a5 + 8),
             a7);
  if ( a1 == 23 )
    return WfpInTransportShimV6Discard(
             *(_QWORD *)(a5 + 32),
             a4,
             *(_BYTE *)(a5 + 16) & 1,
             v8,
             a6,
             *(_QWORD *)(a5 + 56),
             *(_DWORD *)(a5 + 64),
             *(_QWORD *)(a5 + 8),
             a7);
  return result;
}

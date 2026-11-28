/*
 * XREFs of IppChecksumDatagram @ 0x1400C4490
 * Callers:
 *     IppProcessDeliverList @ 0x140008DF0 (IppProcessDeliverList.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1400C31F0 (IppComputeChecksumForLoopbackPacket.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1400C32C0 (IpNlpFastContinueSendDatagrams.c)
 *     IppSegmentRscForwardNbl @ 0x1400C40D4 (IppSegmentRscForwardNbl.c)
 *     IppFixupDatagramForUsoInjection @ 0x140127FE4 (IppFixupDatagramForUsoInjection.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IppChecksumDatagram(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  unsigned __int32 v9; // eax
  unsigned int v10; // eax

  if ( a7 )
  {
    v9 = _byteswap_ulong(a2);
    v10 = a7 + HIWORD(v9) + (unsigned __int16)v9;
  }
  else if ( !a3 || a6 == 1 )
  {
    v10 = 0;
  }
  else
  {
    v10 = NetioPhComputePseudoHeaderChecksum(a3, a4, a5, a2, a6);
  }
  if ( a1 )
    return NetioPhChecksumIpDatagramWithInitialChecksum(a1, a2, v10);
  else
    return v10 + HIWORD(v10) + ((unsigned int)((unsigned __int16)v10 + HIWORD(v10)) >> 16);
}

/*
 * XREFs of IppChecksumDatagram
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 *     IppComputeChecksumForLoopbackPacket
 *     IppFixupDatagramForUsoInjection
 *     IppProcessDeliverList
 *     IppSegmentRscForwardNbl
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
  __int64 v12; // [rsp+20h] [rbp-18h]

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
    LODWORD(v12) = a6;
    v10 = NetioPhComputePseudoHeaderChecksum(a3, a4, a5, a2, v12);
  }
  if ( a1 )
  {
    return NetioPhChecksumIpDatagramWithInitialChecksum(a1, a2, v10);
  }
  else
  {
    return v10 + HIWORD(v10) + ((unsigned int)((unsigned __int16)v10 + HIWORD(v10)) >> 16);
  }
}

/*
 * XREFs of PktMonClientNblDrop @ 0x14003B938
 * Callers:
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     RawReceiveDatagrams @ 0x140009D60 (RawReceiveDatagrams.c)
 *     Ipv4FlcReceiveNeighborSolicitation @ 0x14000E620 (Ipv4FlcReceiveNeighborSolicitation.c)
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     Fl48pReceiveArpPackets @ 0x14003B050 (Fl48pReceiveArpPackets.c)
 *     FlpLogPacketDiscardWithType @ 0x14003B370 (FlpLogPacketDiscardWithType.c)
 *     FlpParsePacket @ 0x14003B480 (FlpParsePacket.c)
 *     UdpLogPacketDiscard @ 0x140066F48 (UdpLogPacketDiscard.c)
 *     UdpBeginDelivery @ 0x140067070 (UdpBeginDelivery.c)
 *     IppLogPacketDiscard @ 0x1400CD200 (IppLogPacketDiscard.c)
 *     LogIcmpPktmonDrop @ 0x1400D2D0C (LogIcmpPktmonDrop.c)
 *     IppLogArpDiscard @ 0x1400D3C50 (IppLogArpDiscard.c)
 *     RawLogPacketDiscard @ 0x14011E534 (RawLogPacketDiscard.c)
 *     FlFlsProviderDropPacketsHelper @ 0x1401A0D38 (FlFlsProviderDropPacketsHelper.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall PktMonClientNblDrop(__int64 a1, __int64 a2, int a3, __int64 a4, char a5, int a6, int a7, int a8)
{
  __int64 v12; // rdx
  __int16 v13; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+32h] [rbp-46h]
  __int16 v15; // [rsp+36h] [rbp-42h]
  __int64 v16; // [rsp+38h] [rbp-40h]
  int v17; // [rsp+40h] [rbp-38h]
  int v18; // [rsp+44h] [rbp-34h]
  int v19; // [rsp+48h] [rbp-30h]
  int v20; // [rsp+4Ch] [rbp-2Ch]
  __int64 v21; // [rsp+50h] [rbp-28h]
  _WORD v22[2]; // [rsp+58h] [rbp-20h] BYREF
  int v23; // [rsp+5Ch] [rbp-1Ch]
  int v24; // [rsp+60h] [rbp-18h]

  v14 = 0;
  v15 = 0;
  v20 = 0;
  v22[1] = 0;
  if ( byte_14022EB20 && (*(_DWORD *)(a1 + 56) & 2) != 0 && (*(_DWORD *)(a2 + 128) & 0x8000) == 0 )
  {
    if ( ExAcquireRundownProtectionCacheAware(RunRefCacheAware) )
    {
      v12 = *(_QWORD *)(a1 + 40);
      v13 = 40;
      v16 = a2;
      v18 = a3;
      v17 = (a5 != 0) + 1;
      v19 = a6;
      v22[0] = 12;
      v23 = a7;
      v24 = a8;
      v21 = a4;
      (*(void (__fastcall **)(_QWORD, __int64, __int16 *, _WORD *, _QWORD))(*((_QWORD *)&xmmword_14022EB40 + 1) + 48LL))(
        xmmword_14022EB40,
        v12,
        &v13,
        v22,
        0LL);
      ExReleaseRundownProtectionCacheAware(RunRefCacheAware);
    }
  }
}

/*
 * XREFs of IpsecReportPacketDropToPktMon @ 0x140133118
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1400553B0 (IpSecTlPacketsOutProcessing.c)
 *     IpSecEspDecryptInbound @ 0x14005C6D0 (IpSecEspDecryptInbound.c)
 *     IpSecEspAuthCompleteInbound @ 0x14005D490 (IpSecEspAuthCompleteInbound.c)
 *     IpSecTlPacketsInProcessing @ 0x1400CE2C0 (IpSecTlPacketsInProcessing.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026ACF4 (IPSecNlSendTunnelDatagram.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspCompleteOutbound @ 0x140272E60 (IpSecEspCompleteOutbound.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1402795B0 (IpSecEspProcessOutbound.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x14027A824 (IpSecEspAuthInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400274F0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x14005F280 (NetioAdvanceNetBuffer.c)
 *     IpsecPktMonClientNblDrop @ 0x14018D000 (IpsecPktMonClientNblDrop.c)
 *     IpsecPopulatePktMonHeaderInfo @ 0x14018D4A8 (IpsecPopulatePktMonHeaderInfo.c)
 *     PktMonIpsecDropReasonConvertToPktMon @ 0x14018D548 (PktMonIpsecDropReasonConvertToPktMon.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall IpsecReportPacketDropToPktMon(
        __int64 a1,
        unsigned int a2,
        int a3,
        ULONG a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        __int16 a9,
        int a10,
        int a11)
{
  int v13; // ebx
  char v15; // bp
  int v16; // eax
  _OWORD *v17; // r9
  int v18; // [rsp+20h] [rbp-88h]
  _OWORD v19[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h]
  __int16 v21; // [rsp+68h] [rbp-40h]

  v20 = 0LL;
  v21 = 0;
  v13 = 3;
  v15 = 0;
  memset(v19, 0, sizeof(v19));
  if ( !a3 )
    goto LABEL_16;
  if ( a3 != 1 )
  {
    switch ( a3 )
    {
      case 4:
        goto LABEL_16;
      case 6:
        v13 = a10 != 0 ? 11 : 5;
        goto LABEL_13;
      case 17:
        v13 = a10 != 0 ? 11 : 6;
        goto LABEL_13;
      case 41:
        goto LABEL_16;
    }
    v13 = 9;
    if ( a3 == 50 )
      goto LABEL_13;
    if ( a3 != 58 )
    {
      v13 = 0;
      goto LABEL_13;
    }
  }
  v13 = 8;
LABEL_13:
  if ( !a6 || !a7 )
    return;
  IpsecPopulatePktMonHeaderInfo(a3, a5, a6, a7, a8, a9, (__int64)v19);
  v15 = 1;
LABEL_16:
  if ( a4 )
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a4, 0);
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v16 = PktMonIpsecDropReasonConvertToPktMon(a2);
    v17 = v19;
    if ( v15 != 1 )
      LODWORD(v17) = 0;
    IpsecPktMonClientNblDrop((unsigned int)&PktMon_Ipsec_Com, a1, v13, (_DWORD)v17, v18, (a5 != 1) + 1, v16, a11);
  }
  if ( a4 )
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a4);
}

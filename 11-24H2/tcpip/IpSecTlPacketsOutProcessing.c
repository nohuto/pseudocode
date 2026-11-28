/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1400553B0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     ProcessOutboundTransportLayerClassify @ 0x140072908 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessAleForTcpFastPath @ 0x140128180 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecPacketIsContextSendPass2 @ 0x14005F234 (IPSecPacketIsContextSendPass2.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x140108C9C (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x14026AA10 (IPSecClearTunnelSendInjectionContext.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x14027FD50 (IPSecTranslateOutboundSecurePacketList.c)
 */

__int64 __fastcall IpSecTlPacketsOutProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v9; // ebx
  __int64 v14; // rsi
  _QWORD *v15; // rcx
  unsigned int *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 SecurityContext; // rax
  __int64 v27; // rax
  int v28; // ecx
  _QWORD v29[8]; // [rsp+60h] [rbp-B8h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-78h] BYREF
  int v31; // [rsp+B0h] [rbp-68h]
  __int128 v32; // [rsp+B8h] [rbp-60h] BYREF
  int v33; // [rsp+C8h] [rbp-50h]

  v9 = a8;
  v14 = 0LL;
  if ( a8 != 1 )
  {
    if ( (a8 & 0xFFFFFFFD) != 0 )
      return v9;
LABEL_18:
    if ( (unsigned __int8)IPSecPacketIsContextSendPass2(a7) )
      IPSecClearTunnelSendInjectionContext(a7);
    return v9;
  }
  v15 = (_QWORD *)WfpNblInfoGet(a7);
  if ( v15 && v15 != MmBadPointer && v15[3] || a9 && (*(_DWORD *)(a9 + 200) & 4) != 0 )
  {
    memset(v29, 0, sizeof(v29));
    v16 = **(unsigned int ***)(a2 + 16);
    if ( a1 )
    {
      v21 = *(_OWORD *)v16;
      LODWORD(v29[0]) = 6;
      v22 = *(_OWORD *)a3;
      *(_OWORD *)((char *)v29 + 4) = v21;
      *(_OWORD *)((char *)&v29[2] + 4) = v22;
    }
    else
    {
      HIDWORD(v29[0]) = _byteswap_ulong(*v16);
      LODWORD(v29[1]) = _byteswap_ulong(*a3);
      LODWORD(v29[0]) = 4;
    }
    v17 = *(_QWORD *)(a2 + 8);
    LOBYTE(v29[7]) = a4;
    v18 = *(_QWORD *)(v17 + 16);
    WORD2(v29[6]) = __ROR2__(a5, 8);
    v29[5] = v18;
    HIWORD(v29[6]) = __ROR2__(a6, 8);
    if ( a9 && (*(_DWORD *)(a9 + 200) & 4) != 0 && !IpSecGetSecurityContext(a7) )
    {
      v19 = WfpReportSysErrorAsNtStatus(v23, (int)"IpSecTlPacketsOutProcessing", -1070202873);
    }
    else
    {
      if ( !IpSecGetSecurityContext(a7) || a1 )
        goto LABEL_15;
      v19 = IPSecTranslateOutboundSecurePacketList(
              a4,
              _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
              _byteswap_ulong(*a3),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              a9,
              a7);
    }
    v14 = v19;
LABEL_15:
    if ( !v14 )
      return v9;
    if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
    {
      v33 = 0;
      v31 = 0;
      v24 = 4LL;
      if ( a1 )
        v24 = 6LL;
      v32 = 0LL;
      v30 = 0LL;
      IPSecGetIPsecIPAddrFromPointer(a3, v24, &v30);
      IPSecGetIPsecIPAddrFromPointer(**(_QWORD **)(a2 + 16), v25, &v32);
      v9 = 0;
      IpsecReportPacketDropToPktMon(a7, v14, a4, 0, 0, (__int64)&v32, (__int64)&v30, 0, 0, 0, -536838134);
    }
    else
    {
      v9 = 0;
    }
    SecurityContext = IpSecGetSecurityContext(a7);
    if ( SecurityContext && (v27 = *(_QWORD *)(SecurityContext + 88)) != 0 )
      v28 = *(_DWORD *)(v27 + 216);
    else
      v28 = 0;
    IPSecFireDiagEvent((unsigned int)v29, 0, 0, 0, v28, v14, a7);
    goto LABEL_18;
  }
  return v9;
}

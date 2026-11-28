/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1400CE2C0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x140128180 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x14005C030 (IPSecPacketIsContextRcvPass1.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1400CE57C (IPSecCheckInboundContextTransportVerified.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CE598 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400CE648 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x140108C9C (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1401169D8 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     IPSecAuditEvent @ 0x14012EE4C (IPSecAuditEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     WPP_SF_d @ 0x14013F6E0 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x14026A784 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026AB7C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecReleaseInboundTunnelState @ 0x14026B628 (IPSecReleaseInboundTunnelState.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x140271CB0 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecCheckInboundContextVerified @ 0x14027E930 (IPSecCheckInboundContextVerified.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x14027F114 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 */

__int64 __fastcall IpSecTlPacketsInProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  __int64 v12; // r14
  _QWORD *v13; // rax
  __int64 v14; // rdi
  int v15; // ecx
  __int64 SecurityContext; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  PDEVICE_OBJECT v20; // rcx
  int v21; // ebx
  unsigned int **v22; // r11
  __int64 v23; // rdx
  unsigned int *v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // ecx
  int v28; // ecx
  int v29; // r8d
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int128 v32; // xmm0
  unsigned int *v33; // rax
  unsigned int *v34; // rcx
  __int64 v35; // rdx
  __int16 v36; // r9
  __int16 v37; // r10
  int v38; // eax
  int v40; // [rsp+60h] [rbp-89h]
  int v41; // [rsp+68h] [rbp-81h]
  _DWORD v42[16]; // [rsp+70h] [rbp-79h] BYREF
  __int128 v43; // [rsp+B0h] [rbp-39h] BYREF
  int v44; // [rsp+C0h] [rbp-29h]
  __int128 v45; // [rsp+C8h] [rbp-21h] BYREF
  int v46; // [rsp+D8h] [rbp-11h]

  v12 = 0LL;
  v13 = (_QWORD *)WfpNblInfoGet(a9);
  if ( !v13 || v13 == MmBadPointer )
  {
    v14 = 0LL;
LABEL_4:
    if ( !a7 )
      return 1LL;
    v15 = *(_DWORD *)(a7 + 200);
    if ( (v15 & 4) == 0 || a8 || (v15 & 0x800) != 0 && (v15 & 0x1000) != 0 )
      return 1LL;
    v44 = 0;
    v31 = 4LL;
    if ( a1 )
      v31 = 6LL;
    v43 = 0LL;
    IPSecGetIPsecIPAddrFromPointer(a3, v31, &v43);
    IPSecAuditEvent(&v43, 0LL, 4963LL);
    v29 = -1070202873;
    goto LABEL_52;
  }
  v14 = v13[3];
  if ( !v14 )
    goto LABEL_4;
  if ( a7 && !a1 )
    IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 168);
  SecurityContext = IpSecGetSecurityContext(a9);
  if ( (!SecurityContext || (v18 = *(_QWORD *)(SecurityContext + 8)) == 0 || (*(_BYTE *)(v18 + 508) & 0x20) == 0)
    && (!IPSecPacketIsContextRcvPass1(a9) || (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8))) )
  {
    v19 = IpSecGetSecurityContext(a9);
    if ( v19 && (unsigned int)IPSecCheckInboundContextVerified(v19)
      || (_InterlockedIncrement(&dword_14022F7C0), !a7)
      || (*(_DWORD *)(a7 + 200) & 4) == 0 )
    {
      if ( (*(_DWORD *)v14 & 0x8000) == 0 && !(unsigned int)IPSecCheckInboundContextTransportVerified(v14) )
      {
        v12 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v25, a7);
        if ( v12 )
          goto LABEL_18;
      }
      if ( IPSecPacketIsContextRcvPass1(a9) )
        goto LABEL_18;
      if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v14) )
        goto LABEL_18;
      v30 = *(_QWORD *)(v14 + 560);
      if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                           v14 + 496,
                           1LL,
                           v30 + 376,
                           *(_DWORD *)(v30 + 508) & 0x200) )
        goto LABEL_18;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
          *(unsigned int *)(v30 + 216));
      }
      v29 = -1070202877;
    }
    else
    {
      _InterlockedIncrement(&dword_14022F7BC);
      v29 = -1070202877;
    }
LABEL_52:
    v12 = WfpReportSysErrorAsNtStatus((__int64)v20, (int)"IpSecTlPacketsInProcessing", v29);
LABEL_18:
    v21 = a4;
    goto LABEL_19;
  }
  v21 = a4;
  v26 = 0;
  v27 = 4;
  if ( a4 == 41 )
    v26 = 41;
  v40 = v26;
  v41 = *(_QWORD *)(v14 + 8);
  if ( a1 )
    v27 = 6;
  v12 = IPSecInboundVerifyPacketOnDetunneling(
          v27,
          **(_QWORD **)(a2 + 16),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
          (_DWORD)a3,
          v21,
          0,
          *(_QWORD *)(v14 + 8));
  if ( !v12 )
  {
    IPSecReleaseInboundTunnelState(v14);
    v12 = IPSecNlReceiveDeTunneledDatagram(v28, a9, v41, v40, a2);
    if ( !v12 )
      return 2LL;
  }
LABEL_19:
  if ( !v12 )
    return 1LL;
  memset(v42, 0, sizeof(v42));
  v22 = *(unsigned int ***)(a2 + 16);
  v23 = 4LL;
  if ( a1 )
  {
    v32 = *(_OWORD *)a3;
    v33 = *v22;
    v42[0] = 6;
    *(_OWORD *)&v42[1] = v32;
    *(_OWORD *)&v42[5] = *(_OWORD *)v33;
  }
  else
  {
    v42[1] = _byteswap_ulong(*a3);
    v24 = *v22;
    v42[0] = 4;
    v42[2] = _byteswap_ulong(*v24);
  }
  LOWORD(v42[13]) = __ROR2__(a5, 8);
  HIWORD(v42[13]) = __ROR2__(a6, 8);
  LOBYTE(v42[14]) = v21;
  if ( v14 )
    v14 = *(_QWORD *)(v14 + 8);
  if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
  {
    v46 = 0;
    v44 = 0;
    if ( a1 )
      v23 = 6LL;
    v34 = *v22;
    v45 = 0LL;
    v43 = 0LL;
    IPSecGetIPsecIPAddrFromPointer(v34, v23, &v43);
    IPSecGetIPsecIPAddrFromPointer(a3, v35, &v45);
    IpsecReportPacketDropToPktMon(a9, v12, v21, 0, 1, (__int64)&v45, (__int64)&v43, v37, v36, 1, -536838135);
  }
  if ( v14 )
    v38 = *(_DWORD *)(v14 + 216);
  else
    v38 = 0;
  IPSecFireDiagEvent((unsigned int)v42, 0, 0, 1, v38, v12, a9);
  return 0LL;
}

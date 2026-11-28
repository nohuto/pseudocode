/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x140279B0C
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x140267810 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x140267E60 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1402798A0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x140279A30 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     WfpTestNblflag @ 0x14007DFF0 (WfpTestNblflag.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1400CE648 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x140101494 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     WfpErrorToNtStatus @ 0x1401112A0 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x14018AB28 (IPSecS2STunnelInboundVerifyPacketOnDetunneling.c)
 *     GetAddressAndPortsFromInFixedValues @ 0x14018D280 (GetAddressAndPortsFromInFixedValues.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1402643C4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1402685AC (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x140268700 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPSecIsOutboundContextPointToSiteTunnel @ 0x14026B5AC (IPSecIsOutboundContextPointToSiteTunnel.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x140271B84 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPsecIsFwdLayerId @ 0x140271C90 (IPsecIsFwdLayerId.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x140271CB0 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecIsResponderImpersonationSa @ 0x14027D5AC (IPsecIsResponderImpersonationSa.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14027F5C8 (IPSecInboundTunnelFwdPathProcessing.c)
 */

char __fastcall IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 DoesReceivePacketNeedTunnelClassification; // rax
  _DWORD *SecurityContext; // rax
  __int64 v15; // rbx
  int v16; // edx
  int *v17; // rcx
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // ebx
  __int64 v22; // r12
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD *v26; // rdx
  _QWORD *v27; // r9
  __int64 v28; // rcx
  __int64 v29; // r10
  __int32 v30; // ecx
  int v31; // r12d
  unsigned int v32; // eax
  int v33; // eax
  unsigned __int16 *v34; // rdx
  int *v35; // r10
  int *v36; // rcx
  unsigned int v38; // [rsp+60h] [rbp-69h] BYREF
  int v39; // [rsp+64h] [rbp-65h] BYREF
  int v40; // [rsp+68h] [rbp-61h] BYREF
  _DWORD *v41; // [rsp+70h] [rbp-59h]
  __int64 *v42; // [rsp+78h] [rbp-51h]
  __int64 v43; // [rsp+80h] [rbp-49h]
  __int64 v44; // [rsp+88h] [rbp-41h]
  __int128 v45; // [rsp+90h] [rbp-39h] BYREF
  int v46; // [rsp+A0h] [rbp-29h]
  __int128 v47; // [rsp+A8h] [rbp-21h] BYREF
  int v48; // [rsp+B8h] [rbp-11h]

  v9 = 0LL;
  v10 = 0;
  v40 = 0;
  v39 = 0;
  v42 = a6;
  v43 = a8;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = a9[6];
  v44 = a4;
  v38 = a1;
  v41 = 0LL;
  if ( (DoesReceivePacketNeedTunnelClassification & 1) == 0 )
    return DoesReceivePacketNeedTunnelClassification;
  *a9 = 4098;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpTestNblflag(a5);
  if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
    goto LABEL_19;
  DoesReceivePacketNeedTunnelClassification = IPSecDoesReceivePacketNeedTunnelClassification(
                                                (unsigned __int16 *)a2,
                                                a3,
                                                a5,
                                                (__int64)v42);
  v10 = DoesReceivePacketNeedTunnelClassification;
  if ( DoesReceivePacketNeedTunnelClassification )
    goto LABEL_19;
  *a9 = 4097;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a5);
  v15 = (__int64)SecurityContext;
  if ( SecurityContext )
  {
    v16 = *SecurityContext;
    if ( (*SecurityContext & 8) != 0 )
    {
      v41 = SecurityContext;
      if ( (v16 & 0x4000000) != 0 || (unsigned int)IPSecIsOutboundContextPointToSiteTunnel(SecurityContext) )
      {
        *(_DWORD *)v15 = v16 | 0x10000000;
        IPsecCopyInFixedValuesTo5Tuple((unsigned __int16 *)a2, v15 + 496);
      }
    }
  }
  if ( IPsecIsFwdLayerId(*(_WORD *)a2) )
  {
    DoesReceivePacketNeedTunnelClassification = IPSecInboundTunnelFwdPathProcessing(a2, a5, v42, a7, v43, &v39);
    v10 = DoesReceivePacketNeedTunnelClassification;
    if ( DoesReceivePacketNeedTunnelClassification )
    {
LABEL_18:
      v9 = (__int64)v41;
      goto LABEL_19;
    }
    if ( !v39 )
      goto LABEL_15;
LABEL_47:
    *a9 = 4098;
    goto LABEL_48;
  }
  if ( !v15 || (*(_DWORD *)v15 & 8) == 0 )
  {
    v17 = *(int **)(v42[7] + 72);
    v31 = *v17;
    if ( (*v17 & 0x800) == 0
      || (LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktIPsecRelated(v15, a2, 0LL),
          !(_DWORD)DoesReceivePacketNeedTunnelClassification) )
    {
      if ( (v31 & 0x1000) == 0
        || (LOBYTE(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktICMPv6(a2, 0LL),
            !(_DWORD)DoesReceivePacketNeedTunnelClassification) )
      {
        _InterlockedIncrement(&dword_14022F7B4);
        v18 = -1070202873;
        goto LABEL_17;
      }
    }
    goto LABEL_47;
  }
LABEL_15:
  if ( (*(_DWORD *)v15 & 0x400) == 0 )
  {
    _InterlockedIncrement(&dword_14022F7BC);
    v18 = -1070202877;
LABEL_17:
    LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpReportSysErrorAsNtStatus(
                                                           (__int64)v17,
                                                           (int)"IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                           v18);
    v10 = DoesReceivePacketNeedTunnelClassification;
    goto LABEL_18;
  }
  v22 = (__int64)v41;
  if ( v42[6] != *((_QWORD *)v41 + 59) )
  {
    _InterlockedIncrement(&dword_14022F7BC);
    LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpReportSysErrorAsNtStatus(
                                                           (__int64)v42,
                                                           (int)"IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                           -1070202877);
    v10 = DoesReceivePacketNeedTunnelClassification;
LABEL_25:
    v9 = v22;
    goto LABEL_19;
  }
  v23 = *(_QWORD *)(v15 + 8);
  if ( v23 && (unsigned int)IPSecIsSaVirtualIfTunneled(v23) )
  {
    v25 = *(_QWORD *)(a2 + 8);
    v26 = (_QWORD *)(v25 + 24);
    v27 = (_QWORD *)(v25 + 40);
    if ( v38 != 4 )
    {
      v26 = (_QWORD *)*v26;
      v27 = (_QWORD *)*v27;
    }
    DoesReceivePacketNeedTunnelClassification = IPSecInboundVerifyPacketOnDetunneling(
                                                  v38,
                                                  (__int64)v26,
                                                  **(_QWORD **)(v25 + 104),
                                                  (__int64)v27,
                                                  *(unsigned __int8 *)(v25 + 8),
                                                  1u,
                                                  v24);
    v10 = DoesReceivePacketNeedTunnelClassification;
    if ( DoesReceivePacketNeedTunnelClassification )
      goto LABEL_25;
    if ( a3 )
      *(_OWORD *)(a3 + 368) = *(_OWORD *)(*(_QWORD *)(v15 + 8) + 336LL);
  }
  LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecIsFwdLayerId(*(_WORD *)a2);
  if ( !(_DWORD)DoesReceivePacketNeedTunnelClassification )
  {
    DoesReceivePacketNeedTunnelClassification = *(_QWORD *)(a3 + 8);
    v28 = *(_QWORD *)(v15 + 8);
    if ( v28 )
    {
      if ( *(_QWORD *)DoesReceivePacketNeedTunnelClassification )
      {
        LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecIsResponderImpersonationSa(v28 + 224);
        if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
        {
          LODWORD(DoesReceivePacketNeedTunnelClassification) = *(_DWORD *)(v29 + 48);
          if ( (DoesReceivePacketNeedTunnelClassification & 0x100000) == 0 )
          {
            DoesReceivePacketNeedTunnelClassification = *(_QWORD *)(v15 + 8);
            v30 = *(_DWORD *)(DoesReceivePacketNeedTunnelClassification + 216);
            if ( *(_DWORD *)(v29 + 196) != v30 )
              _InterlockedExchange((volatile __int32 *)(v29 + 196), v30);
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)v15 & 0x4000000) == 0
    || (DoesReceivePacketNeedTunnelClassification = IPSecS2STunnelInboundVerifyPacketOnDetunneling(v22, v38, a2),
        v10 = DoesReceivePacketNeedTunnelClassification,
        !DoesReceivePacketNeedTunnelClassification) )
  {
    *a9 = 4098;
    *(_DWORD *)v15 |= 0x20u;
    _InterlockedIncrement64(&qword_14022F7F8);
LABEL_48:
    *(_DWORD *)(a5 + 136) |= 0x8000000u;
    goto LABEL_18;
  }
  v9 = (__int64)v41;
LABEL_19:
  if ( *a9 == 4097 )
  {
    v19 = v44;
    a9[6] &= ~1u;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, v19, a5, v10);
    if ( v9 && (v20 = *(_QWORD *)(v9 + 560)) != 0 )
      v21 = *(_DWORD *)(v20 + 216);
    else
      v21 = v40;
    if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
    {
      LOWORD(v38) = 0;
      v48 = 0;
      v46 = 0;
      LOWORD(v39) = 0;
      v40 = 0;
      v47 = 0LL;
      v45 = 0LL;
      GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a2, &v40, &v47, &v45, &v38, &v39);
      v32 = WfpErrorToNtStatus(v10);
      IpsecReportPacketDropToPktMon(a5, v32, v40, 0, 1, (__int64)&v47, (__int64)&v45, v38, v39, 1, -536838131);
    }
    if ( v43 && *(_DWORD *)(v43 + 88) )
    {
      v33 = WfpErrorToNtStatus(v10);
      v34 = 0LL;
      v36 = v35;
    }
    else
    {
      v33 = WfpErrorToNtStatus(v10);
      v36 = 0LL;
      v34 = (unsigned __int16 *)a2;
    }
    LOBYTE(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(v36, v34, *v42, 1, v21, v33, a5);
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return DoesReceivePacketNeedTunnelClassification;
}

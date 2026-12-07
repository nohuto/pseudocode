/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6
 *     IPSecInboundTunnelFilterCalloutClassifyV4
 *     IPSecInboundTunnelFilterCalloutClassifyV6
 * Callees:
 *     __security_check_cookie
 *     GetAddressAndPortsFromInFixedValues
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecFireDiagEvent
 *     IpSecGetSecurityContext
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecInboundVerifyPacketOnDetunneling
 *     IPsecIsFwdLayerId
 *     IPSecIsOutboundContextPointToSiteTunnel
 *     IPsecIsResponderImpersonationSa
 *     IPSecIsSaVirtualIfTunneled
 *     IpsecReportPacketDropToPktMon
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling
 *     IPSecTraceAndAuditInboundTunnelFilterDrop
 *     IPsecTunnelIsInnerPktICMPv6
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     WfpErrorToNtStatus
 *     WfpReportSysErrorAsNtStatus
 *     WfpTestNblflag
 */

char __fastcall IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        NET_BUFFER_LIST *a5,
        __int64 *a6,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a7,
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
  int v32; // eax
  int v33; // eax
  unsigned __int16 *v34; // rdx
  int *v35; // r10
  int *v36; // rcx
  __int64 v38; // [rsp+20h] [rbp-A9h]
  unsigned int v39; // [rsp+60h] [rbp-69h] BYREF
  int v40; // [rsp+64h] [rbp-65h] BYREF
  int v41; // [rsp+68h] [rbp-61h] BYREF
  _DWORD *v42; // [rsp+70h] [rbp-59h]
  __int64 *v43; // [rsp+78h] [rbp-51h]
  __int64 v44; // [rsp+80h] [rbp-49h]
  __int64 v45; // [rsp+88h] [rbp-41h]
  __int128 v46; // [rsp+90h] [rbp-39h] BYREF
  int v47; // [rsp+A0h] [rbp-29h]
  __int128 v48; // [rsp+A8h] [rbp-21h] BYREF
  int v49; // [rsp+B8h] [rbp-11h]

  v9 = 0LL;
  v10 = 0;
  v41 = 0;
  v40 = 0;
  v43 = a6;
  v44 = a8;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = a9[6];
  v45 = a4;
  v39 = a1;
  v42 = 0LL;
  if ( (DoesReceivePacketNeedTunnelClassification & 1) == 0 )
  {
    return DoesReceivePacketNeedTunnelClassification;
  }
  *a9 = 4098;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpTestNblflag((__int64)a5);
  if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
  {
    goto LABEL_19;
  }
  LODWORD(v38) = v39;
  DoesReceivePacketNeedTunnelClassification = IPSecDoesReceivePacketNeedTunnelClassification(
                                                a2,
                                                a3,
                                                (__int64)a5,
                                                (__int64)v43,
                                                v38);
  v10 = DoesReceivePacketNeedTunnelClassification;
  if ( DoesReceivePacketNeedTunnelClassification )
  {
    goto LABEL_19;
  }
  *a9 = 4097;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a5);
  v15 = (__int64)SecurityContext;
  if ( SecurityContext )
  {
    v16 = *SecurityContext;
    if ( (*SecurityContext & 8) != 0 )
    {
      v42 = SecurityContext;
      if ( (v16 & 0x4000000) != 0 || (unsigned int)IPSecIsOutboundContextPointToSiteTunnel(SecurityContext) )
      {
        *(_DWORD *)v15 = v16 | 0x10000000;
        IPsecCopyInFixedValuesTo5Tuple((unsigned __int16 *)a2, v15 + 496);
      }
    }
  }
  if ( IPsecIsFwdLayerId(*(_WORD *)a2) )
  {
    DoesReceivePacketNeedTunnelClassification = IPSecInboundTunnelFwdPathProcessing(a2, a5, (__int64)v43, a7, v44, &v40);
    v10 = DoesReceivePacketNeedTunnelClassification;
    if ( DoesReceivePacketNeedTunnelClassification )
    {
LABEL_18:
      v9 = (__int64)v42;
      goto LABEL_19;
    }
    if ( !v40 )
    {
      goto LABEL_15;
    }
LABEL_47:
    *a9 = 4098;
    goto LABEL_48;
  }
  if ( !v15 || (*(_DWORD *)v15 & 8) == 0 )
  {
    v17 = *(int **)(v43[7] + 72);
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
                                                           "IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                           v18);
    v10 = DoesReceivePacketNeedTunnelClassification;
    goto LABEL_18;
  }
  v22 = (__int64)v42;
  if ( v43[6] != *((_QWORD *)v42 + 59) )
  {
    _InterlockedIncrement(&dword_14022F7BC);
    LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpReportSysErrorAsNtStatus(
                                                           (__int64)v43,
                                                           "IPSecInboundTunnelFilterCalloutClassifyCommon",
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
    if ( v39 != 4 )
    {
      v26 = (_QWORD *)*v26;
      v27 = (_QWORD *)*v27;
    }
    DoesReceivePacketNeedTunnelClassification = IPSecInboundVerifyPacketOnDetunneling(
                                                  v39,
                                                  (__int64)v26,
                                                  **(_QWORD **)(v25 + 104),
                                                  (__int64)v27,
                                                  *(unsigned __int8 *)(v25 + 8),
                                                  1,
                                                  v24);
    v10 = DoesReceivePacketNeedTunnelClassification;
    if ( DoesReceivePacketNeedTunnelClassification )
    {
      goto LABEL_25;
    }
    if ( a3 )
    {
      *(_OWORD *)(a3 + 368) = *(_OWORD *)(*(_QWORD *)(v15 + 8) + 336LL);
    }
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
            {
              _InterlockedExchange((volatile __int32 *)(v29 + 196), v30);
            }
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)v15 & 0x4000000) == 0
    || (DoesReceivePacketNeedTunnelClassification = IPSecS2STunnelInboundVerifyPacketOnDetunneling(v22, v39, a2),
        v10 = DoesReceivePacketNeedTunnelClassification,
        !DoesReceivePacketNeedTunnelClassification) )
  {
    *a9 = 4098;
    *(_DWORD *)v15 |= 0x20u;
    _InterlockedIncrement64(&qword_14022F7F8);
LABEL_48:
    a5->Flags |= 0x8000000u;
    goto LABEL_18;
  }
  v9 = (__int64)v42;
LABEL_19:
  if ( *a9 == 4097 )
  {
    v19 = v45;
    a9[6] &= ~1u;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, v19, (__int64)a5, v10);
    if ( v9 && (v20 = *(_QWORD *)(v9 + 560)) != 0 )
    {
      v21 = *(_DWORD *)(v20 + 216);
    }
    else
    {
      v21 = v41;
    }
    if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
    {
      LOWORD(v39) = 0;
      v49 = 0;
      v47 = 0;
      LOWORD(v40) = 0;
      v41 = 0;
      v48 = 0LL;
      v46 = 0LL;
      GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a2, &v41, &v48, &v46, &v39, &v40);
      v32 = WfpErrorToNtStatus(v10);
      IpsecReportPacketDropToPktMon((__int64)a5, v32, v41, 0, 1, &v48, &v46, v39, v40, 1, -536838131);
    }
    if ( v44 && *(_DWORD *)(v44 + 88) )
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
    LOBYTE(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(v36, v34, *v43, 1, v21, v33, (__int64)a5);
    if ( a3 )
    {
      *(_BYTE *)(a3 + 392) = 1;
    }
  }
  return DoesReceivePacketNeedTunnelClassification;
}

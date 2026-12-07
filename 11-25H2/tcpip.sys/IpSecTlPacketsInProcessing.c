/*
 * XREFs of IpSecTlPacketsInProcessing
 * Callers:
 *     ProcessAleForTcpFastPath
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPSecAuditEvent
 *     IPSecCheckInboundContextTransportVerified
 *     IPSecCheckInboundContextVerified
 *     IPsecComparePkt5TupleWithTrafficSelectors
 *     IPSecFireDiagEvent
 *     IPSecGetIPsecIPAddrFromPointer
 *     IpSecGetSecurityContext
 *     IPSecInboundVerifyPacketOnDetunneling
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsSaVirtualIfTunneled
 *     IPSecNlReceiveDeTunneledDatagram
 *     IPSecPacketIsContextRcvPass1
 *     IPSecReleaseInboundTunnelState
 *     IpsecReportPacketDropToPktMon
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 *     memset
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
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
  _DWORD *v19; // rax
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  int v21; // ebx
  unsigned int **v22; // r11
  int v23; // edx
  unsigned int *v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // r8d
  __int64 v30; // rbx
  int v31; // edx
  __int128 v32; // xmm0
  unsigned int *v33; // rax
  unsigned int *v34; // rcx
  int v35; // edx
  __int16 v36; // r9
  __int16 v37; // r10
  int v38; // eax
  int v40; // [rsp+60h] [rbp-89h]
  __int64 v41; // [rsp+68h] [rbp-81h]
  int v42[16]; // [rsp+70h] [rbp-79h] BYREF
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
    {
      return 1LL;
    }
    v15 = *(_DWORD *)(a7 + 200);
    if ( (v15 & 4) == 0 || a8 || (v15 & 0x800) != 0 && (v15 & 0x1000) != 0 )
    {
      return 1LL;
    }
    v44 = 0;
    v31 = 4;
    if ( a1 )
    {
      v31 = 6;
    }
    v43 = 0LL;
    IPSecGetIPsecIPAddrFromPointer(a3, v31, &v43);
    IPSecAuditEvent(&v43, 0, 0x1363u);
    v29 = -1070202873;
    goto LABEL_52;
  }
  v14 = v13[3];
  if ( !v14 )
  {
    goto LABEL_4;
  }
  if ( a7 && !a1 )
  {
    IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, (__int64 *)(a7 + 168));
  }
  SecurityContext = IpSecGetSecurityContext(a9);
  if ( (!SecurityContext || (v18 = *(_QWORD *)(SecurityContext + 8)) == 0 || (*(_BYTE *)(v18 + 508) & 0x20) == 0)
    && (!IPSecPacketIsContextRcvPass1(a9) || (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8))) )
  {
    v19 = (_DWORD *)IpSecGetSecurityContext(a9);
    if ( v19 && IPSecCheckInboundContextVerified(v19)
      || (_InterlockedIncrement(&dword_14022F6A0), !a7)
      || (*(_DWORD *)(a7 + 200) & 4) == 0 )
    {
      if ( (*(_DWORD *)v14 & 0x8000) == 0 && !(unsigned int)IPSecCheckInboundContextTransportVerified((_DWORD *)v14) )
      {
        v12 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v25, a7);
        if ( v12 )
        {
          goto LABEL_18;
        }
      }
      if ( IPSecPacketIsContextRcvPass1(a9) )
      {
        goto LABEL_18;
      }
      if ( !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled((_DWORD *)v14) )
      {
        goto LABEL_18;
      }
      v30 = *(_QWORD *)(v14 + 560);
      if ( (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                           v14 + 496,
                           1,
                           v30 + 376,
                           *(_DWORD *)(v30 + 508) & 0x200) )
      {
        goto LABEL_18;
      }
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_6b1a9aedeef7321e6d9ac73cf931f1cb_Traceguids,
          *(_DWORD *)(v30 + 216));
      }
      v29 = -1070202877;
    }
    else
    {
      _InterlockedIncrement(&dword_14022F69C);
      v29 = -1070202877;
    }
LABEL_52:
    v12 = WfpReportSysErrorAsNtStatus((__int64)v20, "IpSecTlPacketsInProcessing", v29);
LABEL_18:
    v21 = a4;
    goto LABEL_19;
  }
  v21 = a4;
  v26 = 0;
  v27 = 4LL;
  if ( a4 == 41 )
  {
    v26 = 41;
  }
  v40 = v26;
  v41 = *(_QWORD *)(v14 + 8);
  if ( a1 )
  {
    v27 = 6LL;
  }
  v12 = IPSecInboundVerifyPacketOnDetunneling(
          v27,
          **(_QWORD **)(a2 + 16),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
          (__int64)a3,
          v21,
          0,
          *(_QWORD *)(v14 + 8));
  if ( !v12 )
  {
    IPSecReleaseInboundTunnelState(v14);
    v12 = IPSecNlReceiveDeTunneledDatagram(v28, a9, v41, v40, a2);
    if ( !v12 )
    {
      return 2LL;
    }
  }
LABEL_19:
  if ( !v12 )
  {
    return 1LL;
  }
  memset(v42, 0, sizeof(v42));
  v22 = *(unsigned int ***)(a2 + 16);
  v23 = 4;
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
  {
    v14 = *(_QWORD *)(v14 + 8);
  }
  if ( byte_14022E340 && (dword_14022F7D8 & 2) != 0 )
  {
    v46 = 0;
    v44 = 0;
    if ( a1 )
    {
      v23 = 6;
    }
    v34 = *v22;
    v45 = 0LL;
    v43 = 0LL;
    IPSecGetIPsecIPAddrFromPointer(v34, v23, &v43);
    IPSecGetIPsecIPAddrFromPointer(a3, v35, &v45);
    IpsecReportPacketDropToPktMon(a9, v12, v21, 0, 1, &v45, &v43, v37, v36, 1, -536838135);
  }
  if ( v14 )
  {
    v38 = *(_DWORD *)(v14 + 216);
  }
  else
  {
    v38 = 0;
  }
  IPSecFireDiagEvent(v42, 0LL, 0LL, 1, v38, v12, a9);
  return 0LL;
}

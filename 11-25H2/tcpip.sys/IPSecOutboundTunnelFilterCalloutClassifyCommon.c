/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6
 *     IPSecOutboundTunnelFilterCalloutClassifyV4
 *     IPSecOutboundTunnelFilterCalloutClassifyV6
 * Callees:
 *     __security_check_cookie
 *     GetAddressAndPortsFromInFixedValues
 *     IPSecCleanupInboundPacketState
 *     IPsecCopyInFixedValuesTo5Tuple
 *     IPSecCreateOutboundSessionContext
 *     IPSecDestroyOutboundSessionContextEx
 *     IPSecDoesSendPacketNeedTunnelClassification
 *     IPSecFireDiagEvent
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData
 *     IpSecGetSecurityContext
 *     IPsecGetTunnelEndpointsFromProviderContext
 *     IPsecIsFwdLayerId
 *     IPsecIsPointToSiteTunnelPolicy
 *     IPsecIsSiteToSiteTunnelPolicy
 *     IPSecLogWfpIncomingValues
 *     IPSecOutboundTunnelFwdPathProcessing
 *     IpsecReportPacketDropToPktMon
 *     IPSecSetInboundContextSiteToSiteTunnel
 *     IpSecSetSecurityContext
 *     IPSecSetupTunnelSendInjectionContext
 *     IPsecShouldIgnoreRemoteAddressP2S
 *     IPsecTunnelIsInnerPktICMPv6
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     memset
 *     WfpAleReferenceEndpoint
 *     WfpErrorToNtStatus
 *     WPP_SF_sq
 */

_DWORD *__fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        __int16 *a1,
        __int64 a2,
        NET_BUFFER_LIST *a3,
        __int64 a4,
        int a5,
        _RTL_DYNAMIC_HASH_TABLE_ENTRY **a6,
        __int64 a7,
        const char **a8,
        _DWORD *a9)
{
  char *v9; // rbx
  __int128 v14; // xmm6
  __int64 v15; // r12
  __int64 SecurityContext; // rax
  int v17; // esi
  __int64 v18; // rax
  __int64 TunnelEndpointsFromProviderContext; // rsi
  _DWORD *result; // rax
  int IsSiteToSiteTunnelPolicy; // eax
  int v22; // r8d
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  BOOL IsFwdLayerId; // eax
  __int64 v28; // rdx
  __int64 v29; // r9
  __int64 v30; // r12
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  int v32; // r11d
  __int64 v33; // r10
  int v34; // eax
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  int v36; // eax
  int v37; // eax
  unsigned __int16 *v38; // rdx
  int *v39; // rcx
  int v40; // [rsp+68h] [rbp-A0h] BYREF
  int v41; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v42; // [rsp+70h] [rbp-98h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  _DWORD *v45; // [rsp+88h] [rbp-80h]
  PVOID Entry; // [rsp+90h] [rbp-78h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v47; // [rsp+98h] [rbp-70h]
  const char **v48; // [rsp+A0h] [rbp-68h]
  _OWORD v49[4]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v50; // [rsp+E8h] [rbp-20h] BYREF
  int v51; // [rsp+F8h] [rbp-10h]
  __int128 v52; // [rsp+100h] [rbp-8h] BYREF
  int v53; // [rsp+110h] [rbp+8h]

  v9 = 0LL;
  v41 = 0;
  v47 = a6;
  v44 = a7;
  v48 = a8;
  v45 = a9;
  v14 = 0LL;
  Entry = 0LL;
  LODWORD(v43) = 4098;
  memset(v49, 0, sizeof(v49));
  v15 = 0LL;
  if ( !IpSecGetSecurityContext((__int64)a3) || (*(_DWORD *)IpSecGetSecurityContext((__int64)a3) & 1) == 0 )
  {
    goto LABEL_7;
  }
  SecurityContext = IpSecGetSecurityContext((__int64)a3);
  v17 = *(_DWORD *)SecurityContext & 0x4000000;
  if ( (*(_DWORD *)SecurityContext & 8) != 0 )
  {
    v18 = *(_QWORD *)(SecurityContext + 560);
    if ( v18 )
    {
      v15 = *(_QWORD *)(v18 + 336);
    }
  }
  IPSecCleanupInboundPacketState((__int64)a3);
  if ( !v17 )
  {
LABEL_7:
    if ( a2 )
    {
      v14 = *(_OWORD *)(a2 + 368);
    }
  }
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, (__int64)a3, a4, v14) )
  {
    goto LABEL_55;
  }
  LODWORD(v43) = 4097;
  IPsecCopyInFixedValuesTo5Tuple((unsigned __int16 *)a1, (__int64)v49);
  if ( (_QWORD)v14 )
  {
    TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(
                                           0LL,
                                           *(_QWORD *)(a4 + 48),
                                           v49,
                                           (__int64)a3,
                                           0);
    if ( !TunnelEndpointsFromProviderContext )
    {
      *(_OWORD *)(IpSecGetSecurityContext((__int64)a3) + 424) = v14;
LABEL_13:
      result = v45;
      *v45 = 4098;
      return result;
    }
    goto LABEL_39;
  }
  v42 = 1;
  TunnelEndpointsFromProviderContext = IPSecCreateOutboundSessionContext(&Entry, 1);
  if ( TunnelEndpointsFromProviderContext )
  {
    v9 = (char *)Entry;
LABEL_39:
    v30 = v44;
    goto LABEL_40;
  }
  IsSiteToSiteTunnelPolicy = IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(a4 + 56));
  v9 = (char *)Entry;
  if ( IsSiteToSiteTunnelPolicy )
  {
    IPSecSetInboundContextSiteToSiteTunnel(Entry);
    *(_DWORD *)v9 |= 0x18000000u;
    *((_QWORD *)v9 + 9) = *(_QWORD *)a4;
    if ( (*(_BYTE *)(a4 + 26) & 0x20) != 0 )
    {
      *(_DWORD *)v9 |= 0x40000u;
    }
    *((_QWORD *)v9 + 78) = v15;
  }
  if ( (unsigned int)IPsecIsPointToSiteTunnelPolicy(*(_QWORD *)(a4 + 56)) )
  {
    *(_DWORD *)v9 |= 0x50000000u;
    *((_QWORD *)v9 + 9) = *(_QWORD *)a4;
    if ( (unsigned int)IPsecShouldIgnoreRemoteAddressP2S(*(_QWORD *)(a4 + 56)) )
    {
      *((_DWORD *)v9 + 147) |= 1u;
    }
  }
  v23 = v49[0];
  v24 = v49[1];
  *((_DWORD *)v9 + 152) = v22;
  *(_OWORD *)(v9 + 8) = v23;
  v25 = v49[2];
  *(_OWORD *)(v9 + 24) = v24;
  v26 = v49[3];
  *(_OWORD *)(v9 + 40) = v25;
  *(_OWORD *)(v9 + 56) = v26;
  *((_QWORD *)v9 + 65) = *(_QWORD *)(a4 + 48);
  IsFwdLayerId = IPsecIsFwdLayerId(*a1);
  TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                         *(_QWORD *)(a4 + 56),
                                         v28,
                                         IsFwdLayerId,
                                         v29);
  if ( TunnelEndpointsFromProviderContext )
  {
    goto LABEL_39;
  }
  if ( !IPsecIsFwdLayerId(*a1) )
  {
    AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
    v32 = **(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL);
    if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData
      && WfpAleReferenceEndpoint(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData, 8) )
    {
      *((_QWORD *)v9 + 12) = v33;
    }
    if ( (v32 & 0x1000) != 0 )
    {
      LOBYTE(v34) = IPsecTunnelIsInnerPktICMPv6((__int64)a1, 0LL);
      if ( v34 )
      {
        goto LABEL_35;
      }
    }
    if ( (v32 & 0x800) == 0 )
    {
LABEL_36:
      TunnelEndpointsFromProviderContext = IpSecSetSecurityContext((__int64)a3, (__int64)v9);
      if ( !TunnelEndpointsFromProviderContext )
      {
        goto LABEL_13;
      }
      goto LABEL_39;
    }
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated((__int64)v9, 0LL, 0LL) )
    {
LABEL_35:
      IPSecDestroyOutboundSessionContextEx(v9, 1);
      result = v45;
      *v45 = 4098;
      a3->Flags |= 0x8000000u;
      return result;
    }
    *(_DWORD *)v9 |= 0x20000u;
LABEL_34:
    if ( v41 )
    {
      goto LABEL_35;
    }
    goto LABEL_36;
  }
  v30 = v44;
  TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(
                                         (__int64)a1,
                                         a3,
                                         a4,
                                         (__int64)v9,
                                         v47,
                                         v44,
                                         &v41);
  if ( !TunnelEndpointsFromProviderContext )
  {
    goto LABEL_34;
  }
LABEL_40:
  v35 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_sq(WPP_GLOBAL_Control->Logger, 0x23u, (__int64)"$", *v48, a3);
  }
  IPSecLogWfpIncomingValues((__int64)v35, (__int64)a1);
  if ( v9 )
  {
    IPSecDestroyOutboundSessionContextEx(v9, 1);
  }
  if ( byte_14022E340 && (dword_14022F7D8 & 2) != 0 )
  {
    LOWORD(v41) = 0;
    v53 = 0;
    v51 = 0;
    LOWORD(v40) = 0;
    v42 = 0;
    v52 = 0LL;
    v50 = 0LL;
    GetAddressAndPortsFromInFixedValues((unsigned __int16 *)a1, &v42, &v52, &v50, &v41, &v40);
    v36 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    IpsecReportPacketDropToPktMon((__int64)a3, v36, v42, 0, 0, &v52, &v50, v41, v40, 0, -536838132);
  }
  if ( v30 && *(_DWORD *)(v30 + 88) )
  {
    v37 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    v38 = 0LL;
    v39 = (int *)v30;
  }
  else
  {
    v37 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
    v39 = 0LL;
    v38 = (unsigned __int16 *)a1;
  }
  IPSecFireDiagEvent(v39, v38, *(_QWORD *)a4, 0, 0, v37, (__int64)a3);
  if ( a2 )
  {
    *(_BYTE *)(a2 + 392) = 1;
  }
LABEL_55:
  result = v45;
  *v45 = v43;
  return result;
}

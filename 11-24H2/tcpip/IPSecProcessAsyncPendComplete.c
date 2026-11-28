/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x14027E980
 * Callers:
 *     IPSecUnPendPacket @ 0x14027DAF4 (IPSecUnPendPacket.c)
 *     IPSecProcessAsyncPendCompleteCallback @ 0x14027E950 (IPSecProcessAsyncPendCompleteCallback.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IpGetSessionInformationComplete @ 0x1400E44B0 (IpGetSessionInformationComplete.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x14011107C (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPSecFireDiagEvent @ 0x1401172B8 (IPSecFireDiagEvent.c)
 *     IpGetPacketFromRequestContext @ 0x14012AE74 (IpGetPacketFromRequestContext.c)
 *     IpsecReportPacketDropToPktMon @ 0x140133118 (IpsecReportPacketDropToPktMon.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x140140D70 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401876FC (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x140265350 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x14027DDEC (IPSecGetTunnelFilterIdFromOutboundContext.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(unsigned int SessionInformation, __int64 a2)
{
  int v4; // r12d
  int v5; // r15d
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 PacketFromRequestContext; // rsi
  __int64 SecurityContext; // rax
  _DWORD *v10; // rbx
  int v11; // ecx
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  char v16; // r9
  ULONG v17; // r9d
  __int64 v18; // rax
  unsigned int v19; // esi
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 v24; // r8
  __int64 v25; // [rsp+28h] [rbp-99h]
  __int64 v26; // [rsp+38h] [rbp-89h]
  __int64 v27; // [rsp+68h] [rbp-59h] BYREF
  int v28; // [rsp+70h] [rbp-51h] BYREF
  _OWORD v29[4]; // [rsp+78h] [rbp-49h] BYREF
  __int128 v30; // [rsp+B8h] [rbp-9h] BYREF
  int v31; // [rsp+C8h] [rbp+7h]
  __int128 v32; // [rsp+D0h] [rbp+Fh] BYREF
  __int128 v33; // [rsp+E0h] [rbp+1Fh]

  v4 = 0;
  memset(v29, 0, sizeof(v29));
  v5 = 0;
  v6 = *(_QWORD *)(a2 + 24);
  v27 = 0LL;
  v7 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(v6);
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    v10 = (_DWORD *)SecurityContext;
    v11 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v11 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v4 = 1;
      v13 = *(_OWORD *)(SecurityContext + 24);
      v29[0] = *(_OWORD *)(SecurityContext + 8);
      v7 = PacketFromRequestContext;
      v14 = *(_OWORD *)(SecurityContext + 40);
      v29[1] = v13;
      v15 = *(_OWORD *)(SecurityContext + 56);
      v29[2] = v14;
      v29[3] = v15;
      if ( (v11 & 0x88) == 8 )
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v27);
      else
        IPSecGetTransportFilterIdFromOutboundContext();
      v5 = v10[20];
      if ( byte_14022E450 != v16 && (dword_14022F8F8 & 2) != 0 )
      {
        LODWORD(v33) = 0;
        v31 = 0;
        v32 = 0LL;
        v30 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v29, &v32);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v29, &v30);
        IpsecReportPacketDropToPktMon(
          PacketFromRequestContext,
          SessionInformation,
          BYTE8(v29[3]),
          v17,
          v17,
          (__int64)&v32,
          (__int64)&v30,
          v17,
          v17,
          v17,
          -536838129);
      }
    }
    *v10 &= ~0x2000u;
    IpGetSessionInformationComplete(*(_QWORD **)(a2 + 24), SessionInformation);
  }
  else
  {
    v28 = 0;
    v32 = 0LL;
    v33 = 0LL;
    v18 = IpSecGetSecurityContext(v6);
    if ( SessionInformation )
    {
      v21 = *(_OWORD *)(v18 + 24);
      v4 = 1;
      v7 = v6;
      v29[0] = *(_OWORD *)(v18 + 8);
      v22 = *(_OWORD *)(v18 + 40);
      v29[1] = v21;
      v23 = *(_OWORD *)(v18 + 56);
      v29[2] = v22;
      v29[3] = v23;
      IPSecGetTunnelFilterIdFromOutboundContext(v18, &v27);
      v5 = *(_DWORD *)(v24 + 80);
      if ( byte_14022E450 && (dword_14022F8F8 & 2) != 0 )
      {
        v31 = 0;
        LODWORD(v33) = 0;
        v30 = 0LL;
        v32 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)v29, &v30);
        IPSecGetDstIPsecIPAddrFromFilter((unsigned int *)v29, &v32);
        IpsecReportPacketDropToPktMon(
          v6,
          SessionInformation,
          BYTE8(v29[3]),
          0,
          0,
          (__int64)&v30,
          (__int64)&v32,
          0,
          0,
          0,
          -536838129);
      }
    }
    else
    {
      v19 = *(_DWORD *)(v18 + 8) != 4 ? 0x29 : 0;
      SessionInformation = IpSecGetSessionInformation(
                             v6,
                             0LL,
                             v19,
                             0,
                             v25,
                             0,
                             v26,
                             0LL,
                             (__int64)&v32,
                             &v28,
                             (__int64)&v30);
      if ( !SessionInformation )
      {
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v19, v6);
        IpSecOutboundPktTunnelProcessingCommon(v19, DontFragmentSettingOnFwdPath, v6, 0LL);
      }
    }
    *(_DWORD *)(v6 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v6, 0LL);
  }
  if ( v4 )
    IPSecFireDiagEvent((int *)v29, 0LL, v27, 0, v5, SessionInformation, v7);
  v27 = a2;
  return WfpNamedPoolFree(0x70617049u, (PVOID *)&v27);
}

/*
 * XREFs of IpSecFwPacketsProcessing @ 0x14005BF00
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B170 (WfpNlShimInspectForwardDatagram.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14005C080 (IpSecGetSecurityContext.c)
 *     IPSecCleanupPacketState @ 0x14005D420 (IPSecCleanupPacketState.c)
 *     IpIsPacketFragmentGrouped @ 0x140186BD4 (IpIsPacketFragmentGrouped.c)
 *     IPsecFwDereferenceFlowContext @ 0x140187CEC (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140187DB0 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x140187F20 (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecFwRetrieveFlowContext @ 0x14018802C (IPsecFwRetrieveFlowContext.c)
 *     IPsecCacheSA @ 0x14018BB30 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x14018BD48 (IPsecGetCachedSA.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x140264ABC (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x140264B04 (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x140265350 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x14026B5BC (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x14026B5DC (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsPacketContextInbound @ 0x14026B618 (IPSecIsPacketContextInbound.c)
 *     IPSecSetTunnelModeSaOnOutboundContext @ 0x14026B65C (IPSecSetTunnelModeSaOnOutboundContext.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IPSecIsInboundContextTunnel @ 0x14027D620 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x14027D774 (IPSecIsPacketContextOutbound.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x14027F114 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(unsigned int a1, char a2, __int64 a3, __int64 a4, char a5, char a6)
{
  unsigned int v6; // ebx
  __int64 SecurityContext; // rax
  __int64 v12; // rsi
  __int64 v14; // rbp
  __int64 CachedSA; // rax
  int SessionInformation; // eax
  __int64 TunnelModeSaFromOutboundContext; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // [rsp+68h] [rbp-50h] BYREF
  __int128 v25; // [rsp+80h] [rbp-38h]
  __int128 v26; // [rsp+90h] [rbp-28h]

  v6 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( !a5 && !a6 && *(_QWORD *)(a4 + 152) )
    *(_QWORD *)(a4 + 152) = 0LL;
  SecurityContext = IpSecGetSecurityContext(a4);
  v12 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled() )
    {
      v14 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v24) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v24);
          v14 = CachedSA;
          if ( CachedSA )
            IPSecSetTunnelModeSaOnOutboundContext(CachedSA, v12);
        }
      }
      SessionInformation = IpSecGetSessionInformation(a4, 0, a1, 0);
      if ( SessionInformation == 259 )
      {
        *(_DWORD *)(a4 + 140) = 0;
        v6 = 3;
        goto LABEL_6;
      }
      if ( !SessionInformation )
      {
        if ( v24 )
        {
          if ( !v14 )
          {
            TunnelModeSaFromOutboundContext = IPSecGetTunnelModeSaFromOutboundContext(v12);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v18, TunnelModeSaFromOutboundContext) )
            {
              if ( (*(_DWORD *)(v19 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v19 + 508) |= 0x40u;
                IPsecCacheSA(v24);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v12)
          || IPSecGetTunnelModeSaFromOutboundContext(v20) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, a4);
          *(_DWORD *)(a4 + 140) = 0;
          LOBYTE(v6) = a6 == 0;
          v6 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a4, v6);
        }
        goto LABEL_6;
      }
LABEL_33:
      v6 = 1;
      goto LABEL_6;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound(v12)
      || a5
      || !a2 && (unsigned __int8)IpIsPacketFragmentGrouped(a1, a4) )
    {
      goto LABEL_6;
    }
    if ( a3 )
    {
      if ( (int)IPsecFwRetrieveFlowContext(a3, &v24) >= 0 && IPsecFwInboundVerifyPacketAgainstCachedSA(a4, v12, v24) )
        goto LABEL_33;
    }
    else if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v12) )
    {
      v23 = (unsigned int)IPSecIsInboundContextTunnel(v22) ? *(_QWORD *)(v12 + 560) : *(_QWORD *)(v12 + 8);
      if ( IPsecFwInboundVerifyPacketAgainstSATS(a4, v12, v23) )
      {
        v6 = 1;
        goto LABEL_6;
      }
    }
    IPSecCleanupPacketState(a4, 0LL);
  }
LABEL_6:
  if ( v24 )
    IPsecFwDereferenceFlowContext(&v24);
  return v6;
}

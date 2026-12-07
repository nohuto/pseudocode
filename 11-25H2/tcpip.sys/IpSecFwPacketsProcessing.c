/*
 * XREFs of IpSecFwPacketsProcessing
 * Callers:
 *     WfpNlShimInspectForwardDatagram
 * Callees:
 *     IpIsPacketFragmentGrouped
 *     IPsecCacheSA
 *     IPSecCleanupPacketState
 *     IPsecFwDereferenceFlowContext
 *     IPsecFwInboundVerifyPacketAgainstCachedSA
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPsecFwRetrieveFlowContext
 *     IPsecGetCachedSA
 *     IPsecGetDontFragmentSettingOnFwdPath
 *     IpSecGetSecurityContext
 *     IpSecGetSessionInformation
 *     IPSecGetTunnelModeSaFromOutboundContext
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundContextFwdShimProcessingEnabled
 *     IPSecIsOutboundContextSACachingEnabled
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsPacketContextInbound
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPSecSetTunnelModeSaOnOutboundContext
 */

__int64 __fastcall IpSecFwPacketsProcessing(int a1, char a2, __int64 a3, NET_BUFFER_LIST *a4, char a5, char a6)
{
  unsigned int v6; // ebx
  _DWORD *SecurityContext; // rax
  __int64 v12; // rsi
  _DWORD *v14; // rcx
  volatile signed __int32 *v15; // rbp
  int v16; // edx
  volatile signed __int32 *CachedSA; // rax
  int SessionInformation; // eax
  _DWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  int DontFragmentSettingOnFwdPath; // eax
  _DWORD *v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+20h] [rbp-98h]
  int v26; // [rsp+30h] [rbp-88h]
  int v27; // [rsp+60h] [rbp-58h] BYREF
  __int64 v28; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v29[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v30[32]; // [rsp+80h] [rbp-38h] BYREF

  v6 = 0;
  v28 = 0LL;
  v27 = 0;
  memset(v30, 0, sizeof(v30));
  if ( !a5 && !a6 && a4->NetBufferListInfo[1] )
  {
    a4->NetBufferListInfo[1] = 0LL;
  }
  SecurityContext = (_DWORD *)IpSecGetSecurityContext((__int64)a4);
  v12 = (__int64)SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled(v14) )
    {
      v15 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v28) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v28, v16);
          v15 = CachedSA;
          if ( CachedSA )
          {
            IPSecSetTunnelModeSaOnOutboundContext((__int64)CachedSA, v12);
          }
        }
      }
      SessionInformation = IpSecGetSessionInformation(
                             (__int64)a4,
                             0LL,
                             a1,
                             0,
                             v25,
                             0LL,
                             v26,
                             0LL,
                             (__int64)v30,
                             &v27,
                             (__int64)v29);
      if ( SessionInformation == 259 )
      {
        a4->Status = 0;
        v6 = 3;
        goto LABEL_6;
      }
      if ( !SessionInformation )
      {
        if ( v28 )
        {
          if ( !v15 )
          {
            IPSecGetTunnelModeSaFromOutboundContext(v12);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v19) )
            {
              if ( (*(_DWORD *)(v20 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v20 + 508) |= 0x40u;
                IPsecCacheSA(v28, (volatile signed __int32 *)v20);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v12)
          || IPSecGetTunnelModeSaFromOutboundContext(v21) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, (__int64)a4);
          a4->Status = 0;
          LOBYTE(v6) = a6 == 0;
          v6 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, (__int64)a4, v6);
        }
        goto LABEL_6;
      }
LABEL_33:
      v6 = 1;
      goto LABEL_6;
    }
    if ( !(unsigned int)IPSecIsPacketContextInbound((_DWORD *)v12)
      || a5
      || !a2 && IpIsPacketFragmentGrouped(a1, (__int64)a4) )
    {
      goto LABEL_6;
    }
    if ( a3 )
    {
      if ( (int)IPsecFwRetrieveFlowContext(a3, &v28) >= 0 && IPsecFwInboundVerifyPacketAgainstCachedSA(a4, v12, v28) )
      {
        goto LABEL_33;
      }
    }
    else if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled((_DWORD *)v12) )
    {
      v24 = (unsigned int)IPSecIsInboundContextTunnel(v23) ? *(_QWORD *)(v12 + 560) : *(_QWORD *)(v12 + 8);
      if ( IPsecFwInboundVerifyPacketAgainstSATS(a4, v12, v24) )
      {
        v6 = 1;
        goto LABEL_6;
      }
    }
    IPSecCleanupPacketState((__int64)a4, 0LL);
  }
LABEL_6:
  if ( v28 )
  {
    IPsecFwDereferenceFlowContext((void **)&v28);
  }
  return v6;
}

/*
 * XREFs of IppInspectLocalPacketsOut @ 0x14001A540
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x140007050 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x14013BDB0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     ShimIpPacketOutV4 @ 0x14001A8F0 (ShimIpPacketOutV4.c)
 *     ShimIpPacketOutV6 @ 0x14001CA60 (ShimIpPacketOutV6.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1402643C4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x140264934 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x140264AAC (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x140264ABC (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x140273CA8 (IPSecCleanupInboundPacketState.c)
 *     IPSecIsInboundContextTunnel @ 0x14027D620 (IPSecIsInboundContextTunnel.c)
 *     IPSecIsPacketContextOutbound @ 0x14027D774 (IPSecIsPacketContextOutbound.c)
 *     IPSecUnPendPacket @ 0x14027DAF4 (IPSecUnPendPacket.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x14027F334 (IpSecOutboundPktTunnelProcessingCommon.c)
 */

__int64 __fastcall IppInspectLocalPacketsOut(
        unsigned int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        __int64 a8,
        int a9,
        unsigned int a10,
        unsigned __int8 a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  char v17; // di
  unsigned int v18; // r12d
  int **v19; // rax
  int *v20; // rdi
  int v21; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v23; // rax
  unsigned int v24; // eax
  _QWORD *v25; // rax
  __int64 v26; // rsi
  int **v27; // rax
  int *v28; // rbx
  int v29; // ecx
  ULONG v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // ecx
  __int64 v38; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-58h] BYREF

  v17 = 0;
  v18 = 1;
  if ( KeGetCurrentIrql() == 2 )
  {
    v19 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v20 = *v19;
    v21 = **v19;
    if ( v21 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v23 = v20 + 20;
    }
    else if ( v21 )
    {
      v37 = v21 - 2;
      if ( v37 )
      {
        if ( v37 != 1 )
          goto LABEL_5;
        ++v20[26];
        v23 = v20 + 2;
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
      }
      else
      {
        DpcTimeCount = MEMORY[0xFFFFF78000000008];
        v23 = v20 + 16;
      }
    }
    else
    {
      *v20 = 3;
      v23 = v20 + 2;
      *(_OWORD *)(v20 + 14) = 0LL;
      *(_OWORD *)(v20 + 18) = 0LL;
      *(_OWORD *)(v20 + 22) = 0LL;
      *(_OWORD *)(v20 + 2) = 0LL;
      *(_OWORD *)(v20 + 6) = 0LL;
      *(_OWORD *)(v20 + 10) = 0LL;
      v20[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    *((_QWORD *)v23 + 4) = DpcTimeCount;
LABEL_5:
    v17 = 1;
  }
  if ( a1 == 4 || !a1 )
  {
    v24 = ShimIpPacketOutV4(a2, a3, a5, a6, a9, a13, a10, a7, a14);
  }
  else
  {
    if ( a1 != 41 )
      goto LABEL_9;
    v24 = ShimIpPacketOutV6(a2, a3, a5, a6, a9, a13, a10, a7, a14);
  }
  v18 = v24;
LABEL_9:
  v25 = (_QWORD *)WfpNblInfoGet(a14);
  if ( !v25 )
    goto LABEL_12;
  if ( v25 == MmBadPointer )
    goto LABEL_12;
  v26 = v25[3];
  if ( !v26 )
    goto LABEL_12;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(v25[3]) )
  {
    IPSecCleanupInboundPacketState(a14);
    goto LABEL_12;
  }
  v35 = *(_QWORD *)(v26 + 504);
  if ( v35 )
  {
    IPSecUnPendPacket(0LL, v35, 0LL);
    *(_QWORD *)(v26 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v26) || v18 )
  {
    v36 = a14;
    goto LABEL_34;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v38, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(a14);
    _InterlockedIncrement64(&qword_14022F710);
    goto LABEL_12;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v26);
  v36 = a14;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
LABEL_34:
    IPSecCleanupOutboundPacketState(v36);
    goto LABEL_12;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(a14, a10, a11) )
    v18 = IpSecOutboundPktTunnelProcessingCommon(a1, a11, a14, 0LL);
LABEL_12:
  if ( a14 )
    *(_DWORD *)(a14 + 136) &= ~0x800000u;
  if ( v17 )
  {
    v27 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v28 = *v27;
    v29 = **v27;
    if ( v29 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      v30 = WatchdogInformation.DpcTimeCount;
      v31 = 30LL;
      v32 = 28LL;
    }
    else
    {
      v34 = v29 - 2;
      if ( v34 )
      {
        if ( v34 != 1 )
          return v18;
        --v28[26];
        v30 = MEMORY[0xFFFFF78000000008];
        if ( !v28[26] )
          *v28 = 0;
        v31 = 12LL;
        v32 = 10LL;
      }
      else
      {
        v31 = 26LL;
        v30 = MEMORY[0xFFFFF78000000008];
        v32 = 24LL;
      }
    }
    v28[v31] += v30 - v28[v32];
  }
  return v18;
}

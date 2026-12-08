/*
 * XREFs of IppInspectLocalPacketsOut
 * Callers:
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 * Callees:
 *     __security_check_cookie
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecIsInboundContextTunnel
 *     IPSecIsOutboundTunnelContextAllowOutboundClear
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled
 *     IPsecIsOutPktGoingToBeFragmented
 *     IPSecIsPacketContextOutbound
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPsecTunnelIsInnerPktIPsecRelated
 *     IPSecUnPendPacket
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 */

__int64 __fastcall IppInspectLocalPacketsOut(
        int a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned __int8 a11,
        int a12,
        unsigned int a13,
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
  ULONG LowPart; // eax
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v34; // ecx
  __int64 v35; // rdx
  _DWORD *v36; // rcx
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+50h] [rbp-58h] BYREF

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
      v38 = v21 - 2;
      if ( v38 )
      {
        if ( v38 != 1 )
        {
          goto LABEL_5;
        }
        ++v20[26];
        v23 = v20 + 2;
        DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else
      {
        DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
    {
      goto LABEL_9;
    }
    v24 = ShimIpPacketOutV6(a2, (__int64)a3, a5, a6, a9, a13, a10, a7, a14);
  }
  v18 = v24;
LABEL_9:
  v25 = (_QWORD *)WfpNblInfoGet(a14);
  if ( !v25 )
  {
    goto LABEL_12;
  }
  if ( v25 == MmBadPointer )
  {
    goto LABEL_12;
  }
  v26 = v25[3];
  if ( !v26 )
  {
    goto LABEL_12;
  }
  if ( !(unsigned int)IPSecIsPacketContextOutbound((_DWORD *)v25[3]) )
  {
    IPSecCleanupInboundPacketState(a14);
    goto LABEL_12;
  }
  v35 = *(_QWORD *)(v26 + 504);
  if ( v35 )
  {
    IPSecUnPendPacket(0, v35, 0LL);
    *(_QWORD *)(v26 + 504) = 0LL;
  }
  if ( !(unsigned int)IPSecIsInboundContextTunnel((_DWORD *)v26) || v18 )
  {
    v37 = a14;
    goto LABEL_34;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled(v36)
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v39, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(a14);
    _InterlockedIncrement64(&qword_14022F830);
    goto LABEL_12;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear((_DWORD *)v26);
  v37 = a14;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
LABEL_34:
    IPSecCleanupOutboundPacketState(v37);
    goto LABEL_12;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(a14, a10, a11) )
  {
    v18 = IpSecOutboundPktTunnelProcessingCommon(a1, a11, (NET_BUFFER_LIST *)a14, 0);
  }
LABEL_12:
  if ( a14 )
  {
    *(_DWORD *)(a14 + 136) &= ~0x800000u;
  }
  if ( v17 )
  {
    v27 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v28 = *v27;
    v29 = **v27;
    if ( v29 == 1 )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      LowPart = WatchdogInformation.DpcTimeCount;
      v31 = 30LL;
      v32 = 28LL;
    }
    else
    {
      v34 = v29 - 2;
      if ( v34 )
      {
        if ( v34 != 1 )
        {
          return v18;
        }
        --v28[26];
        LowPart = SharedUserData.InterruptTime.LowPart;
        if ( !v28[26] )
        {
          *v28 = 0;
        }
        v31 = 12LL;
        v32 = 10LL;
      }
      else
      {
        v31 = 26LL;
        LowPart = SharedUserData.InterruptTime.LowPart;
        v32 = 24LL;
      }
    }
    v28[v31] += LowPart - v28[v32];
  }
  return v18;
}

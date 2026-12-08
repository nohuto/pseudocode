/*
 * XREFs of IpSecSetSecurityContext
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecCleanupInboundPacketState
 *     IPSecCleanupOutboundPacketState
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneInbound
 *     IPsecPacketStateCloneOutbound
 *     IPsecReceiveSecureNbl
 *     IPsecSetSecurityCtxtOnReassembledPkt
 *     IPSecSetupTunnelSendInjectionContext
 *     IPsecTransformClearTextPacket
 *     IPsecVerifyFragment
 * Callees:
 *     WfpReportError
 *     WPP_SF_sd
 */

__int64 __fastcall IpSecSetSecurityContext(NET_BUFFER_LIST *a1, __int64 a2)
{
  PVOID v4; // rax
  bool v5; // dl
  __int64 v6; // r8
  PVOID v7; // rbp
  ULONG Flags; // ecx
  ULONG v9; // ecx
  int v11; // eax
  __int64 v12; // rdi

  v4 = (PVOID)WfpNblInfoGet();
  v5 = 0;
  v6 = (__int64)v4;
  v7 = v4;
  if ( v4 && v4 != MmBadPointer )
  {
LABEL_3:
    *(_QWORD *)(v6 + 24) = a2;
    Flags = a1->Flags;
    if ( a2 )
    {
      v9 = Flags | 0x400000;
    }
    else
    {
      v9 = Flags & 0xFFBFFFFF;
    }
    a1->Flags = v9;
    if ( v5 )
    {
      *(_QWORD *)(v6 + 8) = MmBadPointer;
    }
    if ( a2 )
    {
      WfpPacketTagCountIncrement();
    }
    else
    {
      WfpNblInfoDestroyIfUnused((__int64)a1);
    }
    return 0LL;
  }
  v11 = WfpNblInfoAlloc((__int64)a1);
  v12 = v11;
  if ( !v11 )
  {
    v6 = WfpNblInfoGet(a1);
    v5 = v7 == MmBadPointer;
    goto LABEL_3;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      "WfpNblInfoAlloc",
      v11);
  }
  WfpReportError(v12, "IpSecSetSecurityContext");
  return v12;
}

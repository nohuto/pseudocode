/*
 * XREFs of IpSecSetSecurityContext @ 0x14003E6A0
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x14001AD5C (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x14003E594 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecSetSecurityCtxtOnReassembledPkt @ 0x140107240 (IPsecSetSecurityCtxtOnReassembledPkt.c)
 *     IPsecVerifyFragment @ 0x140188448 (IPsecVerifyFragment.c)
 *     IPsecReceiveSecureNbl @ 0x140188C10 (IPsecReceiveSecureNbl.c)
 *     IPsecTransformClearTextPacket @ 0x140189040 (IPsecTransformClearTextPacket.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecCleanupOutboundPacketState @ 0x140273C38 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x140273CA8 (IPSecCleanupInboundPacketState.c)
 *     IPsecPacketStateCloneOutbound @ 0x140273F20 (IPsecPacketStateCloneOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x140274170 (IPsecPacketStateCloneInbound.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027AC08 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 */

__int64 __fastcall IpSecSetSecurityContext(__int64 a1, __int64 a2)
{
  PVOID v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  PVOID v7; // rbp
  int v8; // ecx
  unsigned int v9; // ecx
  int v11; // eax
  __int64 v12; // rdi

  v4 = (PVOID)WfpNblInfoGet(a1);
  LOBYTE(v5) = 0;
  v6 = (__int64)v4;
  v7 = v4;
  if ( v4 && v4 != MmBadPointer )
  {
LABEL_3:
    *(_QWORD *)(v6 + 24) = a2;
    v8 = *(_DWORD *)(a1 + 136);
    if ( a2 )
      v9 = v8 | 0x400000;
    else
      v9 = v8 & 0xFFBFFFFF;
    *(_DWORD *)(a1 + 136) = v9;
    if ( (_BYTE)v5 )
      *(_QWORD *)(v6 + 8) = MmBadPointer;
    if ( a2 )
      WfpPacketTagCountIncrement();
    else
      WfpNblInfoDestroyIfUnused(a1);
    return 0LL;
  }
  v11 = WfpNblInfoAlloc(a1, v5, v4);
  v12 = v11;
  if ( !v11 )
  {
    v6 = WfpNblInfoGet(a1);
    LOBYTE(v5) = v7 == MmBadPointer;
    goto LABEL_3;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
      (unsigned int)"WfpNblInfoAlloc",
      v11);
  }
  WfpReportError(v12, "IpSecSetSecurityContext");
  return v12;
}

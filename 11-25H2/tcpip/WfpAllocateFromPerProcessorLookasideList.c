/*
 * XREFs of WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpShimGetStorageForClassifyValues @ 0x140059DC0 (WfpShimGetStorageForClassifyValues.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14005B1F0 (WfpNlShimInspectForwardDatagram.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1400708A4 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1400DD954 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1400DDF50 (TlShimDirectClassify.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400E1D78 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlePendOperation @ 0x1400F2560 (WfpAlePendOperation.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1400F5088 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAlepAuthorizeConnect @ 0x1400FA05C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x140119110 (WfpAlepAuthorizeOrClassifyListen.c)
 *     AleEdgeIFsCacheAction @ 0x14011BE74 (AleEdgeIFsCacheAction.c)
 *     WfpAlepSecureSocketDelete @ 0x140128A94 (WfpAlepSecureSocketDelete.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1401294A8 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleCreatePeerInformation @ 0x140137278 (WfpAleCreatePeerInformation.c)
 *     WfpAlepAuthorizeSend @ 0x140139170 (WfpAlepAuthorizeSend.c)
 *     WfpAleInsertCredentialInformation @ 0x14013A7D0 (WfpAleInsertCredentialInformation.c)
 *     InetStartInspectionModule @ 0x14015A92C (InetStartInspectionModule.c)
 *     WfpAddRemovePerProcessorContexts @ 0x14015B6D0 (WfpAddRemovePerProcessorContexts.c)
 *     WfpAleSecureSocketAdd @ 0x140161A08 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSetPeerTarget @ 0x1401622FC (WfpAlepSetPeerTarget.c)
 *     WfpAleInsertPeerInformation @ 0x140169E18 (WfpAleInsertPeerInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x14016C1D4 (WfpAleCaptureKnownProcessFileName.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x140260120 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x140261388 (WfpAleAcquireFqbnFromToken.c)
 *     IPsecPacketStateCloneOutbound @ 0x140273F20 (IPsecPacketStateCloneOutbound.c)
 *     IPsecPacketStateCloneInbound @ 0x140274170 (IPsecPacketStateCloneInbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x14027AC08 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecCreateInboundPacketContext @ 0x14027AEF4 (IPSecCreateInboundPacketContext.c)
 *     IPSecCreateOutboundSessionContext @ 0x14027C760 (IPSecCreateOutboundSessionContext.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAllocateFromPerProcessorLookasideList(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // rbx
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbx

  v3 = a1 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v3 + 176) )
    PplpLazyInitializeLookasideList(a1, v3 + 64);
  v4 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64));
  *a2 = v4;
  if ( v4 )
    return 0LL;
  result = WfpReportSysErrorAsNtStatus(v5, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
  v7 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        15,
        (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        (unsigned int)"WfpAllocateFromPerProcessorLookasideList",
        result);
    }
    return v7;
  }
  return result;
}

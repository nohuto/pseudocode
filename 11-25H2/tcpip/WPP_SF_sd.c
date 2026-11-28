/*
 * XREFs of WPP_SF_sd @ 0x14005B00C
 * Callers:
 *     WfpHashtableInsert @ 0x1400174C0 (WfpHashtableInsert.c)
 *     ShimIpPacketInV4 @ 0x14001B1B0 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x14001C360 (ShimIpPacketInV6.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleAcquirePeerInformation @ 0x14003E1D0 (WfpAleAcquirePeerInformation.c)
 *     IpSecSetSecurityContext @ 0x14003E6A0 (IpSecSetSecurityContext.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x14003EE30 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpCreateProcessNotifyRoutine @ 0x14003FA70 (WfpCreateProcessNotifyRoutine.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059F50 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     SetFirewallAuditMetadata @ 0x14005ABC0 (SetFirewallAuditMetadata.c)
 *     WfppTaggedContextClone @ 0x14005AEA0 (WfppTaggedContextClone.c)
 *     DetermineDiscardLayerId @ 0x14005BD70 (DetermineDiscardLayerId.c)
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpAleGetServiceSidsFromToken @ 0x14005DAE0 (WfpAleGetServiceSidsFromToken.c)
 *     WfpAleFastFindRemoteEndpoint @ 0x14006DBE0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpAleConnectAcceptIndicate @ 0x14006EDA0 (WfpAleConnectAcceptIndicate.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     WfpReportSysErrorAsHResult @ 0x1400C1D6C (WfpReportSysErrorAsHResult.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1400CB058 (WfpAlepLookupTokenInformationByUserTokenId.c)
 *     WfpAleInsertTokenInformation @ 0x1400CB190 (WfpAleInsertTokenInformation.c)
 *     WfpAleGetEnterpriseIdAndPolicyFlags @ 0x1400DE350 (WfpAleGetEnterpriseIdAndPolicyFlags.c)
 *     WfpAleCaptureSecurityInformation @ 0x1400E1370 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1400E4F20 (WfpAleInsertProcessInformation.c)
 *     WfpAleAcquireTokenInformationEx @ 0x1400E53A0 (WfpAleAcquireTokenInformationEx.c)
 *     WfpAleAcquireProcessInformation @ 0x1400E7890 (WfpAleAcquireProcessInformation.c)
 *     WfpInsertModifiedIdCorrelationEntry @ 0x1400F1840 (WfpInsertModifiedIdCorrelationEntry.c)
 *     WfpAleCaptureTokenAccessInformation @ 0x1400F30E0 (WfpAleCaptureTokenAccessInformation.c)
 *     WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify @ 0x1400F8C60 (WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify.c)
 *     WfpSignalIPsecDecryptCompleteInternal @ 0x1400FB1A4 (WfpSignalIPsecDecryptCompleteInternal.c)
 *     WfpReportSysErrorAsWinError @ 0x140115F54 (WfpReportSysErrorAsWinError.c)
 *     IpAttachNlClient @ 0x140125CB0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x140125F60 (IppRegisterNlClientReceiver.c)
 *     WfpAlepLookupPeerInformation @ 0x14013A620 (WfpAlepLookupPeerInformation.c)
 *     IppStartFlc @ 0x140175E20 (IppStartFlc.c)
 *     IppStartNsip @ 0x140175ED0 (IppStartNsip.c)
 *     IppUpdateGlobalRwParameters @ 0x140176348 (IppUpdateGlobalRwParameters.c)
 *     IppStartNlp @ 0x140183AA0 (IppStartNlp.c)
 *     Ipv4AttachFlProvider @ 0x140190890 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1401947C0 (Ipv6AttachFlProvider.c)
 *     IppStopModules @ 0x14025D8F4 (IppStopModules.c)
 *     IppStartModules @ 0x14028AEF0 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}

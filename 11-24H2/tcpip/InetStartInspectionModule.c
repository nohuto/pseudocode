/*
 * XREFs of InetStartInspectionModule @ 0x14015AB4C
 * Callers:
 *     InetStartInspectModule @ 0x140145C80 (InetStartInspectModule.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x14002BE40 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     InetInitializeWFPGlobalTriageBlock @ 0x14015AAA8 (InetInitializeWFPGlobalTriageBlock.c)
 *     ReadExemptPortList @ 0x14015B4F8 (ReadExemptPortList.c)
 *     WfpCreatePerProcessorLookasideList @ 0x14015BB98 (WfpCreatePerProcessorLookasideList.c)
 *     WfpInitializeIcmpDosDetectionParameters @ 0x14015BF0C (WfpInitializeIcmpDosDetectionParameters.c)
 *     WfpHistogramCreate @ 0x14017488C (WfpHistogramCreate.c)
 *     WfpHistogramDelete @ 0x140174964 (WfpHistogramDelete.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 InetStartInspectionModule()
{
  __int64 MaximumProcessorCount; // r14
  ULONG v1; // eax
  void *v2; // rcx
  int v3; // ebx
  int v4; // r8d
  const char *v5; // rdx
  __int64 PerProcessorLookasideList; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  ULONG ActiveProcessorCount; // r15d
  ULONG i; // esi
  __int64 v12; // rax
  _QWORD v13[48]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v14[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v15; // [rsp+1D8h] [rbp+D0h]
  __int64 (__fastcall *v16)(__int64, __int64); // [rsp+1E8h] [rbp+E0h]
  _QWORD *(__fastcall *v17)(__int64); // [rsp+1F0h] [rbp+E8h]
  __int64 (__fastcall *v18)(__int64, __int64, __int64, __int64); // [rsp+1F8h] [rbp+F0h]
  __int64 (__fastcall *v19)(__int64, __int64, int, __int64); // [rsp+200h] [rbp+F8h]
  __int64 (__fastcall *v20)(__int64, char, __int64, __int64); // [rsp+208h] [rbp+100h]

  v14[0] = 0LL;
  v14[1] = 0LL;
  v15 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v13[0] = InetInspectCreateEndpoint;
  v13[1] = InetInspectCleanupEndpoint;
  v13[2] = IppInspectLookupNlClientFlags;
  v13[3] = IppInspectInjectTlSend;
  v13[4] = IppInspectBuildHeaders;
  v13[5] = IppInspectSkipNetworkLayerHeaders;
  v13[6] = IppInspectFillIpv4PacketChecksum;
  v13[7] = IppInspectInjectRawSend;
  v13[8] = IppInspectInjectForward;
  v13[9] = IppInspectInjectReceive;
  v13[10] = WfpAlePendOperation;
  v13[11] = WfpAleCompleteOperation;
  v13[12] = WfpAleFreeAleIpsecContext;
  v13[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v13[14] = WfpAleLookupNlSessionState;
  v13[15] = WfpAleRequestEndpointDeleteNotification;
  v13[16] = WfpAleCancelEndpointDeleteNotification;
  v13[17] = WfpAleForceReclassifyLayer;
  v13[18] = FwppStreamInject;
  v13[19] = FwppStreamContinue;
  v13[20] = FwppCopyStreamDataToBuffer;
  v13[21] = FwppAdvanceStreamDataPastOffset;
  v13[22] = FwppTruncateStreamDataAfterOffset;
  v13[23] = FwppDiscardClonedStreamData;
  v13[24] = WfpAleAcquireEndpointContextFromHandle;
  v13[25] = WfpAleReleaseEndpointContext;
  v13[26] = WfpAleAcquireStackEndpoint;
  v13[27] = WfpAleReleaseStackEndpoint;
  v13[28] = WfpAleFindAndAcquireTcb;
  v13[29] = IppInspectInitializeRawSendSessionInfo;
  v13[30] = IppInspectCleanupRawSendSessionInfo;
  v13[31] = WfpAleEdgeTraversalQuery;
  v13[32] = AleGetOriginalAleFlow;
  v13[33] = AleQueryConnectionRedirectState;
  v13[34] = AleRequestConnectionAbort;
  v13[35] = AleQueryConnectionSioFormatRedirectRecords;
  v13[36] = AleProxiedEndpointClassifiableFieldGet;
  v13[37] = AleProxiedEndpointMetadataValueGet;
  v13[38] = AleProxiedEndpointWasRedirectedToProxy;
  v13[39] = AleProxiedEndpointRegisterForExitingEndpoint;
  v13[40] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v13[41] = AleProxiedEndpointReferenceEndpoint;
  v13[42] = AleProxiedEndpointDereferenceEndpoint;
  v13[43] = WfpSignalIPsecDecryptCompleteIkeV2;
  v13[44] = WfpAleEDPPolicyChangedForProcess;
  v13[45] = WfpProcessTokenUpdate;
  v13[46] = WfpAleSetEndpointBindingInterface;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v16 = IPsecPacketStateClone;
  v17 = IPSecCleanupPacketState;
  v18 = WfppTaggedContextInit;
  v19 = WfppTaggedContextClone;
  v20 = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet(v14);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, WfpAlepOnLayerChange);
  if ( v3 < 0 )
  {
    FwpsTcpIpDispatchTableClear0();
    WfpNblInfoDispatchTableClear();
    goto LABEL_4;
  }
  if ( v3 )
  {
LABEL_4:
    v4 = v3;
    v5 = "KfdRegisterLayerEventNotify";
LABEL_5:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v2, (int)v5, v4);
    goto LABEL_6;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                680,
                                1886418758,
                                0,
                                (__int64)&gMetadataLookasideList);
  if ( !PerProcessorLookasideList )
  {
    WfpCreatePerProcessorLookasideList(0, 0, 0, 672, 1886418758, 0, (__int64)&gIncomingValuesLookasideList);
    PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                  72 * MaximumProcessorCount,
                                  0x70707746u,
                                  (__int64 *)&gPerProcessorContext);
    if ( !PerProcessorLookasideList )
    {
      WfpInitializeIcmpDosDetectionParameters();
      gWfpPerProContext = (__int64)gPerProcessorContext;
      KeQueryTimeIncrement();
      FwpsTcpIpDispatchTableAndGlobalsSet0(v13, gWfpPerProContext, 72LL);
      KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
      memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      for ( i = 0; i < ActiveProcessorCount; ++i )
      {
        PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                      (__int64)gMetadataLookasideList,
                                      (_QWORD *)gPerProcessorContext + 9 * i + 2);
        if ( PerProcessorLookasideList )
          goto LABEL_7;
        PerProcessorLookasideList = WfpAllocateFromPerProcessorLookasideList(
                                      (__int64)gIncomingValuesLookasideList,
                                      (_QWORD *)gPerProcessorContext + 9 * i + 3);
        if ( PerProcessorLookasideList )
          goto LABEL_7;
        PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                      344LL,
                                      0x70707746u,
                                      (__int64 *)gPerProcessorContext + 9 * i + 5);
        if ( PerProcessorLookasideList )
          goto LABEL_7;
        PerProcessorLookasideList = WfpPoolAllocNonPaged(136LL, 0x70707746u, (__int64 *)gPerProcessorContext + 9 * i);
        if ( PerProcessorLookasideList )
          goto LABEL_7;
        **((_DWORD **)gPerProcessorContext + 9 * i) = 0;
        PerProcessorLookasideList = WfpPoolAllocNonPaged(
                                      1048LL,
                                      0x70707746u,
                                      (__int64 *)gPerProcessorContext + 9 * i + 1);
        if ( PerProcessorLookasideList )
          goto LABEL_7;
        v12 = WfpHistogramCreate();
        v2 = gPerProcessorContext;
        *((_QWORD *)gPerProcessorContext + 9 * i + 8) = v12;
        if ( !*((_QWORD *)gPerProcessorContext + 9 * i + 8) )
        {
          v4 = -1073741801;
          v5 = "WfpHistogramCreate";
          goto LABEL_5;
        }
      }
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0,
                                    0,
                                    0,
                                    632,
                                    1145398610,
                                    0,
                                    (__int64)&gRemoteEndpointLookasideList);
      if ( !PerProcessorLookasideList )
      {
        InetInitializeWFPGlobalTriageBlock();
        gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
        qword_140231068 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
        qword_140231070 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
        qword_140231078 = (__int64)IpSecTlPacketsOutProcessing;
        qword_140231080 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsInProcessing;
        qword_140231090 = (__int64)&IpSecProcessInboundSecureDiscardedPacket;
        qword_140231088 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))IpSecFwPacketsProcessing;
        qword_140231098 = (__int64)IPsecFwAddFlowContext;
        qword_1402310A0 = (__int64)IPsecCacheTLShimEpoch;
        qword_1402310A8 = (__int64)IPsecGetCachedTLShimEpoch;
        gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
        qword_140231028 = (__int64)IPSecGetTunnelInfoFromIPInformation;
        qword_140231030 = (__int64)IPsecTransformClearTextPacket;
        qword_140231038 = (__int64)IPsecSetIPsecGwCallbackDispatch;
        qword_140231040 = (__int64)IPsecIsUdpEspPacket;
        IPsecGwDispatchTableInit(&gIPsecGwDispatchTable);
        ReadExemptPortList();
        return (unsigned int)PerProcessorLookasideList;
      }
    }
  }
LABEL_6:
  if ( PerProcessorLookasideList )
  {
LABEL_7:
    if ( gPerProcessorContext )
    {
      if ( (_DWORD)MaximumProcessorCount )
      {
        v7 = 0LL;
        v8 = 0LL;
        do
        {
          WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v8 + 8));
          WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v8));
          WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v8 + 40));
          PplFreeToLookasideList(
            (__int64)gIncomingValuesLookasideList,
            *(void **)((char *)gPerProcessorContext + v7 + 24));
          PplFreeToLookasideList((__int64)gMetadataLookasideList, *(void **)((char *)gPerProcessorContext + v7 + 16));
          if ( *(_QWORD *)((char *)gPerProcessorContext + v7 + 64) )
          {
            WfpHistogramDelete();
            *(_QWORD *)((char *)gPerProcessorContext + v7 + 64) = 0LL;
          }
          v8 += 72LL;
          v7 += 72LL;
          --MaximumProcessorCount;
        }
        while ( MaximumProcessorCount );
      }
      WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
      KfdSetWfpPerProcContextPtr(0LL, 0LL);
    }
    if ( gIncomingValuesLookasideList )
      PplDestroyLookasideList((char *)gIncomingValuesLookasideList, 0x70707746u);
    if ( gMetadataLookasideList )
      PplDestroyLookasideList((char *)gMetadataLookasideList, 0x70707746u);
  }
  return (unsigned int)PerProcessorLookasideList;
}

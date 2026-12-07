/*
 * XREFs of InetStartInspectionModule
 * Callers:
 *     InetStartInspectModule
 * Callees:
 *     InetInitializeWFPGlobalTriageBlock
 *     memmove
 *     memset
 *     PplDestroyLookasideList
 *     PplFreeToLookasideList
 *     ReadExemptPortList
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpCreatePerProcessorLookasideList
 *     WfpHistogramCreate
 *     WfpHistogramDelete
 *     WfpInitializeIcmpDosDetectionParameters
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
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
  _QWORD *v9; // rcx
  ULONG ActiveProcessorCount; // r15d
  ULONG i; // esi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  _DWORD *v18; // rax
  _QWORD v19[48]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v20[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int128 v21; // [rsp+1D8h] [rbp+D0h]
  __int64 (__fastcall *v22)(__int64, __int64, __int64, __int64, __int64); // [rsp+1E8h] [rbp+E0h]
  _QWORD *(__fastcall *v23)(__int64, __int64); // [rsp+1F0h] [rbp+E8h]
  __int64 (__fastcall *v24)(__int64); // [rsp+1F8h] [rbp+F0h]
  __int64 (__fastcall *v25)(__int64, __int64, int); // [rsp+200h] [rbp+F8h]
  __int64 (__fastcall *v26)(__int64, char); // [rsp+208h] [rbp+100h]

  v20[0] = 0LL;
  v20[1] = 0LL;
  v21 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v19[0] = InetInspectCreateEndpoint;
  v19[1] = InetInspectCleanupEndpoint;
  v19[2] = IppInspectLookupNlClientFlags;
  v19[3] = IppInspectInjectTlSend;
  v19[4] = IppInspectBuildHeaders;
  v19[5] = IppInspectSkipNetworkLayerHeaders;
  v19[6] = IppInspectFillIpv4PacketChecksum;
  v19[7] = IppInspectInjectRawSend;
  v19[8] = IppInspectInjectForward;
  v19[9] = IppInspectInjectReceive;
  v19[10] = WfpAlePendOperation;
  v19[11] = WfpAleCompleteOperation;
  v19[12] = WfpAleFreeAleIpsecContext;
  v19[13] = WfpAleReleaseAsyncCompletionLocalContext;
  v19[14] = WfpAleLookupNlSessionState;
  v19[15] = WfpAleRequestEndpointDeleteNotification;
  v19[16] = WfpAleCancelEndpointDeleteNotification;
  v19[17] = WfpAleForceReclassifyLayer;
  v19[18] = FwppStreamInject;
  v19[19] = FwppStreamContinue;
  v19[20] = FwppCopyStreamDataToBuffer;
  v19[21] = FwppAdvanceStreamDataPastOffset;
  v19[22] = FwppTruncateStreamDataAfterOffset;
  v19[23] = FwppDiscardClonedStreamData;
  v19[24] = WfpAleAcquireEndpointContextFromHandle;
  v19[25] = WfpAleReleaseEndpointContext;
  v19[26] = WfpAleAcquireStackEndpoint;
  v19[27] = WfpAleReleaseStackEndpoint;
  v19[28] = WfpAleFindAndAcquireTcb;
  v19[29] = IppInspectInitializeRawSendSessionInfo;
  v19[30] = IppInspectCleanupRawSendSessionInfo;
  v19[31] = WfpAleEdgeTraversalQuery;
  v19[32] = AleGetOriginalAleFlow;
  v19[33] = AleQueryConnectionRedirectState;
  v19[34] = AleRequestConnectionAbort;
  v19[35] = AleQueryConnectionSioFormatRedirectRecords;
  v19[36] = AleProxiedEndpointClassifiableFieldGet;
  v19[37] = AleProxiedEndpointMetadataValueGet;
  v19[38] = AleProxiedEndpointWasRedirectedToProxy;
  v19[39] = AleProxiedEndpointRegisterForExitingEndpoint;
  v19[40] = AleProxiedEndpointUnRegisterForExitingEndpoint;
  v19[41] = AleProxiedEndpointReferenceEndpoint;
  v19[42] = AleProxiedEndpointDereferenceEndpoint;
  v19[43] = WfpSignalIPsecDecryptCompleteIkeV2;
  v19[44] = WfpAleEDPPolicyChangedForProcess;
  v19[45] = WfpProcessTokenUpdate;
  v19[46] = WfpAleSetEndpointBindingInterface;
  v1 = RtlLengthSid(SeExports->SeNullSid);
  memmove(&gAleNullSid, SeExports->SeNullSid, v1);
  v22 = IPsecPacketStateClone;
  v23 = IPSecCleanupPacketState;
  v24 = WfppTaggedContextInit;
  v25 = WfppTaggedContextClone;
  v26 = WfppTaggedContextFree;
  WfpNblInfoDispatchTableSet((__int64)v20);
  v3 = KfdRegisterLayerEventNotify(2LL, 0LL, (__int64)WfpAlepOnLayerChange);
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
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus((__int64)v2, v5, v4);
    goto LABEL_6;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x2A8uLL,
                                0x70707746u,
                                0,
                                &gMetadataLookasideList);
  if ( !PerProcessorLookasideList )
  {
    WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 0x2A0uLL, 0x70707746u, 0, &gIncomingValuesLookasideList);
    PerProcessorLookasideList = WfpPoolAllocNonPaged(72 * MaximumProcessorCount, 'ppwF', &gPerProcessorContext);
    if ( !PerProcessorLookasideList )
    {
      WfpInitializeIcmpDosDetectionParameters();
      gWfpPerProContext = (__int64)gPerProcessorContext;
      KeQueryTimeIncrement();
      FwpsTcpIpDispatchTableAndGlobalsSet0((__int64)v19, gWfpPerProContext, 72LL);
      KfdSetWfpPerProcContextPtr(gWfpPerProContext, 72LL);
      memset(gPerProcessorContext, 0, 72 * MaximumProcessorCount);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      for ( i = 0; i < ActiveProcessorCount; ++i )
      {
        v13 = WfpAllocateFromPerProcessorLookasideList(
                (__int64)gMetadataLookasideList,
                (_QWORD *)gPerProcessorContext + 9 * i + 2);
        LODWORD(PerProcessorLookasideList) = v13;
        if ( v13 )
        {
          goto LABEL_7;
        }
        v14 = WfpAllocateFromPerProcessorLookasideList(
                (__int64)gIncomingValuesLookasideList,
                (_QWORD *)gPerProcessorContext + 9 * i + 3);
        LODWORD(PerProcessorLookasideList) = v14;
        if ( v14 )
        {
          goto LABEL_7;
        }
        v15 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * i + 5);
        LODWORD(PerProcessorLookasideList) = v15;
        if ( v15 )
        {
          goto LABEL_7;
        }
        v16 = WfpPoolAllocNonPaged(0x88uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * i);
        LODWORD(PerProcessorLookasideList) = v16;
        if ( v16 )
        {
          goto LABEL_7;
        }
        **((_DWORD **)gPerProcessorContext + 9 * i) = 0;
        v17 = WfpPoolAllocNonPaged(0x418uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * i + 1);
        LODWORD(PerProcessorLookasideList) = v17;
        if ( v17 )
        {
          goto LABEL_7;
        }
        v18 = WfpHistogramCreate();
        v2 = gPerProcessorContext;
        *((_QWORD *)gPerProcessorContext + 9 * i + 8) = v18;
        if ( !*((_QWORD *)gPerProcessorContext + 9 * i + 8) )
        {
          v4 = -1073741801;
          v5 = "WfpHistogramCreate";
          goto LABEL_5;
        }
      }
      PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                    0LL,
                                    0LL,
                                    0LL,
                                    0x278uLL,
                                    0x44456552u,
                                    0,
                                    &gRemoteEndpointLookasideList);
      if ( !PerProcessorLookasideList )
      {
        InetInitializeWFPGlobalTriageBlock();
        gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
        qword_140230F48 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
        qword_140230F50 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
        qword_140230F58 = (__int64)IpSecTlPacketsOutProcessing;
        qword_140230F60 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsInProcessing;
        qword_140230F70 = (__int64)&IpSecProcessInboundSecureDiscardedPacket;
        qword_140230F68 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))IpSecFwPacketsProcessing;
        qword_140230F78 = (__int64)IPsecFwAddFlowContext;
        qword_140230F80 = (__int64)IPsecCacheTLShimEpoch;
        qword_140230F88 = (__int64)IPsecGetCachedTLShimEpoch;
        gIPsecGwDispatchTable = (__int64)IPsecReceiveSecureNbl;
        qword_140230F08 = (__int64)IPSecGetTunnelInfoFromIPInformation;
        qword_140230F10 = (__int64)IPsecTransformClearTextPacket;
        qword_140230F18 = (__int64)IPsecSetIPsecGwCallbackDispatch;
        qword_140230F20 = (__int64)IPsecIsUdpEspPacket;
        IPsecGwDispatchTableInit((__int64)&gIPsecGwDispatchTable);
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
          WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v8 + 8));
          WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v8));
          WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v8 + 40));
          PplFreeToLookasideList(
            (__int64)gIncomingValuesLookasideList,
            *(void **)((char *)gPerProcessorContext + v7 + 24));
          PplFreeToLookasideList((__int64)gMetadataLookasideList, *(void **)((char *)gPerProcessorContext + v7 + 16));
          v9 = *(_QWORD **)((char *)gPerProcessorContext + v7 + 64);
          if ( v9 )
          {
            WfpHistogramDelete(v9);
            *(_QWORD *)((char *)gPerProcessorContext + v7 + 64) = 0LL;
          }
          v8 += 72LL;
          v7 += 72LL;
          --MaximumProcessorCount;
        }
        while ( MaximumProcessorCount );
      }
      WfpNamedPoolFree('ppwF', &gPerProcessorContext);
      KfdSetWfpPerProcContextPtr(0LL, 0LL);
    }
    if ( gIncomingValuesLookasideList )
    {
      PplDestroyLookasideList((char *)gIncomingValuesLookasideList, 'ppwF');
    }
    if ( gMetadataLookasideList )
    {
      PplDestroyLookasideList((char *)gMetadataLookasideList, 'ppwF');
    }
  }
  return (unsigned int)PerProcessorLookasideList;
}

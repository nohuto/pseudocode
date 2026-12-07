/*
 * XREFs of WPP_RECORDER_SF_
 * Callers:
 *     ?Create@KnobCollection@@SAPEAV1@PEAVKnobNamespace@@PEBUKnobDescriptor@@_KP6AEPEAX1AEA_K@ZP6AJ312@Z3@Z
 *     ?DereferenceWdi@@YAXXZ
 *     ?Initialize@NdisWdfIdle@@QEAAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisClonePMPatternList@@YAHPEAU_SINGLE_LIST_ENTRY@@0@Z
 *     ?ndisCoIndicatePromiscPacket@@YAXPEAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_PACKET@@EE@Z
 *     ?ndisCoSendNetBufferListsToNdisPacket@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisCoSendPacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisCpuInitializeSubsystemPhase2@@YAJXZ
 *     ?ndisCreateNotifyQueue@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAUCO_ADDRESS_FAMILY@@PEAPEAU_NDIS_AF_NOTIFY@@@Z
 *     ?ndisCreatePMAddRemoveWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisCreatePMProtocolOffloadEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PROTOCOL_OFFLOAD@@K@Z
 *     ?ndisCreatePMRejectWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_SINGLE_LIST_ENTRY@@H@Z
 *     ?ndisCreateWakeUpPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_PACKET_PATTERN@@K@Z
 *     ?ndisCreateWoLPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_NDIS_PM_WOL_PATTERN@@K@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisDetachFilterInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisDoesSystemSupportSriov@@YAXXZ
 *     ?ndisEnableUdpRsc@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisEnableWppTracingCallback@@YAXPEBU_GUID@@_JEKE@Z
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?NdisGetVersion640Shim@@YAIXZ
 *     ?ndisHandleLegacyTransport@@YAJPEBU_UNICODE_STRING@@@Z
 *     ?ndisIfCompartmentSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfNsiClientSubsystemInitialize@@YAJXZ
 *     ?ndisIfReadNetworkGuidFromKey@@YAJAEAVKRegKey@@PEAU_GUID@@@Z
 *     ?ndisInitializePerProcRcvTracker@@YAXXZ
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisLWMGetServiceKeyFromServiceName@@YAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ?ndisLwmInitializeSubsystem@@YAJXZ
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMInitializeScatterGatherDmaInternal@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_DEVICE_OBJECT@@EEKK@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMResetMiniportInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_RESET_REASON@@@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisNblTrackerInitialize@@YAXXZ
 *     ?ndisOidFreeInternalCloneRequest@@YAXPEAU_NDIS_OBJECT_HEADER@@PEAU_NDIS_OID_REQUEST@@EPEAPEAU2@@Z
 *     ?ndisOidPreIovNicSwitchParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 *     ?ndisPnPCancelStopDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisPnPStopDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryDeviceFlags@@YAXPEB_WPEA_K@Z
 *     ?ndisSetAddWakeUpPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSetEnableWakeUp@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisSetOpenAddWakeUpPattern@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSetOpenEthAddDeleteMulticast@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 *     ?ndisStartNsiProvider@@YAJXZ
 *     ?ndisStopNsiProvider@@YAXXZ
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisUpdateAndIndicatePMCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 *     ?ndisWdfUpdateAddDeviceParameters@@YAJAEAVKRegKey@@AEAUNDIS_MINIPORT_CREATION_CONFIG@@@Z
 *     ?ndisXlateWakeUpPatternListToWolPatternList@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisXlateWolPatternListToWakeUpPatternList@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?Open@DriverService@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?ParseModuleID@@YAJAEBU_UNICODE_STRING@@AEAU_GUID@@AEAU1@@Z
 *     ?Reference@DriverService@@QEAAJ_N@Z
 *     ?ReferenceModule@KLoader@@QEAAJPEBU_KLOADER_REFERENCE_MODULE_CONFIG@@PEBU_IRP@@PEAPEAUKLOADER_MODULE_REFERENCE__@@@Z
 *     ?ReferenceWdi@@YA_NXZ
 *     ?Register@TriageData@@IEAAJXZ
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 *     ?Unregister@TriageData@@IEAAXXZ
 *     BuildServicePath
 *     CreateKModule
 *     DriverEntry
 *     GetModuleParameters
 *     IsFileObjectForNetworkInterface
 *     KLoaderDereferenceModule
 *     NdisAllocateNetBufferListPool
 *     NdisAllocatePacketPoolEx
 *     NdisCloseFile
 *     NdisCmMakeCallComplete
 *     NdisCoCreateVc
 *     ndisCoIndicateStatusInternal
 *     ndisCreateReceiveWorkerThreadPool
 *     ndisDoPeriodicReceivesIndication
 *     ndisEtwRegisterGuids
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFOidRequestComplete
 *     NdisFreeSharedMemory
 *     ndisHandleLegacyBindIoctl
 *     NdisInitializeWrapper
 *     ndisKillReceiveWorkerThreadPool
 *     ndisLwmCreateIrpHandler
 *     NdisLWMDeregisterMiniportDriver
 *     NdisLWMInitializeNetworkInterface
 *     ndisLwmIoctlIrpHandler
 *     NdisLWMRegisterMiniportDriver
 *     NdisMapFile
 *     ndisMapOpenByName
 *     NdisMCmCreateVc
 *     NdisMCoIndicateStatus
 *     NdisMCoIndicateStatusEx
 *     NdisMCoRequestComplete
 *     NdisMDeregisterDmaChannel
 *     NdisMDeregisterScatterGatherDma
 *     ndisMEmitTraceRundown
 *     NdisMIndicateReceiveNetBufferLists
 *     ndisNsiQueuedIfBlockRodChangeNotification
 *     ndisNsiQueuedTimestampingChangeNotification
 *     NdisOpenAdapterEx
 *     NdisOpenFile
 *     NdisOpenProtocolConfiguration
 *     NdisReadConfiguration
 *     NdisRegisterPoll
 *     ndisRegisterScatterGatherDmaForGenericObject
 *     NdisRegisterUserThreadExitCallback
 *     NdisReleaseNicActive
 *     NdisRetreatNetBufferListDataStart
 *     NdisSetAoAcOptions
 *     NdisTerminateWrapper
 *     ndisThreadStateDelete
 *     NdisTryAcquireNicActive
 *     NdisUnmapFile
 *     NdisUnregisterUserThreadExitCallback
 *     ndisValidateSGDmaDescription
 *     NdisWriteEventLogEntry
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_(PVOID AutoLogContext, UCHAR a2, ULONG a3, unsigned __int16 a4, LPGUID MessageGuid)
{
  unsigned __int64 v7; // r11
  ULONG v10; // eax

  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, 0LL);
}

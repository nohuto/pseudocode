/*
 * XREFs of ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callers:
 *     ?ndisInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?DisableMagicPacketKeyword@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EthCreateFilter@@YAEIPEBEPEAPEAU_X_FILTER@@@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAddWoLMagicPacket@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisAoAcInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCheckMiniportWakeUpCapable@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCheckNetworkInterfaceDataMismatch@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisCreateNdisSupportedOidList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDeQueueMiniportOnDriver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniportRef@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreePerProcessorSlot@@YAXPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisGetPciDeviceCustomProperties@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PCI_DEVICE_CUSTOM_PROPERTIES@@@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIovDeleteDefaultNicSwitch@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIovTeardownVf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisLWMInitializeHandler@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMDeregisterBugCheckHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMergeOffloadCapsAndRegistry@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD@@@Z
 *     ?ndisMInitializeInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializePDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_INIT_PARAMETERS@@@Z
 *     ?ndisMNotifyMachineName@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReadPciPropertiesFromConfigSpace@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRegisterBugCheckHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRegisterPDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisMSetIndicatePacketHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSetOffloadAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD@@1PEAU_NDIS_TCP_CONNECTION_OFFLOAD@@2@Z
 *     ?ndisMStartInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwNotifyMiniportCreation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryOidList@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 *     ?ndisQueryPowerCapabilities@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryReenumerateSelfInterface@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RESET_INTERFACE_STANDARD@@@Z
 *     ?ndisQueueMiniportOnDriver@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadModernStandyWoLMagicPacketKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceDriver@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@W4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRequestWaitWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z@Z
 *     ?ndisRssV2Initialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdatePMCurrentCapabilities@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YA_NPEAX_J@Z
 *     ?nullCreateFilter@@YAEPEAPEAU_X_FILTER@@@Z
 *     ?nullDeleteFilter@@YAXPEAU_X_FILTER@@@Z
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NdisCloseConfiguration
 *     NdisConvertNtStatusToNdisStatus
 *     NdisInitializeTimer
 *     NdisNblTrackerRegisterComponent
 *     NdisOpenConfigurationEx
 *     ndisPktMonMiniportRegister
 *     NdisWriteConfiguration
 *     NdisWriteErrorLogEntry
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisMInitializeAdapter(
        struct _NDIS_M_DRIVER_BLOCK *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct _NDIS_MINIPORT_BLOCK **a3,
        struct _UNICODE_STRING *a4,
        void *a5)
{
  bool v6; // bl
  char v7; // r12
  char v8; // di
  char v9; // r15
  char v10; // r13
  char v11; // r14
  _UNKNOWN **v12; // r8
  NTSTATUS v13; // eax
  struct _NDIS_MINIPORT_BLOCK *v14; // r10
  _NDIS_MINIPORT_STATS *Pool2; // rax
  _NDIS_M_DRIVER_BLOCK *v16; // rdx
  void (__fastcall *ShutdownHandlerEx)(void *, _NDIS_SHUTDOWN_ACTION); // rax
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rax
  void (__fastcall *ReturnNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // rcx
  PNDIS_PER_PROCESSOR_SLOT__ *PerProcessorSlot; // rax
  unsigned int i; // edx
  __int64 v22; // rcx
  int v23; // eax
  char v24; // dl
  unsigned __int8 v25; // r11
  char v26; // r9
  char v27; // cl
  _NDIS_IF_BLOCK *v28; // r10
  int v29; // eax
  struct _NDIS_MINIPORT_BLOCK *v30; // rcx
  int ReenumerateSelfInterface; // eax
  unsigned int SupportedResetTypes; // ecx
  int v33; // eax
  int v34; // ecx
  NDIS_STATUS v35; // eax
  unsigned int v36; // eax
  __int64 v37; // rcx
  struct _NDIS_MINIPORT_BLOCK *v38; // r8
  _CM_RESOURCE_LIST *AllocatedResources; // rax
  int PciDeviceCustomProperties; // eax
  bool v41; // sf
  _NDIS_PCI_DEVICE_CUSTOM_PROPERTIES *p_PciDeviceCustomProperties; // rax
  struct _NDIS_MINIPORT_BLOCK *v43; // r8
  unsigned int v44; // eax
  _NDIS_MINIPORT_INTERRUPT *Interrupt; // rax
  _NDIS_MEDIUM v46; // edx
  unsigned int MediaType; // eax
  __int64 v48; // rcx
  unsigned __int8 v49; // al
  KIRQL v50; // dl
  int MiniportInfo; // eax
  _NDIS_MINIPORT_OFFLOAD *v52; // rdx
  bool v53; // dl
  int v54; // eax
  int v55; // eax
  struct _NDIS_MINIPORT_BLOCK *v56; // rdx
  unsigned int PnPFlags; // r9d
  unsigned int v58; // r8d
  unsigned __int8 v59; // al
  struct _NDIS_MINIPORT_BLOCK *v60; // rdx
  unsigned int PnPCapabilities; // r9d
  unsigned int v62; // r8d
  unsigned __int32 v63; // ecx
  _NDIS_DEVICE_POWER_STATE MinPatternWakeUp; // ecx
  bool v65; // zf
  bool v66; // cc
  int v67; // eax
  struct _NDIS_MINIPORT_BLOCK *v68; // rdx
  unsigned int v69; // eax
  struct _NDIS_MINIPORT_BLOCK *v70; // rax
  KIRQL v71; // dl
  struct _NDIS_MINIPORT_BLOCK *v72; // rcx
  PNDIS_RW_LOCK_EX *EthDB; // rcx
  struct _NDIS_MINIPORT_BLOCK *v74; // r10
  struct _NDIS_MINIPORT_BLOCK *v75; // r10
  int v76; // edx
  unsigned __int8 v77; // al
  int v78; // edx
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rax
  NTSTATUS v80; // edx
  struct _NDIS_IF_BLOCK *IfBlock; // rdx
  __int64 v82; // rcx
  struct _NDIS_MINIPORT_BLOCK *v83; // r8
  _NDIS_PHYSICAL_PERFORMANCE_COUNTERS *v84; // rax
  NTSTATUS v85; // edx
  _NDIS_MINIPORT_OFFLOAD *Offload; // rax
  _NDIS_MINIPORT_OFFLOAD *v87; // rax
  _NDIS_MINIPORT_OFFLOAD *v88; // rax
  _NDIS_MINIPORT_OFFLOAD *v89; // rcx
  char v90; // al
  enum Ndis::ReadBindingsOptions::Flags v91; // r8d
  __int64 v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rdx
  struct _NDIS_MINIPORT_BLOCK *v95; // rdx
  __int64 v96; // rdx
  unsigned __int8 (__fastcall *v97)(_NDIS_MINIPORT_BLOCK *); // rax
  KIRQL v98; // dl
  unsigned int v99; // eax
  _NDIS_IF_BLOCK *v100; // rax
  KIRQL v101; // dl
  KIRQL v102; // dl
  _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *GeneralAttributes; // rcx
  __int64 OutputBufferLength; // [rsp+20h] [rbp-E0h]
  char v106[8]; // [rsp+28h] [rbp-D8h]
  __int64 v107; // [rsp+30h] [rbp-D0h]
  __int64 v108; // [rsp+38h] [rbp-C8h]
  unsigned __int8 MajorNdisVersion; // [rsp+40h] [rbp-C0h]
  char v110; // [rsp+41h] [rbp-BFh]
  char v111; // [rsp+42h] [rbp-BEh]
  char v112; // [rsp+43h] [rbp-BDh]
  char v113; // [rsp+44h] [rbp-BCh]
  bool v114; // [rsp+44h] [rbp-BCh]
  char v115; // [rsp+45h] [rbp-BBh]
  unsigned __int8 v117; // [rsp+50h] [rbp-B0h]
  bool v118; // [rsp+51h] [rbp-AFh]
  unsigned __int8 v119; // [rsp+52h] [rbp-AEh] BYREF
  unsigned __int8 v120; // [rsp+53h] [rbp-ADh] BYREF
  bool v121; // [rsp+54h] [rbp-ACh]
  char v122[4]; // [rsp+58h] [rbp-A8h] BYREF
  char v123[8]; // [rsp+60h] [rbp-A0h]
  int Status; // [rsp+68h] [rbp-98h] BYREF
  _DEVICE_RESET_INTERFACE_STANDARD **p_ReenumerateSelfInterface; // [rsp+70h] [rbp-90h]
  int v126; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v127; // [rsp+7Ch] [rbp-84h] BYREF
  BOOL v128; // [rsp+80h] [rbp-80h] BYREF
  int v129; // [rsp+84h] [rbp-7Ch] BYREF
  PVOID ConfigurationHandle; // [rsp+88h] [rbp-78h] BYREF
  struct _NDIS_MINIPORT_BLOCK **p_BaseMiniport; // [rsp+90h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _DEVICE_OBJECT *InputBuffer; // [rsp+A8h] [rbp-58h] BYREF
  int v134; // [rsp+B0h] [rbp-50h]
  char v135; // [rsp+B4h] [rbp-4Ch]
  char v136; // [rsp+B5h] [rbp-4Bh]
  __int16 v137; // [rsp+B6h] [rbp-4Ah]
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING Keyword; // [rsp+D0h] [rbp-30h] BYREF
  struct _NDIS_MINIPORT_INIT_PARAMETERS v140; // [rsp+E0h] [rbp-20h] BYREF
  struct _X_FILTER *v141[2]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v142; // [rsp+130h] [rbp+30h]
  _KEVENT Event; // [rsp+140h] [rbp+40h] BYREF
  _NDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v145[2]; // [rsp+170h] [rbp+70h] BYREF
  __int128 v146; // [rsp+180h] [rbp+80h]
  __int128 v147; // [rsp+190h] [rbp+90h]
  __int128 v148; // [rsp+1A0h] [rbp+A0h]
  __int128 v149; // [rsp+1B0h] [rbp+B0h]
  __int128 v150; // [rsp+1C0h] [rbp+C0h]
  char v151[160]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v152[160]; // [rsp+270h] [rbp+170h] BYREF
  char v153[160]; // [rsp+310h] [rbp+210h] BYREF
  char v154[160]; // [rsp+3B0h] [rbp+2B0h] BYREF
  struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES v155; // [rsp+450h] [rbp+350h] BYREF
  _DWORD v156[6]; // [rsp+530h] [rbp+430h] BYREF
  GUID InterfaceClassGuid; // [rsp+548h] [rbp+448h] BYREF
  GUID v158; // [rsp+558h] [rbp+458h] BYREF
  _OWORD v159[3]; // [rsp+568h] [rbp+468h] BYREF
  __int64 v160; // [rsp+598h] [rbp+498h]
  int v161; // [rsp+5A0h] [rbp+4A0h]
  char v162; // [rsp+5B0h] [rbp+4B0h] BYREF

  p_BaseMiniport = a3;
  memset(&v140, 0, sizeof(v140));
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  *(_OWORD *)v141 = 0LL;
  v142 = 0LL;
  *(_DWORD *)v122 = 1;
  DestinationString = 0LL;
  v126 = 1;
  v129 = 0;
  v128 = 0;
  InterfaceClassGuid = GUID_NDIS_LAN_CLASS;
  v127 = 0;
  v120 = 0;
  memset(v159, 0, sizeof(v159));
  v110 = 0;
  v111 = 0;
  v119 = 0;
  v112 = 0;
  v115 = 0;
  v121 = 0;
  v118 = 0;
  v160 = 0LL;
  v161 = 0;
  memset(&v155, 0, sizeof(v155));
  v117 = 0;
  v158 = GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      0xDu,
      0xDu,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      (char)a2,
      &a2->pAdapterInstanceName->Length);
  }
  ndisIfEnsureNsiInitialized();
  MajorNdisVersion = a1->MajorNdisVersion;
  if ( !ndisReferenceDriver(a1, 2u) )
  {
    LOBYTE(Pool2) = 0;
    v27 = 0;
LABEL_352:
    v14 = a2;
    goto LABEL_353;
  }
  v110 = 1;
  DestinationString.Buffer = (wchar_t *)&v162;
  *(_DWORD *)&DestinationString.Length = 0x1000000;
  RtlCopyUnicodeString(&DestinationString, &ndisDosDevicesStr);
  if ( RtlAppendUnicodeStringToString(&DestinationString, &a2->BaseName) < 0 )
  {
    LOBYTE(Pool2) = 0;
    v27 = 1;
    goto LABEL_352;
  }
  v13 = IoCreateSymbolicLink(&DestinationString, &a2->FdoName);
  *(_DWORD *)v123 = v13;
  v6 = v13 >= 0 || v13 == STATUS_OBJECT_NAME_COLLISION;
  v14 = a2;
  v121 = v6;
  a2->DeviceContext = a5;
  a2->PacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMDummyIndicatePacket;
  a2->SavedPacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMDummyIndicatePacket;
  a2->TopIndicateNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMDispatchReceiveNetBufferLists;
  a2->TopIndicateLoopbackNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMDispatchReceiveNetBufferLists;
  a2->EthRxIndicateHandler = (void (__fastcall *)(_X_FILTER *, void *, char *, void *, unsigned int, void *, unsigned int, unsigned int))EthFilterDprIndicateReceive;
  a2->EthRxCompleteHandler = (void (__fastcall *)(_X_FILTER *))EthFilterDprIndicateReceiveComplete;
  a2->SendCompleteHandler = (void (__fastcall *)(void *, _NDIS_PACKET *, int))NdisMSendComplete;
  a2->SendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))NdisMSendNetBufferListsComplete;
  a2->TDCompleteHandler = (void (__fastcall *)(void *, _NDIS_PACKET *, int, unsigned int))NdisMTransferDataComplete;
  a2->ResetCompleteHandler = (void (__fastcall *)(void *, int, unsigned __int8))NdisMResetComplete;
  a2->StatusHandler = (void (__fastcall *)(void *, int, void *, unsigned int))NdisMIndicateStatus;
  a2->StatusCompleteHandler = (void (__fastcall *)(void *))NdisQueryOffloadState;
  a2->SendResourcesHandler = (void (__fastcall *)(void *))NdisMSendResourcesAvailable;
  a2->QueryCompleteHandler = (void (__fastcall *)(void *, int))NdisMQueryInformationComplete;
  a2->SetCompleteHandler = (void (__fastcall *)(void *, int))NdisMSetInformationComplete;
  a2->WanSendCompleteHandler = (void (__fastcall *)(void *, void *, int))ndisMWanSendCompleteInternal;
  a2->WanRcvHandler = (void (__fastcall *)(int *, void *, void *, unsigned __int8 *, unsigned int))NdisMWanIndicateReceive;
  a2->WanRcvCompleteHandler = (void (__fastcall *)(void *, void *))NdisMWanIndicateReceiveComplete;
  a2->NoFilter.SendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ndisMSendCompleteNetBufferListsInternal;
  a2->Next.SendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ndisMSendCompleteNetBufferListsInternal;
  a2->NormalTopReceive = 1;
  a2->NoFilter.SendNetBufferListsCompleteContext = a2;
  a2->NoFilter.SendNetBufferListsCompleteTracker = (NDIS_NBL_TRACKER_HANDLE__ *)48;
  a2->NoFilter.SendNetBufferListsCompleteObject = &a2->Header;
  a2->Next.SendNetBufferListsCompleteContext = a2;
  a2->Next.SendNetBufferListsCompleteTracker = (NDIS_NBL_TRACKER_HANDLE__ *)48;
  a2->Next.SendNetBufferListsCompleteObject = &a2->Header;
  a2->NoFilter.RequestHandle = a2;
  a2->NoFilter.DirectRequestHandle = a2;
  a2->Next.RequestHandle = a2;
  a2->Next.DirectRequestHandle = a2;
  a2->TimeOfInitialization.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( MajorNdisVersion >= 6u )
  {
    DriverHandle = a2->DriverHandle;
    a2->Miniport5HasNdis6Component = 1;
    ReturnNetBufferListsHandler = DriverHandle->MiniportDriverCharacteristics.ReturnNetBufferListsHandler;
    a2->NoFilter.ReturnNetBufferListsContext = a2->MiniportAdapterContext;
    a2->NoFilter.ReturnNetBufferListsTracker = a2->NblTracker;
    a2->SynchronousReturnPacketHandler = (void (__fastcall *)(void *, _NDIS_PACKET *))ndisSynchReturnPacketsForTranslation;
    a2->NoFilter.ReturnNetBufferListsHandler = ReturnNetBufferListsHandler;
    a2->NoFilter.ReturnNetBufferListsObject = &a2->Header;
    a2->SynchronousReturnPacketContext = a2;
    if ( a1->CoSendNetBufferListsHandler )
    {
      _InterlockedOr((volatile signed __int32 *)&a2->Flags, 0x20000u);
    }
  }
  else
  {
    Pool2 = (_NDIS_MINIPORT_STATS *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 112 * ndisMaxNumberOfProcessors, '  DN');
    v14 = a2;
    a2->BottomIfStats = Pool2;
    if ( !Pool2 )
    {
      v27 = 1;
      goto LABEL_353;
    }
    v16 = a2->DriverHandle;
    a2->DeferredSendHandler = ndisMDeferredSend;
    a2->DisableInterruptHandler = v16->MiniportCharacteristics.Ndis50Chars.DisableInterruptHandler;
    a2->EnableInterruptHandler = v16->MiniportCharacteristics.Ndis50Chars.EnableInterruptHandler;
    a2->NoFilter.ReturnNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ndisReturnNetBufferListsToPackets;
    a2->NoFilter.ReturnNetBufferListsContext = a2;
    a2->NoFilter.ReturnNetBufferListsTracker = (NDIS_NBL_TRACKER_HANDLE__ *)64;
    a2->NoFilter.ReturnNetBufferListsObject = &a2->Header;
    a2->SendHandler = v16->MiniportCharacteristics.Ndis50Chars.SendHandler;
    if ( MajorNdisVersion >= 4u )
    {
      if ( a1->MiniportDriverCharacteristics.DevicePnPEventNotifyHandler )
      {
        a2->InfoFlags |= 0x10u;
      }
      a2->SynchronousReturnPacketHandler = v16->MiniportCharacteristics.Ndis50Chars.ReturnPacketHandler;
      a2->MiniportReturnPacketHandler = v16->MiniportCharacteristics.Ndis50Chars.ReturnPacketHandler;
      a2->SynchronousReturnPacketContext = a2->MiniportAdapterContext;
      if ( a1->MiniportDriverCharacteristics.ShutdownHandlerEx )
      {
        a2->SendFlags |= 1u;
        a2->DeferredSendHandler = (unsigned __int8 (__fastcall *)(_NDIS_MINIPORT_BLOCK *))ndisMDeferredSendPackets;
        ShutdownHandlerEx = a1->MiniportDriverCharacteristics.ShutdownHandlerEx;
        a2->InfoFlags |= 0x8000000u;
        a2->WSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ShutdownHandlerEx;
      }
      if ( MajorNdisVersion >= 5u )
      {
        a2->InfoFlags |= 0x200u;
        if ( a1->MiniportCharacteristics.Ndis50Chars.CoSendPacketsHandler )
        {
          _InterlockedOr((volatile signed __int32 *)&a2->Flags, 0x20000u);
          a1->CoOidRequestHandler = (int (__fastcall *)(void *, void *, _NDIS_OID_REQUEST *))ndisMCoOidRequestToRequest;
          a2->NextCoOidRequestHandle = a2;
        }
      }
    }
  }
  ndisReferenceMiniportNoCheck(v14, 0x18u);
  v111 = 1;
  if ( a2->CurrentDevicePowerState == PowerDeviceUnspecified )
  {
    a2->CurrentDevicePowerState = PowerDeviceD0;
    a2->DriverPowerState = PowerDeviceD0;
  }
  ndisQueryPowerCapabilities(a2);
  ndisMInitializeInitMode((char *)a2);
  a2->NblTracker = (NDIS_NBL_TRACKER_HANDLE__ *)NdisNblTrackerRegisterComponent(
                                                  0,
                                                  (__int64)a2,
                                                  (__int64)a2->pAdapterInstanceName);
  PerProcessorSlot = ndisAllocatePerProcessorSlot(5403508);
  v14 = a2;
  a2->PeriodicReceivesNblCountIndex = PerProcessorSlot;
  if ( PerProcessorSlot )
  {
    v10 = 1;
    for ( i = 0; i < ndisMaxNumberOfProcessors; *(_DWORD *)((char *)a2->PeriodicReceivesNblCountIndex + v22) = 6 )
    {
      v22 = i++ << 12;
    }
    _InterlockedOr((volatile signed __int32 *)&a2->Flags, 0x20000002u);
    _InterlockedAnd((volatile signed __int32 *)&a2->Flags, 0xFFFFFFFE);
    if ( (a1->Flags & 2) != 0 )
    {
      a2->PnPFlags |= 0x100000u;
      if ( !ndisDriverTrackAlloc || (v65 = ndisMiniportTrackAlloc == 0LL, ndisMiniportTrackAlloc = a2, !v65) )
      {
        ndisMiniportTrackAlloc = 0LL;
      }
    }
    if ( ndisDatapathVerifierMode == 1 )
    {
      if ( (a2->PnPFlags & 0x100000) == 0 )
      {
        goto LABEL_34;
      }
    }
    else if ( ndisDatapathVerifierMode != 2 )
    {
LABEL_34:
      if ( a2->MajorNdisVersion < 6u )
      {
        goto LABEL_40;
      }
      if ( ndisNblContextVerifierMode == 1 )
      {
        if ( (a2->PnPFlags & 0x100000) == 0 )
        {
          goto LABEL_40;
        }
      }
      else if ( ndisNblContextVerifierMode != 2 )
      {
LABEL_40:
        v23 = ndisRssV2Initialize(a2);
        Status = v23;
        if ( v23 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v107) = v23;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0xEu,
              (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
              a2,
              v107);
          }
          v24 = 0;
          goto LABEL_44;
        }
        v30 = a2;
        if ( a1->ReenumerateFailedAdapterHandler )
        {
          v65 = a2->ReenumerateSelfInterface == 0LL;
          p_ReenumerateSelfInterface = &a2->ReenumerateSelfInterface;
          if ( v65 )
          {
            ReenumerateSelfInterface = ndisQueryReenumerateSelfInterface(
                                         a2->NextDeviceObject,
                                         (PVOID *)&a2->ReenumerateSelfInterface);
            *(_DWORD *)v123 = ReenumerateSelfInterface;
            if ( ReenumerateSelfInterface >= 0 )
            {
              *((_DWORD *)&ConfigObject.Header + 1) = 0;
              *(&ConfigObject.Flags + 1) = 0;
              ConfigurationHandle = 0LL;
              SupportedResetTypes = (*p_ReenumerateSelfInterface)->SupportedResetTypes;
              v33 = (SupportedResetTypes >> 1) & 1;
              LODWORD(p_ReenumerateSelfInterface) = v33;
              v34 = SupportedResetTypes & 1;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v107) = v34;
                *(_DWORD *)v106 = v33;
                WPP_RECORDER_SF_dd(
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)&WPP_RECORDER_INITIALIZED,
                  1u,
                  0x10u,
                  (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                  *(_QWORD *)v106,
                  v107);
              }
              ConfigObject.NdisHandle = a2;
              ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
              ConfigObject.Flags = 0;
              v35 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
              Status = v35;
              if ( v35 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v106 = v35;
                  WPP_RECORDER_SF_D(
                    WPP_GLOBAL_Control->AutoLogContext,
                    3u,
                    1u,
                    0x11u,
                    (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                    *(_QWORD *)v106);
                }
              }
              else
              {
                *(_QWORD *)&Keyword.Length = 1966108LL;
                Keyword.Buffer = L"PldrCapability";
                memset(&ParameterValue, 0, sizeof(ParameterValue));
                ParameterValue.ParameterData.IntegerData = (unsigned int)p_ReenumerateSelfInterface;
                NdisWriteConfiguration(&Status, ConfigurationHandle, &Keyword, &ParameterValue);
                if ( Status && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v106 = Status;
                  WPP_RECORDER_SF_D(
                    WPP_GLOBAL_Control->AutoLogContext,
                    3u,
                    1u,
                    0x12u,
                    (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                    *(_QWORD *)v106);
                }
                NdisCloseConfiguration(ConfigurationHandle);
              }
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v107) = ReenumerateSelfInterface;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  3u,
                  1u,
                  0xFu,
                  (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                  a2,
                  v107);
              }
              *(_DWORD *)v123 = 0;
            }
            v30 = a2;
          }
        }
        v30->State = NdisMiniportInitializing;
        v155.Header.Revision = 2;
        if ( MajorNdisVersion >= 6u )
        {
          ndisReadMiniportDefaultPortAuthStates(v30);
          v38 = a2;
          v156[0] = 1311104;
          v140.Header = (_NDIS_OBJECT_HEADER)4194689;
          v156[1] = a2->DefaultPortSendControlState;
          v156[2] = a2->DefaultPortRcvControlState;
          v156[3] = a2->DefaultPortSendAuthorizationState;
          v156[4] = a2->DefaultPortRcvAuthorizationState;
          AllocatedResources = a2->AllocatedResources;
          if ( AllocatedResources )
          {
            v140.AllocatedResources = &AllocatedResources->List[0].PartialResourceList;
          }
          v65 = a2->BusType == PCIBus;
          v140.IMDeviceInstanceContext = a2->DeviceContext;
          v140.MiniportAddDeviceContext = a2->AddDeviceContext;
          v140.DefaultPortAuthStates = (_NDIS_PORT_AUTHENTICATION_PARAMETERS *)v156;
          v140.NetLuid.Value = a2->NetLuid.Value;
          v140.IfIndex = a2->IfIndex;
          if ( v65 )
          {
            PciDeviceCustomProperties = ndisGetPciDeviceCustomProperties(a2, &a2->PciDeviceCustomProperties);
            v38 = a2;
            *(_DWORD *)v123 = PciDeviceCustomProperties;
            v41 = PciDeviceCustomProperties < 0;
            p_PciDeviceCustomProperties = v140.PciDeviceCustomProperties;
            if ( !v41 )
            {
              p_PciDeviceCustomProperties = &a2->PciDeviceCustomProperties;
            }
            v6 = v121;
            v140.PciDeviceCustomProperties = p_PciDeviceCustomProperties;
          }
          if ( (mem::ReadNoFence<unsigned long,void>(&v38->Flags) & 0x100) != 0 )
          {
            v44 = ndisLWMInitializeHandler(v43);
          }
          else
          {
            v44 = ndisMInvokeInitialize(v43, &v140);
          }
          v14 = a2;
          v37 = v44;
          LODWORD(p_ReenumerateSelfInterface) = v44;
          if ( a2->BusType != PCIBus )
          {
            goto LABEL_102;
          }
          ndisMReadPciPropertiesFromConfigSpace((char *)a2);
        }
        else
        {
          v36 = ((__int64 (__fastcall *)(int *, unsigned int *, PVOID, __int64, struct _NDIS_MINIPORT_BLOCK *, struct _NDIS_MINIPORT_BLOCK **))a1->MiniportDriverCharacteristics.PauseHandler)(
                  &v129,
                  &v127,
                  ndisMediumArray,
                  15LL,
                  v30,
                  p_BaseMiniport);
          v14 = a2;
          v37 = v36;
          LODWORD(p_ReenumerateSelfInterface) = v36;
          if ( a2->BusType != PCIBus )
          {
LABEL_102:
            v12 = &WPP_RECORDER_INITIALIZED;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v107) = v37;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->AutoLogContext,
                4u,
                0xDu,
                0x13u,
                (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                v14,
                v107);
              v14 = a2;
              v12 = &WPP_RECORDER_INITIALIZED;
              v37 = (unsigned int)p_ReenumerateSelfInterface;
            }
            if ( (byte_140120102 & 8) != 0 )
            {
              LODWORD(v108) = v37;
              LODWORD(v107) = 1;
              LODWORD(OutputBufferLength) = v14->IfIndex;
              McTemplateK0jqxqq_EtwWriteTransfer(
                v37,
                &InitializeAdapterInfo,
                &v14->InterfaceGuid,
                (__int64)&v14->InterfaceGuid,
                OutputBufferLength,
                v14->NetLuid.Value,
                v107,
                v108);
              v14 = a2;
              v12 = &WPP_RECORDER_INITIALIZED;
              LODWORD(v37) = (_DWORD)p_ReenumerateSelfInterface;
            }
            _InterlockedAnd((volatile signed __int32 *)&v14->Flags, 0xFFFFFFFD);
            if ( !(_DWORD)v37 )
            {
              v24 = 1;
              v112 = 1;
              if ( v14->MajorNdisVersion >= 6u && !v14->GeneralAttributes )
              {
                MicrosoftTelemetryAssertTriggeredNoArgsKM();
                v14 = a2;
                v12 = &WPP_RECORDER_INITIALIZED;
                v24 = 1;
                if ( !a2->GeneralAttributes )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_q(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      1u,
                      0x14u,
                      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                      a2);
                    v14 = a2;
                    v24 = 1;
                  }
                  *(_DWORD *)v122 = 32;
                  v119 = 1;
                  goto LABEL_45;
                }
              }
              v65 = (v14->PnPFlags & 0x8000000) == 0;
              p_BaseMiniport = &v14->BaseMiniport;
              if ( v65 )
              {
                v14->BaseMiniport = v14;
              }
              else
              {
                ndisReferenceMiniportByName(v14->BindPaths->Paths, &v14->BaseMiniport, 1, 0x1Fu);
                if ( *p_BaseMiniport )
                {
                  ndisDereferenceMiniportRef(*p_BaseMiniport, 0x1Fu);
                }
                v14 = a2;
                v12 = &WPP_RECORDER_INITIALIZED;
                v24 = 1;
              }
              v25 = MajorNdisVersion;
              if ( MajorNdisVersion < 6u )
              {
                Interrupt = v14->Interrupt;
                if ( !Interrupt || Interrupt->IsrRequested || Interrupt->SharedInterrupt )
                {
                  v14->Flags &= ~1u;
                }
                else
                {
                  v14->Flags |= 1u;
                }
                if ( !v14->ShutdownHandler )
                {
                  v14->ShutdownHandler = a1->MiniportCharacteristics.AdapterShutdownHandler;
                  v14->ShutdownContext = v14->MiniportAdapterContext;
                }
                v46 = *((_DWORD *)ndisMediumArray + v127);
                v155.MediaType = v46;
                v14->MediaType = v46;
                v14->MiniportMediaType = v46;
                v24 = 1;
              }
              MediaType = v14->MediaType;
              v14->State = NdisMiniportPaused;
              if ( MediaType <= 0xD )
              {
                v48 = 8390LL;
                if ( _bittest((const int *)&v48, MediaType) )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_q(
                      WPP_GLOBAL_Control->AutoLogContext,
                      4u,
                      0xDu,
                      0x15u,
                      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                      v14);
                    v14 = a2;
                    v24 = 1;
                    v25 = MajorNdisVersion;
                  }
                  if ( (byte_140120103 & 0x10) != 0 )
                  {
                    LODWORD(v107) = v14->MediaType;
                    LODWORD(OutputBufferLength) = v14->IfIndex;
                    McTemplateK0jqxd_EtwWriteTransfer(
                      v48,
                      &UnsupportedMiniportMediaType,
                      &v14->InterfaceGuid,
                      (__int64)&v14->InterfaceGuid,
                      OutputBufferLength,
                      v14->NetLuid.Value,
                      v107);
                    v14 = a2;
                    v24 = 1;
                    v25 = MajorNdisVersion;
                  }
                  *(_DWORD *)v122 = 32;
                  v119 = 1;
                  goto LABEL_46;
                }
              }
              ndisMRegisterBugCheckHandler((char *)v14);
              v14 = a2;
              if ( a2->MediaType == NdisMediumWan )
              {
                if ( MajorNdisVersion > 4u && (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x20000) == 0 )
                {
                  *(_DWORD *)v122 = 32;
                  v24 = 1;
                  v119 = 1;
                  goto LABEL_46;
                }
                if ( (mem::ReadNoFence<unsigned long,void>(&v14->Flags) & 0x20000) == 0 )
                {
                  v14->DeferredSendHandler = ndisMStartWanSends;
                }
              }
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v14, &v120);
              v49 = ndisSetWakeUpTimer(a2);
              v50 = v120;
              v114 = v49 != 0;
              a2->MiniportThread = 0LL;
              KeReleaseSpinLock(&a2->Lock, v50);
              ndisMStartInitMode(a2);
              if ( (unsigned int)ndisCreateNdisSupportedOidList(a2) )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v107) = *(_DWORD *)v123;
                  WPP_RECORDER_SF_qL(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    1u,
                    0x16u,
                    (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                    a2,
                    v107);
                }
                if ( (byte_140120102 & 0x10) != 0 )
                {
                  LODWORD(v108) = *(_DWORD *)v123;
                  LODWORD(v107) = 2;
                  LODWORD(OutputBufferLength) = a2->IfIndex;
                  McTemplateK0jqxqq_EtwWriteTransfer(
                    (__int64)a2,
                    &InitializeAdapterFailed,
                    &a2->InterfaceGuid,
                    (__int64)&a2->InterfaceGuid,
                    OutputBufferLength,
                    a2->NetLuid.Value,
                    v107,
                    v108);
                }
                *(_DWORD *)v122 = 36;
LABEL_146:
                v118 = v114;
LABEL_147:
                v24 = 1;
LABEL_44:
                v14 = a2;
LABEL_45:
                v25 = MajorNdisVersion;
LABEL_46:
                LOBYTE(v12) = 0;
                v26 = 0;
LABEL_47:
                v27 = 1;
                LOBYTE(Pool2) = 1;
                goto LABEL_48;
              }
              if ( MajorNdisVersion >= 6u )
              {
                v14 = a2;
                if ( a2->MP6SupportPM )
                {
                  v126 = 0;
                }
                goto LABEL_158;
              }
              v155.PowerManagementCapabilitiesEx = (_NDIS_PM_CAPABILITIES *)v159;
              a2->GeneralAttributes = &v155;
              MiniportInfo = ndisGetMiniportInfo(a2, &v155, (int *)v122, &v119, &v126);
              if ( !MiniportInfo )
              {
                MiniportInfo = ndisMSetGeneralAttributes(a2, a2->GeneralAttributes);
                v14 = a2;
                if ( MiniportInfo || (v52 = a2->Offload) == 0LL )
                {
LABEL_154:
                  v118 = v114;
                  if ( MiniportInfo )
                  {
LABEL_155:
                    v24 = 1;
                    goto LABEL_45;
                  }
LABEL_158:
                  if ( (mem::ReadNoFence<unsigned long,void>(&v14->Flags) & 0x80u) == 0LL
                    && (mem::ReadNoFence<unsigned long,void>(&v14->Flags) & 0x100) == 0 )
                  {
                    v118 = v53;
                    v54 = ndisCheckNetworkInterfaceDataMismatch(v14, v14->GeneralAttributes);
                    v55 = NdisConvertNtStatusToNdisStatus(v54);
                    v14 = a2;
                    if ( v55 )
                    {
                      goto LABEL_155;
                    }
                  }
                  v118 = v114;
                  Status = ndisIovCreateDefaultNicSwitch(v14);
                  if ( Status )
                  {
                    goto LABEL_147;
                  }
                  ndisMNotifyMachineName(a2);
                  v56 = a2;
                  PnPFlags = a2->PnPFlags;
                  if ( (PnPFlags & 0x8001) != 0 || (v58 = a2->PnPFlags, (a2->DriverHandle->Flags & 1) != 0) )
                  {
                    v58 = a2->PnPFlags;
                    if ( a2->MediaType < (unsigned int)NdisMediumMax )
                    {
                      if ( v126 )
                      {
                        v58 = PnPFlags & 0xFFFFFFFE;
                      }
                      else
                      {
                        v58 = PnPFlags | 1;
                      }
                      a2->PnPFlags = v58;
                    }
                  }
                  if ( ((v58 & 0x200000) != 0 && ndisAoAcCapable || (a2->FilterPnPFlags & 0x200) != 0)
                    && (unsigned int)(a2->PMHardwareCapabilities.MinMagicPacketWakeUp - 2) <= 2
                    && (a2->PMAdminConfig.Value & 0xC) == 0 )
                  {
                    DisableMagicPacketKeyword(a2);
                    v56 = a2;
                  }
                  NdisInitializeTimer(&v56->MediaDisconnectTimer, (PNDIS_TIMER_FUNCTION)ndisMediaDisconnectTimeout, v56);
                  KeInitializeEvent(&a2->WaitWakeIrpCompleted, NotificationEvent, 1u);
                  ndisUpdatePMCurrentCapabilities(a2);
                  if ( (a2->PnPFlags & 1) != 0 )
                  {
                    v59 = ndisCheckMiniportWakeUpCapable(a2);
                    v60 = a2;
                    PnPCapabilities = a2->PnPCapabilities;
                    if ( (PnPCapabilities & 8) == 0 )
                    {
                      v62 = a2->PnPFlags | 0x20;
                      v63 = a2->PMAdvertisedCapabilities.MinLinkChangeWakeUp - 2;
                      a2->PnPFlags = v62;
                      if ( v63 <= 2 )
                      {
                        a2->PMCurrentParameters.WakeUpFlags |= 1u;
                      }
                      if ( (PnPCapabilities & 0x10) == 0 && v59 )
                      {
                        MinPatternWakeUp = a2->PMAdvertisedCapabilities.MinPatternWakeUp;
                        if ( (unsigned int)(MinPatternWakeUp - 2) <= 1 || MinPatternWakeUp == NdisDeviceStateD3 )
                        {
                          v62 |= 0x40u;
                          a2->PnPFlags = v62;
                        }
                        if ( (unsigned int)(a2->PMAdvertisedCapabilities.MinMagicPacketWakeUp - 2) <= 2 )
                        {
                          a2->PMCurrentParameters.EnabledWoLPacketPatterns |= 2u;
                          v65 = a2->MajorNdisVersion == 6;
                          v66 = a2->MajorNdisVersion <= 6u;
                          a2->PnPFlags = v62 | 0x40;
                          if ( !v66 || v65 && a2->MinorNdisVersion >= 0x14u )
                          {
                            v67 = ndisAddWoLMagicPacket(a2);
                            Status = v67;
                            if ( v67 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                            {
                              LODWORD(v107) = v67;
                              WPP_RECORDER_SF_qL(
                                WPP_GLOBAL_Control->AutoLogContext,
                                2u,
                                1u,
                                0x17u,
                                (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                                a2,
                                v107);
                            }
                            v60 = a2;
                          }
                        }
                      }
                      if ( (mem::ReadNoFence<unsigned long,void>(&v60->Flags) & 0x80u) == 0LL )
                      {
                        v69 = v68->PnPFlags;
                        if ( (v69 & 0x40) != 0 )
                        {
                          if ( !v68->WaitWakeIrp )
                          {
                            v68->PnPFlags = v69 & 0xFFFFFBFF;
                            Status = ndisRequestWaitWake(a2, (PREQUEST_POWER_COMPLETE)ndisGenericWaitWakeCallback);
                          }
                        }
                        else
                        {
                          ndisCancelWaitWake(v68);
                        }
                      }
                    }
                  }
                  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &v120);
                  v70 = a2;
                  if ( a2->MediaConnectState == MediaConnectStateDisconnected )
                  {
                    ndisSetMediaDisconnectTimer(a2);
                    v70 = a2;
                  }
                  v71 = v120;
                  v70->MiniportThread = 0LL;
                  KeReleaseSpinLock(&v70->Lock, v71);
                  v72 = a2;
                  a2->D0CompleteSignalWorkItem.WorkItem.Context = a2;
                  a2->D0CompleteSignalWorkItem.WorkItem.Routine = (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))ndisSignalD0CompleteWorkItem;
                  a2->DevicePowerOnWorkItem.Workitem.WorkerRoutine = (void (__fastcall *)(void *))ndisDevicePowerOn;
                  a2->DevicePowerOnWorkItem.Workitem.Parameter = &a2->DevicePowerOnWorkItem;
                  a2->DevicePowerOnWorkItem.Workitem.List.Flink = 0LL;
                  a2->DevicePowerDownWorkItem.Workitem.WorkerRoutine = (void (__fastcall *)(void *))ndisDevicePowerDown;
                  a2->DevicePowerDownWorkItem.Workitem.Parameter = &a2->DevicePowerDownWorkItem;
                  a2->DevicePowerDownWorkItem.Workitem.List.Flink = 0LL;
                  if ( (a2->PMAdvertisedCapabilities.Flags & 6) != 0 )
                  {
                    ndisSelectiveSuspendInitialize(a2);
                    v72 = a2;
                  }
                  if ( (v72->PnPFlags & 0x200000) != 0 && ndisAoAcCapable || (v72->FilterPnPFlags & 0x200) != 0 )
                  {
                    ndisAoAcInitialize(v72);
                    ndisReadModernStandyWoLMagicPacketKeywords(a2);
                    ndisMRegisterPDCTaskClient(a2);
                    ndisMInitializePDCTaskClient((_NDIS_TIMER *)a2);
                    v72 = a2;
                  }
                  if ( v72->MediaType )
                  {
                    EthDB = (PNDIS_RW_LOCK_EX *)v72->EthDB;
                    if ( EthDB )
                    {
                      nullDeleteFilter(EthDB);
                      a2->EthDB = 0LL;
                    }
                    if ( !(unsigned __int8)nullCreateFilter(v141) )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        WPP_RECORDER_SF_q(
                          WPP_GLOBAL_Control->AutoLogContext,
                          3u,
                          1u,
                          0x19u,
                          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                          a2);
                      }
                      *(_DWORD *)v122 = 30;
                      v119 = 1;
                      if ( (byte_140120102 & 0x10) == 0 )
                      {
                        goto LABEL_219;
                      }
                      LODWORD(v108) = 30;
                      LODWORD(v107) = 6;
LABEL_218:
                      LODWORD(OutputBufferLength) = a2->IfIndex;
                      McTemplateK0jqxqq_EtwWriteTransfer(
                        (__int64)a2,
                        &InitializeAdapterFailed,
                        &a2->InterfaceGuid,
                        (__int64)&a2->InterfaceGuid,
                        OutputBufferLength,
                        a2->NetLuid.Value,
                        v107,
                        v108);
LABEL_219:
                      v74 = a2;
                      goto LABEL_221;
                    }
                  }
                  else if ( !EthCreateFilter(
                               v72->GeneralAttributes->MaxMulticastListSize,
                               v72->GeneralAttributes->CurrentMacAddress,
                               v141) )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_q(
                        WPP_GLOBAL_Control->AutoLogContext,
                        3u,
                        1u,
                        0x18u,
                        (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                        a2);
                    }
                    *(_DWORD *)v122 = 9;
                    v119 = 1;
                    if ( (byte_140120102 & 0x10) == 0 )
                    {
                      goto LABEL_219;
                    }
                    LODWORD(v108) = 9;
                    LODWORD(v107) = 4;
                    goto LABEL_218;
                  }
                  v74 = a2;
                  v141[0]->Miniport = a2;
LABEL_221:
                  if ( v74->MiniportMediaType == NdisMediumNative802_11 && MajorNdisVersion >= 6u )
                  {
                    *(_QWORD *)v123 = &v74->600;
                    if ( !(unsigned __int8)nullCreateFilter((struct _X_FILTER **)&v74->600) )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        WPP_RECORDER_SF_q(
                          WPP_GLOBAL_Control->AutoLogContext,
                          3u,
                          1u,
                          0x1Au,
                          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                          a2);
                      }
                      v119 = 1;
                      *(_DWORD *)v122 = 30;
                      **(_QWORD **)v123 = 0LL;
                      if ( (byte_140120102 & 0x10) != 0 )
                      {
                        LODWORD(v108) = 30;
                        LODWORD(v107) = 7;
                        LODWORD(OutputBufferLength) = a2->IfIndex;
                        McTemplateK0jqxqq_EtwWriteTransfer(
                          (__int64)a2,
                          &InitializeAdapterFailed,
                          &a2->InterfaceGuid,
                          (__int64)&a2->InterfaceGuid,
                          OutputBufferLength,
                          a2->NetLuid.Value,
                          v107,
                          v108);
                        v24 = 1;
                        v118 = v114;
                        goto LABEL_44;
                      }
                      goto LABEL_146;
                    }
                    v74 = a2;
                    *(_QWORD *)(**(_QWORD **)v123 + 296LL) = a2;
                  }
                  if ( v74->MediaType == NdisMedium802_3 )
                  {
                    v74->CheckPacketFilters = 1;
                  }
                  if ( (mem::ReadNoFence<unsigned long,void>(&v74->Flags) & 0x80u) == 0LL
                    && (mem::ReadNoFence<unsigned long,void>(&v75->Flags) & 0x100) == 0 )
                  {
                    *(_DWORD *)v123 = IoWMIRegistrationControl(v75->DeviceObject, 1u);
                    v76 = *(_DWORD *)v123;
                    if ( *(int *)v123 < 0 )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        LODWORD(v107) = *(_DWORD *)v123;
                        WPP_RECORDER_SF_qL(
                          WPP_GLOBAL_Control->AutoLogContext,
                          3u,
                          1u,
                          0x1Bu,
                          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                          a2,
                          v107);
                        v76 = *(_DWORD *)v123;
                      }
                      if ( (byte_140120102 & 0x10) != 0 )
                      {
                        LODWORD(v108) = v76;
                        LODWORD(v107) = 8;
                        LODWORD(OutputBufferLength) = a2->IfIndex;
                        McTemplateK0jqxqq_EtwWriteTransfer(
                          (__int64)a2,
                          &InitializeAdapterFailed,
                          &a2->InterfaceGuid,
                          (__int64)&a2->InterfaceGuid,
                          OutputBufferLength,
                          a2->NetLuid.Value,
                          v107,
                          v108);
                      }
                      v75 = a2;
                      v77 = 1;
                      v119 = 1;
                      *(_DWORD *)v122 = 31;
                      goto LABEL_241;
                    }
                    v75 = a2;
                    v115 = 1;
                  }
                  v77 = v119;
                  if ( v119 )
                  {
LABEL_241:
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LODWORD(v107) = v77;
                      WPP_RECORDER_SF_qL(
                        WPP_GLOBAL_Control->AutoLogContext,
                        3u,
                        1u,
                        0x1Cu,
                        (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                        v75,
                        v107);
                      v75 = a2;
                    }
                    LODWORD(OutputBufferLength) = *(_DWORD *)v122;
                    NdisWriteErrorLogEntry(v75, 0xC000138D, 2u, 4278255360LL, OutputBufferLength);
LABEL_244:
                    LOBYTE(v12) = 0;
LABEL_245:
                    v24 = 1;
                    v118 = v114;
LABEL_246:
                    v14 = a2;
                    v26 = v115;
                    v25 = MajorNdisVersion;
                    goto LABEL_47;
                  }
                  *(_DWORD *)v122 = 1;
                  if ( (mem::ReadNoFence<unsigned long,void>(&v75->Flags) & 0x100) != 0 )
                  {
                    LOBYTE(v12) = 0;
                  }
                  else
                  {
                    *(_DWORD *)v123 = IoRegisterDeviceInterface(
                                        v14->PhysicalDeviceObject,
                                        &InterfaceClassGuid,
                                        &v14->BaseName,
                                        &v14->SymbolicLinkName);
                    v78 = *(_DWORD *)v123;
                    if ( *(int *)v123 < 0 )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        LODWORD(v107) = *(_DWORD *)v123;
                        WPP_RECORDER_SF_qL(
                          WPP_GLOBAL_Control->AutoLogContext,
                          2u,
                          1u,
                          0x1Du,
                          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                          a2,
                          v107);
                        v78 = *(_DWORD *)v123;
                      }
                      if ( (byte_140120102 & 0x10) != 0 )
                      {
                        LODWORD(v108) = v78;
                        LODWORD(v107) = 10;
                        LODWORD(OutputBufferLength) = a2->IfIndex;
                        McTemplateK0jqxqq_EtwWriteTransfer(
                          (__int64)a2,
                          &InitializeAdapterFailed,
                          &a2->InterfaceGuid,
                          (__int64)&a2->InterfaceGuid,
                          OutputBufferLength,
                          a2->NetLuid.Value,
                          v107,
                          v108);
                      }
                      *(_DWORD *)v122 = 35;
                      goto LABEL_244;
                    }
                    v14 = a2;
                    v8 = 1;
                    SriovCurrentCapabilities = a2->SriovCurrentCapabilities;
                    if ( SriovCurrentCapabilities && (SriovCurrentCapabilities->SriovCapabilities & 3) == 3 )
                    {
                      v80 = IoRegisterDeviceInterface(
                              a2->PhysicalDeviceObject,
                              &v158,
                              0LL,
                              &a2->DevinterfaceVirtSymbolicLinkName);
                      *(_DWORD *)v123 = v80;
                      if ( Status < 0 )
                      {
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          LODWORD(v107) = v80;
                          WPP_RECORDER_SF_qL(
                            WPP_GLOBAL_Control->AutoLogContext,
                            2u,
                            1u,
                            0x1Eu,
                            (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                            a2,
                            v107);
                          v80 = *(_DWORD *)v123;
                        }
                        if ( (byte_140120102 & 0x10) != 0 )
                        {
                          LODWORD(v108) = v80;
                          LODWORD(v107) = 0;
                          LODWORD(OutputBufferLength) = a2->IfIndex;
                          McTemplateK0jqxqq_EtwWriteTransfer(
                            (__int64)a2,
                            &InitializeAdapterFailed,
                            &a2->InterfaceGuid,
                            (__int64)&a2->InterfaceGuid,
                            OutputBufferLength,
                            a2->NetLuid.Value,
                            v107,
                            v108);
                        }
                        *(_DWORD *)v122 = 34;
                        v119 = 1;
                        goto LABEL_244;
                      }
                      v14 = a2;
                      LODWORD(v12) = 1;
                      v117 = 1;
                    }
                    else
                    {
                      LOBYTE(v12) = 0;
                    }
                    v26 = v115;
                    v25 = MajorNdisVersion;
                    v14->DeviceObject->Flags &= ~0x80u;
                  }
                  if ( !v14->GeneralAttributes || (IfBlock = v14->IfBlock) == 0LL )
                  {
                    v82 = 3221225473LL;
                    *(_DWORD *)v123 = -1073741823;
LABEL_330:
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LODWORD(v107) = v82;
                      WPP_RECORDER_SF_qL(
                        WPP_GLOBAL_Control->AutoLogContext,
                        2u,
                        1u,
                        0x1Fu,
                        (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                        v14,
                        v107);
                      v14 = a2;
                      LODWORD(v12) = v117;
                      v26 = v115;
                      v25 = MajorNdisVersion;
                      v82 = *(unsigned int *)v123;
                    }
                    if ( (byte_140120102 & 0x10) != 0 )
                    {
                      LODWORD(v108) = v82;
                      LODWORD(v107) = 11;
                      LODWORD(OutputBufferLength) = v14->IfIndex;
                      McTemplateK0jqxqq_EtwWriteTransfer(
                        v82,
                        &InitializeAdapterFailed,
                        &v14->InterfaceGuid,
                        (__int64)&v14->InterfaceGuid,
                        OutputBufferLength,
                        v14->NetLuid.Value,
                        v107,
                        v108);
                      v14 = a2;
                      LODWORD(v12) = v117;
                      v26 = v115;
                      v25 = MajorNdisVersion;
                    }
                    v24 = 1;
                    v118 = v114;
                    *(_DWORD *)v122 = 32;
                    v119 = 1;
                    goto LABEL_47;
                  }
                  *(_DWORD *)v123 = ndisIfUpdateInterfaceOnInitialize(v14, IfBlock, v14->GeneralAttributes);
                  v82 = *(unsigned int *)v123;
                  if ( *(_DWORD *)v123 )
                  {
                    v14 = a2;
                    LODWORD(v12) = v117;
                    v26 = v115;
                    v25 = MajorNdisVersion;
                    goto LABEL_330;
                  }
                  v83 = a2;
                  v11 = 1;
                  if ( (a2->PnPFlags & 0x200000) != 0 )
                  {
                    v84 = (_NDIS_PHYSICAL_PERFORMANCE_COUNTERS *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'wcDN');
                    v83 = a2;
                    a2->PhysicalPerformanceCounters = v84;
                  }
                  if ( !v83->OidList )
                  {
                    v145[0] = 0LL;
                    v145[1] = v83;
                    v146 = 0LL;
                    v147 = 0LL;
                    v148 = 0LL;
                    v149 = 0LL;
                    v150 = 0LL;
                    *(_DWORD *)v123 = ndisQueryOidList((struct _NDIS_USER_OPEN_CONTEXT *)v145);
                    v85 = *(_DWORD *)v123;
                    if ( *(_DWORD *)v123 )
                    {
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        LODWORD(v107) = *(_DWORD *)v123;
                        WPP_RECORDER_SF_qL(
                          WPP_GLOBAL_Control->AutoLogContext,
                          2u,
                          1u,
                          0x20u,
                          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                          a2,
                          v107);
                        v85 = *(_DWORD *)v123;
                      }
                      if ( (byte_140120102 & 0x10) != 0 )
                      {
                        LODWORD(v108) = v85;
                        LODWORD(v107) = 12;
                        LODWORD(OutputBufferLength) = a2->IfIndex;
                        McTemplateK0jqxqq_EtwWriteTransfer(
                          (__int64)a2,
                          &InitializeAdapterFailed,
                          &a2->InterfaceGuid,
                          (__int64)&a2->InterfaceGuid,
                          OutputBufferLength,
                          a2->NetLuid.Value,
                          v107,
                          v108);
                      }
                    }
                    v83 = a2;
                  }
                  Offload = v83->Offload;
                  if ( Offload )
                  {
                    if ( Offload->SupportsOffload == 1 )
                    {
                      Offload->SupportsTopOffload = 1;
                      v87 = v83->Offload;
                      *(_OWORD *)&v87->TopCapabilities.Header.Type = *(_OWORD *)&v87->MiniportCurrentConfig.Header.Type;
                      *(_OWORD *)((char *)&v87->TopCapabilities.Checksum.IPv4Receive + 4) = *(_OWORD *)((char *)&v87->MiniportCurrentConfig.Checksum.IPv4Receive + 4);
                      *(_OWORD *)((char *)&v87->TopCapabilities.Checksum.IPv6Receive + 4) = *(_OWORD *)((char *)&v87->MiniportCurrentConfig.Checksum.IPv6Receive + 4);
                      *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v87->TopCapabilities.LsoV1.IPv4
                                                                              + 12) = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v87->MiniportCurrentConfig.LsoV1.IPv4 + 12);
                      *(_OWORD *)&v87->TopCapabilities.IPsecV1.Supported.IPv4Options = *(_OWORD *)&v87->MiniportCurrentConfig.IPsecV1.Supported.IPv4Options;
                      *(_OWORD *)&v87->TopCapabilities.LsoV2.IPv4.Encapsulation = *(_OWORD *)&v87->MiniportCurrentConfig.LsoV2.IPv4.Encapsulation;
                      *(_OWORD *)&v87->TopCapabilities.LsoV2.IPv6.MaxOffLoadSize = *(_OWORD *)&v87->MiniportCurrentConfig.LsoV2.IPv6.MaxOffLoadSize;
                      *(_OWORD *)&v87->TopCapabilities.IPsecV2.Encapsulation = *(_OWORD *)&v87->MiniportCurrentConfig.IPsecV2.Encapsulation;
                      *(_OWORD *)&v87->TopCapabilities.IPsecV2.UdpEsp = *(_OWORD *)&v87->MiniportCurrentConfig.IPsecV2.UdpEsp;
                      *(_OWORD *)&v87->TopCapabilities.Rsc.IPv4.Enabled = *(_OWORD *)&v87->MiniportCurrentConfig.Rsc.IPv4.Enabled;
                      *(_OWORD *)&v87->TopCapabilities.EncapsulatedPacketTaskOffloadVxlan.MaxHeaderSizeSupported = *(_OWORD *)&v87->MiniportCurrentConfig.EncapsulatedPacketTaskOffloadVxlan.MaxHeaderSizeSupported;
                      *(_OWORD *)&v87->TopCapabilities.EncapsulationTypes = *(_OWORD *)&v87->MiniportCurrentConfig.EncapsulationTypes;
                      *(_OWORD *)&v87->TopCapabilities.UdpSegmentation.IPv4.MaxOffLoadSize = *(_OWORD *)&v87->MiniportCurrentConfig.UdpSegmentation.IPv4.MaxOffLoadSize;
                      *((_QWORD *)&v87->TopCapabilities.UdpSegmentation.IPv6 + 1) = *((_QWORD *)&v87->MiniportCurrentConfig.UdpSegmentation.IPv6
                                                                                    + 1);
                      *(_DWORD *)&v87->TopCapabilities.UdpRsc.Enabled = *(_DWORD *)&v87->MiniportCurrentConfig.UdpRsc.Enabled;
                      ndisMergeOffloadCapsAndRegistry(v83, &v83->Offload->TopCapabilities);
                      v83 = a2;
                    }
                    v88 = v83->Offload;
                    if ( v88->SupportsTcpConnectionOffload == 1 )
                    {
                      v88->SupportsTopTcpConnectionOffload = 1;
                      v89 = v83->Offload;
                      *(_OWORD *)&v89->TopTcpConnectionOffloadCapabilities.Header.Type = *(_OWORD *)&v89->MiniportTcpConnectionOffloadCurrentConfig.Header.Type;
                      v89->TopTcpConnectionOffloadCapabilities.Flags = v89->MiniportTcpConnectionOffloadCurrentConfig.Flags;
                    }
                  }
                  v118 = v114;
                  v90 = ndisQueueMiniportOnDriver(v83, a1);
                  v24 = 1;
                  if ( !v90 )
                  {
                    LODWORD(v12) = v117;
                    goto LABEL_246;
                  }
                  v7 = 1;
                  ndisSetDeviceInterfaceState(a2, 1u);
                  if ( (int)Ndis::BindRegistry::Reload(a2, 0LL, v91) < 0 )
                  {
                    LODWORD(v12) = v117;
                    *(_DWORD *)v122 = 39;
                    v119 = 1;
                    goto LABEL_245;
                  }
                  ndisPcwNotifyMiniportCreation(a2);
                  Ndis::BindEngine::BeginPolicyUpdates(&a2->BindEngine);
                  if ( Ndis::BindState::SetBinding(
                         &a2->Bindings.Miniport,
                         BindingDisabled,
                         Reason_MiniportDeviceNotStarted) )
                  {
                    memset(v151, 0, sizeof(v151));
                    if ( (unsigned __int8)byte_140121C1B >= 4u )
                    {
                      ndisGetBindLinkNameForTracing(a2, (struct NDIS_PNPTRACE_LOCALS *)v151);
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        WPP_RECORDER_SF_Zq(
                          WPP_GLOBAL_Control->AutoLogContext,
                          v92,
                          0x1Cu,
                          0x21u,
                          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                          *(unsigned __int16 **)&v151[8],
                          *(_QWORD *)v151);
                      }
                    }
                  }
                  if ( Ndis::BindState::SetPause(&a2->Bindings.Miniport, DatapathRunning, PauseReason_InitialPause) )
                  {
                    memset(v152, 0, sizeof(v152));
                    if ( (unsigned __int8)byte_140121C1B >= 4u )
                    {
                      ndisGetBindLinkNameForTracing(a2, (struct NDIS_PNPTRACE_LOCALS *)v152);
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        WPP_RECORDER_SF_Zq(
                          WPP_GLOBAL_Control->AutoLogContext,
                          v93,
                          0x1Cu,
                          0x22u,
                          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                          *(unsigned __int16 **)&v152[8],
                          *(_QWORD *)v152);
                      }
                    }
                  }
                  if ( Ndis::BindState::SetPause(&a2->Bindings.Miniport, DatapathRunning, PauseReason_RemovingMiniport) )
                  {
                    memset(v153, 0, sizeof(v153));
                    if ( (unsigned __int8)byte_140121C1B >= 4u )
                    {
                      ndisGetBindLinkNameForTracing(a2, (struct NDIS_PNPTRACE_LOCALS *)v153);
                      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        WPP_RECORDER_SF_Zq(
                          WPP_GLOBAL_Control->AutoLogContext,
                          v94,
                          0x1Cu,
                          0x23u,
                          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                          *(unsigned __int16 **)&v153[8],
                          *(_QWORD *)v153);
                      }
                    }
                  }
                  if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x10000) == 0 )
                  {
                    if ( Ndis::BindState::SetBinding(
                           &a2->Bindings.Miniport,
                           BindingDisabled,
                           Reason_DefaultPortNotActive) )
                    {
                      memset(v154, 0, sizeof(v154));
                      if ( (unsigned __int8)byte_140121C1B >= 4u )
                      {
                        ndisGetBindLinkNameForTracing(a2, (struct NDIS_PNPTRACE_LOCALS *)v154);
                        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          WPP_RECORDER_SF_Zq(
                            WPP_GLOBAL_Control->AutoLogContext,
                            (__int64)v95,
                            0x1Cu,
                            0x24u,
                            (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
                            *(unsigned __int16 **)&v154[8],
                            *(_QWORD *)v154);
                        }
                      }
                    }
                  }
                  Ndis::BindEngine::EndPolicyUpdates(&a2->BindEngine, v95);
                  Ndis::BindEngine::ApplyBindChanges(&a2->BindEngine, RunSynchronous, 0);
                  if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x100) == 0 )
                  {
                    v128 = (_BYTE)ndisAcOnLine == 1;
                    ndisNotifyMiniports(a2, v96, &v128);
                  }
                  a2->EthDB = v141[0];
                  if ( MajorNdisVersion >= 6u )
                  {
                    a2->NextSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsToNetBufferLists;
                    a2->FinalSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsToNetBufferLists;
                  }
                  else
                  {
                    a2->SendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPackets;
                    if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x40000) != 0 )
                    {
                      a2->FinalSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsXToMiniport;
                      a2->NextSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsXToMiniport;
                    }
                    else if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x40) != 0 )
                    {
                      a2->FinalSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsSGToMiniport;
                      a2->NextSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsSGToMiniport;
                      v97 = ndisMDeferredSendPacketsSG;
                      if ( !a1->MiniportDriverCharacteristics.ShutdownHandlerEx )
                      {
                        v97 = ndisMDeferredSendSG;
                      }
                      a2->DeferredSendHandler = v97;
                    }
                    else
                    {
                      a2->FinalSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsToMiniport;
                      a2->NextSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsToMiniport;
                    }
                  }
                  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &v120);
                  ndisMSetIndicatePacketHandler(a2);
                  v98 = v120;
                  a2->MiniportThread = 0LL;
                  KeReleaseSpinLock(&a2->Lock, v98);
                  if ( ((a2->PnPFlags & 0x200000) != 0 && ndisAoAcCapable || (a2->FilterPnPFlags & 0x200) != 0)
                    && a2->PhysicalMediumType == NdisPhysicalMedium802_3 )
                  {
                    v65 = a2->PMHardwareCapabilities.Header.Revision == 2;
                    InputBuffer = a2->PhysicalDeviceObject;
                    v137 = 0;
                    v134 = 4;
                    v135 = 1;
                    if ( !v65
                      || (a2->PMHardwareCapabilities.SupportedWoLPacketPatterns & 1) == 0
                      || a2->PMHardwareCapabilities.NumTotalWoLPatterns < 0x10
                      || a2->PMHardwareCapabilities.MaxWoLPatternSize < 0x4A
                      || (unsigned int)(a2->PMHardwareCapabilities.MinPatternWakeUp - 3) > 1
                      || (a2->PMHardwareCapabilities.SupportedWakeUpEvents & 1) == 0
                      || (v99 = a2->PMHardwareCapabilities.SupportedProtocolOffloads & 3, v136 = 1, (_BYTE)v99 != 3) )
                    {
                      v136 = 0;
                    }
                    ZwPowerInformation(CsDeviceNotification, &InputBuffer, 0x10u, 0LL, 0);
                  }
                  ndisPktMonMiniportRegister(a2);
                  v27 = 0;
                  v14 = a2;
                  v6 = 0;
                  v121 = 0;
                  *(_DWORD *)v122 = 0;
                  v110 = 0;
                  v118 = v114;
                  goto LABEL_350;
                }
                MiniportInfo = ndisMSetOffloadAttributes(
                                 a2,
                                 &v52->MiniportInitialConfig,
                                 &v52->MiniportInitialConfig,
                                 0LL,
                                 0LL);
              }
              v14 = a2;
              goto LABEL_154;
            }
            v14->State = NdisMiniportHalted;
            *(_QWORD *)&v14->OperStatus = 2LL;
            v100 = v14->IfBlock;
            if ( v100 && v100->ifOperStatus != NET_IF_OPER_STATUS_DOWN )
            {
              v100->ifOperStatus = NET_IF_OPER_STATUS_DOWN;
              v14->IfBlock->ifOperStatusFlags = v14->OperStatusFlags;
              ndisNsiSyncMiniportOperStatusNotification(v14);
              v14 = a2;
            }
            if ( v14->InvalidateBlockIoctlVf )
            {
              ndisIovTeardownVf(v14);
              v14 = a2;
            }
            ndisMDeregisterBugCheckHandler(v14);
            v14 = a2;
            *(_DWORD *)v122 = (_DWORD)p_ReenumerateSelfInterface;
            if ( a2->TimerQueue )
            {
              goto LABEL_385;
            }
            if ( a2->Interrupt )
            {
              goto LABEL_344;
            }
            if ( a2->InterruptEx )
            {
LABEL_385:
              if ( a2->Interrupt )
              {
LABEL_344:
                DbgPrintEx(
                  0x78u,
                  0,
                  " ***NDIS*** : Miniport %Z - %s\n",
                  a2->pAdapterInstanceName,
                  "Init failed without deregistering interrupt");
                KeBugCheckEx(0x7Cu, 0xBuLL, (ULONG_PTR)a2, (ULONG_PTR)a2->Interrupt, 0LL);
              }
              if ( a2->InterruptEx )
              {
                DbgPrintEx(
                  0x78u,
                  0,
                  " ***NDIS*** : Miniport %Z - %s\n",
                  a2->pAdapterInstanceName,
                  "Init failed without deregistering interrupt");
                KeBugCheckEx(0x7Cu, 0xBuLL, (ULONG_PTR)a2, (ULONG_PTR)a2->InterruptEx, 0LL);
              }
              if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x80u) == 0LL )
              {
                DbgPrintEx(
                  0x78u,
                  0,
                  " ***NDIS*** : Miniport %Z - %s\n",
                  v14->pAdapterInstanceName,
                  "Init failed without canceling timer");
                KeBugCheckEx(0x7Cu, 0xCuLL, (ULONG_PTR)a2, (ULONG_PTR)a2->TimerQueue, 0LL);
              }
            }
            v27 = 1;
LABEL_350:
            v25 = MajorNdisVersion;
            v24 = 0;
            v26 = 0;
            v112 = 0;
            v7 = 0;
            v115 = 0;
            v8 = 0;
            v111 = v27;
            v11 = 0;
            LOBYTE(Pool2) = v27;
            LOBYTE(v12) = 0;
            v9 = v27;
            v117 = 0;
            v10 = v27;
            goto LABEL_48;
          }
          *(_DWORD *)v123 = ndisGetPciDeviceCustomProperties(a2, &a2->PciDeviceCustomProperties);
        }
        v37 = (unsigned int)p_ReenumerateSelfInterface;
        v14 = a2;
        goto LABEL_102;
      }
      a2->DriverVerifyFlags |= 0x1000u;
      goto LABEL_40;
    }
    a2->DriverVerifyFlags |= 0x800u;
    goto LABEL_34;
  }
  LOBYTE(Pool2) = 1;
  v27 = 1;
LABEL_353:
  v25 = MajorNdisVersion;
  v24 = 0;
  LOBYTE(v12) = 0;
  v26 = 0;
LABEL_48:
  if ( *(_DWORD *)v122 )
  {
    Ndis::BindRegistry::Reload(v14, 0LL, (enum Ndis::ReadBindingsOptions::Flags)v12);
    ndisNotifyBindFailureOnUnboundProtocols(a2);
    LOBYTE(Pool2) = v111;
    v27 = v110;
    v24 = v112;
    LOBYTE(v12) = v117;
    v26 = v115;
    v25 = MajorNdisVersion;
  }
  if ( v11 )
  {
    *(_QWORD *)&a2->OperStatus = 2LL;
    v28 = a2->IfBlock;
    if ( v28->ifOperStatus != NET_IF_OPER_STATUS_DOWN )
    {
      v28->ifOperStatus = NET_IF_OPER_STATUS_DOWN;
      a2->IfBlock->ifOperStatusFlags = a2->OperStatusFlags;
      ndisNsiSyncMiniportOperStatusNotification(a2);
      LOBYTE(Pool2) = v111;
      v27 = v110;
      v24 = v112;
      LOBYTE(v12) = v117;
      v26 = v115;
      v25 = MajorNdisVersion;
    }
    if ( a2->PhysicalPerformanceCounters )
    {
      ExFreePoolWithTag(a2->PhysicalPerformanceCounters, 0);
      v27 = v110;
      v24 = v112;
      LOBYTE(v12) = v117;
      v26 = v115;
      v25 = MajorNdisVersion;
      a2->PhysicalPerformanceCounters = 0LL;
      LOBYTE(Pool2) = v111;
    }
  }
  if ( v26 )
  {
    IoWMIRegistrationControl(a2->DeviceObject, 2u);
    LOBYTE(Pool2) = v111;
    v27 = v110;
    v24 = v112;
    LOBYTE(v12) = v117;
    v25 = MajorNdisVersion;
    v115 = 0;
  }
  v113 = v8;
  if ( v8 )
  {
    IoSetDeviceInterfaceState(&a2->DevinterfaceNetSymbolicLinkName, 0);
    LOBYTE(Pool2) = v111;
    v27 = v110;
    v24 = v112;
    LOBYTE(v12) = v117;
    v25 = MajorNdisVersion;
    v113 = 0;
  }
  if ( (_BYTE)v12 )
  {
    IoSetDeviceInterfaceState(&a2->DevinterfaceVirtSymbolicLinkName, 0);
    RtlFreeUnicodeString(&a2->DevinterfaceVirtSymbolicLinkName);
    v6 = v121;
    v27 = v110;
    v24 = v112;
    v25 = MajorNdisVersion;
    a2->DevinterfaceVirtSymbolicLinkName.Buffer = 0LL;
    v117 = 0;
    LOBYTE(Pool2) = v111;
  }
  if ( v24 )
  {
    ndisIovDeleteDefaultNicSwitch(a2);
    v29 = 130;
    if ( !v115 )
    {
      v29 = 128;
    }
    ndisMCommonHaltMiniport(
      a2,
      (v8 != 0 ? 4 : 0) | (v113 != 0 ? 0x40 : 0) | v29 | (v118 ? 8 : 0) | (v117 != 0 ? 0x100 : 0));
    ndisMDeregisterBugCheckHandler(a2);
    LOBYTE(Pool2) = v111;
    v27 = v110;
    v25 = MajorNdisVersion;
  }
  if ( v9 )
  {
    if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x40) != 0 && a2->MiniportSGDmaBlock )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0x25u,
          (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
          a2);
      }
      ndisDereferenceDmaAdapter(a2->MiniportSGDmaBlock);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &v120);
    if ( a2->MiniportSGDmaBlock )
    {
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v101 = v120;
      a2->MiniportSGDmaBlock->DmaResourcesReleasedEvent = &Event;
      a2->MiniportThread = 0LL;
      KeReleaseSpinLock(&a2->Lock, v101);
      LOBYTE(Pool2) = ndisWaitForKernelObject(&Event, 30000LL);
      v27 = v110;
      v65 = (_BYTE)Pool2 == 0;
      LOBYTE(Pool2) = v111;
      v25 = MajorNdisVersion;
      if ( !v65 )
      {
        _InterlockedAnd((volatile signed __int32 *)&a2->Flags, 0xFFFFFFBF);
      }
    }
    else
    {
      v102 = v120;
      a2->MiniportThread = 0LL;
      KeReleaseSpinLock(&a2->Lock, v102);
      _InterlockedAnd((volatile signed __int32 *)&a2->Flags, 0xFFFFFFBF);
      LOBYTE(Pool2) = v111;
      v27 = v110;
      v25 = MajorNdisVersion;
    }
  }
  if ( v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0x26u,
        (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
        a2);
    }
    ndisDeQueueMiniportOnDriver(a2, a1);
    LOBYTE(Pool2) = v111;
    v27 = v110;
    v25 = MajorNdisVersion;
  }
  if ( v6 )
  {
    IoDeleteSymbolicLink(&DestinationString);
    LOBYTE(Pool2) = v111;
    v27 = v110;
    v25 = MajorNdisVersion;
  }
  if ( (_BYTE)Pool2 )
  {
    ndisDereferenceMiniportRef(a2, 0x18u);
    v27 = v110;
    v25 = MajorNdisVersion;
  }
  if ( v27 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0x27u,
        (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
        a2);
    }
    ndisDereferenceDriver(a1, 0, 2u);
    v25 = MajorNdisVersion;
  }
  GeneralAttributes = a2->GeneralAttributes;
  if ( GeneralAttributes )
  {
    if ( v25 >= 6u )
    {
      ExFreePoolWithTag(GeneralAttributes, 0);
    }
    a2->GeneralAttributes = 0LL;
  }
  if ( v10 )
  {
    ndisFreePerProcessorSlot((ULONG_PTR)a2->PeriodicReceivesNblCountIndex, 0x527374uLL);
    a2->PeriodicReceivesNblCountIndex = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v107) = *(_DWORD *)v122;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x28u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a2,
      v107);
  }
  return *(unsigned int *)v122;
}

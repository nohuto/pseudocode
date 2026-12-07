/*
 * XREFs of ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callers:
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 * Callees:
 *     ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EthAddConversionFilter@@YAEIPEBEPEAU_X_FILTER@@@Z
 *     ?FILTER_CLEAR_ALL_STATE_FLAGS@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?FILTER_CLEAR_FLAG@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 *     ?FILTER_SET_FLAG@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 *     ?FILTER_TEST_FLAG@@YAEPEBU_NDIS_FILTER_BLOCK@@K@Z
 *     ?Initialize@KString@Rtl@@SAPEAU12@PEB_W@Z
 *     ?ndisAllocateWatchdog@@YAPEAUNDISWATCHDOG__@@XZ
 *     ?ndisAllocOrFreeIterativeDataPathTrackerIfNeeded@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_PARTIAL_CHARACTERISTICS@@_N@Z
 *     ?ndisCloseRef@@YAEPEAU_REFERENCE_EX@@@Z
 *     ?ndisCreateFilterAdapterRegistry@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisCreateFilterInstanceRegistry@@YAHPEBU_UNICODE_STRING@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceFilterDriver@@YAXPEAU_NDIS_FILTER_DRIVER_BLOCK@@EW4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisFilterAttachCleanUp@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisFilterXStateSetFlag@@YAXPEAU_NDIS_FILTER_BLOCK@@E@Z
 *     ?ndisFindAdjacentFilters@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@PEAPEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisFInvokeAttach@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_ATTACH_PARAMETERS@@@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisHandleFilterHandlersChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIfCreateFilterInterface@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisIfUpdateFilterIfStack@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIndicateInitialStateToFilter@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisInitializeRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisInitializeZeroBasedRef@@YAXPEAU_REFERENCE_EX@@E@Z
 *     ?ndisIovGetNicSwitchList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@PEAU_NDIS_SRIOV_CAPABILITIES@@PEAPEAU_NDIS_NIC_SWITCH_INFO_ARRAY@@@Z
 *     ?ndisMDoMiniportOp@@YAJPEAU_NDIS_MINIPORT_BLOCK@@EKPEAXJJE@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOpenRef@@YAXPEAU_REFERENCE_EX@@@Z
 *     ?ndisQueueFilterOnDriver@@YAEPEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 *     ?ndisReferenceFilterDriver@@YAEPEAU_NDIS_FILTER_DRIVER_BLOCK@@W4_NDIS_LWFDRV_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?RemoveBindContext@BindState@Ndis@@QEAAXPEAX@Z
 *     ?RtlStringCbPrintfW@@YAJPEA_W_KPEB_WZZ
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqxjqxdd_EtwWriteTransfer
 *     McTemplateK0juqjzzz_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     NdisIfAddIfStackEntry
 *     NdisIfDeleteIfStackEntry
 *     NdisNblTrackerRegisterComponent
 *     ndisPktMonFilterRegister
 *     ndisRegisterFilterTriageData
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qql
 *     WPP_RECORDER_SF_qqLd
 *     WPP_RECORDER_SF_qqZ
 *     WPP_RECORDER_SF_qqZddZD
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisAttachFilterInner(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_DRIVER_BLOCK *a2,
        int a3,
        struct NDIS_BIND_FILTER_LINK *a4)
{
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rax
  int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  int v12; // ecx
  int v13; // edx
  int v14; // r8d
  int v15; // r9d
  int v16; // r10d
  int v17; // r11d
  int v18; // ebx
  int v19; // edi
  int Data3; // esi
  int Data2; // r14d
  struct _NDIS_MINIPORT_BLOCK *v22; // rdi
  struct NDIS_BIND_FILTER_LINK *v23; // r13
  struct _NDIS_FILTER_DRIVER_BLOCK *v24; // r15
  unsigned int FilterAdapterRegistry; // r14d
  __int64 v26; // rsi
  unsigned __int8 v27; // r8
  char *Pool2; // rax
  char v29; // r12
  struct Rtl::KString *v30; // rax
  void *v31; // rcx
  unsigned __int16 v32; // bx
  _WORD *v33; // rax
  __int64 Watchdog; // rax
  struct NDISWATCHDOG__ *v35; // rcx
  __int64 v36; // rbx
  const struct _NDIS_FILTER_BLOCK *v37; // rcx
  int v38; // edx
  struct _NDIS_FILTER_BLOCK *v39; // rcx
  KIRQL v40; // r8
  int v41; // eax
  int v42; // eax
  struct _NDIS_FILTER_BLOCK *v43; // r13
  __int64 v44; // rbx
  KIRQL v45; // al
  struct _NDIS_MINIPORT_BLOCK *BaseMiniport; // r12
  KIRQL v47; // al
  struct _NDIS_MINIPORT_BLOCK *v48; // rdx
  struct _NDIS_MINIPORT_BLOCK *v49; // rdx
  struct _NDIS_MINIPORT_BLOCK *v50; // rdx
  __int64 v51; // rax
  unsigned __int8 v52; // al
  UCHAR v53; // r11
  __int64 v54; // rdx
  __int64 v55; // rcx
  _NDIS_PHYSICAL_MEDIUM MiniportPhysicalMediumType; // eax
  _NDIS_MINIPORT_OFFLOAD *Offload; // rax
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rbx
  _NDIS_HD_SPLIT_CURRENT_CONFIG *HDSplitCurrentConfig; // rax
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchHwCapabilities; // r8
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterHwCapabilities; // r10
  _NDIS_RECEIVE_FILTER_CAPABILITIES *ReceiveFilterCurrentCapabilities; // r9
  _NDIS_SRIOV_CAPABILITIES *SriovHwCapabilities; // rax
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchCurrentCapabilities; // rcx
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchCapabilities; // rax
  _NDIS_IF_BLOCK *IfBlock; // rdx
  _NET_IF_MEDIA_CONNECT_STATE MediaConnectState; // ecx
  void (__stdcall *v68)(PVOID); // r8
  void (*v69)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int); // r9
  void (*v70)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int); // r10
  _NDIS_MEDIUM MediaType; // eax
  const GUID *p_InterfaceGuid; // r9
  const GUID *v73; // r8
  __int64 v74; // r9
  const struct _NDIS_FILTER_BLOCK *v75; // rcx
  int v76; // edx
  struct _NDIS_FILTER_BLOCK *v77; // rcx
  KIRQL v78; // r8
  bool v79; // zf
  char MiniportMediaType; // r10
  __int64 v81; // rcx
  __int64 v82; // rax
  NET_IFINDEX IfIndex; // edx
  __int64 v84; // rax
  NET_IFINDEX v85; // edx
  __int64 v86; // rcx
  KIRQL v87; // bl
  __int64 v88; // r13
  KIRQL v89; // al
  KIRQL v90; // bl
  KIRQL v91; // bl
  struct _NDIS_FILTER_BLOCK *v92; // rcx
  struct _NDIS_FILTER_BLOCK *v93; // rcx
  KIRQL v94; // r8
  _NDIS_PHYSICAL_MEDIUM MiniportPhysicalMediaType; // eax
  _NDIS_MEDIUM v96; // ecx
  __int64 v97; // rax
  KIRQL v98; // r8
  _NDIS_MEDIUM v99; // ecx
  _NDIS_PHYSICAL_MEDIUM v100; // eax
  PVOID v101; // r12
  char *v102; // rbx
  __int64 v103; // rcx
  NTSTATUS v104; // ebx
  struct _NDIS_MINIPORT_BLOCK *v105; // rdx
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-130h]
  int UserDataCounta; // [rsp+20h] [rbp-130h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-128h]
  char v109[8]; // [rsp+30h] [rbp-120h]
  char v110[8]; // [rsp+30h] [rbp-120h]
  char v111[8]; // [rsp+38h] [rbp-118h]
  char v112[8]; // [rsp+38h] [rbp-118h]
  char v113[8]; // [rsp+40h] [rbp-110h]
  char v114[4]; // [rsp+58h] [rbp-F8h]
  int v115; // [rsp+88h] [rbp-C8h]
  char v116; // [rsp+D0h] [rbp-80h]
  char v117; // [rsp+D1h] [rbp-7Fh]
  unsigned int Data1; // [rsp+E0h] [rbp-70h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v120; // [rsp+E8h] [rbp-68h]
  int v121; // [rsp+F0h] [rbp-60h]
  int v122; // [rsp+F4h] [rbp-5Ch]
  int v123; // [rsp+F8h] [rbp-58h]
  int v124; // [rsp+FCh] [rbp-54h]
  int v125; // [rsp+100h] [rbp-50h]
  int v126; // [rsp+104h] [rbp-4Ch]
  int v127; // [rsp+108h] [rbp-48h]
  int v128; // [rsp+10Ch] [rbp-44h]
  int v129; // [rsp+110h] [rbp-40h]
  ULONG v130; // [rsp+114h] [rbp-3Ch]
  int v131; // [rsp+118h] [rbp-38h] BYREF
  char v132[8]; // [rsp+120h] [rbp-30h]
  struct _NDIS_FILTER_DRIVER_BLOCK *v133; // [rsp+128h] [rbp-28h]
  struct _NDIS_FILTER_BLOCK *v134; // [rsp+130h] [rbp-20h] BYREF
  PVOID WnodeEventItem; // [rsp+138h] [rbp-18h] BYREF
  struct _NDIS_FILTER_ATTACH_PARAMETERS v136; // [rsp+140h] [rbp-10h] BYREF
  struct _UNICODE_STRING v137[10]; // [rsp+220h] [rbp+D0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+2C0h] [rbp+170h] BYREF
  _EVENT_DATA_DESCRIPTOR v139; // [rsp+2D0h] [rbp+180h] BYREF
  unsigned int *p_Data1; // [rsp+2E0h] [rbp+190h]
  __int64 v141; // [rsp+2E8h] [rbp+198h]
  wchar_t v142[88]; // [rsp+2F0h] [rbp+1A0h] BYREF

  v121 = a3;
  v133 = a2;
  v120 = a1;
  *(_QWORD *)v132 = 0LL;
  v134 = 0LL;
  *(_QWORD *)&EventDescriptor.Id = 0LL;
  v117 = 0;
  memset(&v136, 0, sizeof(v136));
  v131 = 0;
  v116 = 0;
  WnodeEventItem = 0LL;
  if ( !ndisReferenceFilterDriver(a2, 0) )
  {
    return 3221291010LL;
  }
  if ( !(unsigned __int8)ndisReferenceMiniport(a1, 0x27u) )
  {
    ndisDereferenceFilterDriver(a2, 0, 0);
    return 3221291010LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqZ(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x18u,
      (LPGUID)&WPP_e5d923664dd63c665dc7b8beaf0dd646_Traceguids,
      (char)a2,
      (char)a1,
      &a2->DefaultFilterCharacteristics.FriendlyName.Length);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  p = a4->BindDriver._p;
  v9 = a1->InterfaceGuid.Data4[7];
  v10 = a1->InterfaceGuid.Data4[6];
  v11 = a1->InterfaceGuid.Data4[5];
  v12 = p->_t.Guid.Data4[7];
  v13 = p->_t.Guid.Data4[6];
  v14 = p->_t.Guid.Data4[5];
  v15 = p->_t.Guid.Data4[4];
  v16 = p->_t.Guid.Data4[3];
  v17 = p->_t.Guid.Data4[2];
  v18 = p->_t.Guid.Data4[1];
  v19 = p->_t.Guid.Data4[0];
  Data3 = p->_t.Guid.Data3;
  Data2 = p->_t.Guid.Data2;
  LODWORD(p) = p->_t.Guid.Data1;
  v122 = v12;
  v123 = v13;
  v124 = v120->InterfaceGuid.Data4[4];
  v125 = v120->InterfaceGuid.Data4[3];
  v126 = v120->InterfaceGuid.Data4[2];
  v127 = v120->InterfaceGuid.Data4[1];
  v128 = v120->InterfaceGuid.Data4[0];
  v129 = v120->InterfaceGuid.Data3;
  v130 = v120->InterfaceGuid.Data2;
  Data1 = v120->InterfaceGuid.Data1;
  v115 = v19;
  *(_DWORD *)v114 = v11;
  *(_DWORD *)v111 = v127;
  *(_DWORD *)v109 = v128;
  LODWORD(UserData) = v129;
  UserDataCount[0] = v130;
  v22 = v120;
  v23 = a4;
  if ( (int)RtlStringCbPrintfW(
              v142,
              0xA8uLL,
              L"{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}-{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}-%04u",
              Data1,
              *(_QWORD *)UserDataCount,
              UserData,
              *(_QWORD *)v109,
              *(_QWORD *)v111,
              v126,
              v125,
              v124,
              *(_DWORD *)v114,
              v10,
              v9,
              (_DWORD)p,
              Data2,
              Data3,
              v115,
              v18,
              v17,
              v16,
              v15,
              v14,
              v13,
              v12,
              v121) >= 0 )
  {
    ndisFindAdjacentFilters(v120, a4, (struct _NDIS_FILTER_BLOCK **)&EventDescriptor, &v134);
    v24 = v133;
    v27 = v133->DefaultFilterCharacteristics.MajorNdisVersion > 6u
       || v133->DefaultFilterCharacteristics.MajorNdisVersion == 6
       && v133->DefaultFilterCharacteristics.MinorNdisVersion >= 0x28u;
    FilterAdapterRegistry = ndisCreateFilterAdapterRegistry(&v133->DefaultFilterCharacteristics.ServiceName, v120, v27);
    if ( FilterAdapterRegistry )
    {
      goto LABEL_9;
    }
    if ( v120->MajorNdisVersion < 6u && (v120->LinkStateIndicationFlags & 1) == 0 )
    {
      ndisMDoMiniportOp(v120, 1, 0x10114u, &v131, 4u, 1u, 1u);
    }
    if ( !ndisReferenceFilterDriver(v24, 3u) )
    {
      FilterAdapterRegistry = -1073676282;
      goto LABEL_9;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x590uLL, 'bfDN');
    v26 = (__int64)Pool2;
    if ( !Pool2 )
    {
      FilterAdapterRegistry = -1073741670;
      ndisDereferenceFilterDriver(v24, 0, 3u);
      goto LABEL_10;
    }
    *((_QWORD *)Pool2 + 23) = -1LL;
    v29 = 0;
    *((_QWORD *)Pool2 + 5) = 0LL;
    *((_QWORD *)Pool2 + 120) = 0LL;
    *((_DWORD *)Pool2 + 242) = 0;
    *(_QWORD *)(Pool2 + 972) = 0LL;
    *((_DWORD *)Pool2 + 245) = 0;
    *(_OWORD *)(Pool2 + 984) = 0LL;
    *(_OWORD *)(Pool2 + 1000) = 0LL;
    *(_OWORD *)(Pool2 + 1016) = 0LL;
    *(_OWORD *)(Pool2 + 1032) = 0LL;
    *(_OWORD *)(Pool2 + 1048) = 0LL;
    *(_OWORD *)(Pool2 + 1064) = 0LL;
    *(_OWORD *)(Pool2 + 1080) = 0LL;
    *(_OWORD *)(Pool2 + 1096) = 0LL;
    *((_DWORD *)Pool2 + 278) = 0;
    *(_OWORD *)(Pool2 + 1116) = 0LL;
    *(_OWORD *)(Pool2 + 1132) = 0LL;
    *(_OWORD *)(Pool2 + 1148) = 0LL;
    *(_OWORD *)(Pool2 + 1164) = 0LL;
    *(_OWORD *)(Pool2 + 1180) = 0LL;
    *(_OWORD *)(Pool2 + 1196) = 0LL;
    *(_OWORD *)(Pool2 + 1212) = 0LL;
    *(_OWORD *)(Pool2 + 1228) = 0LL;
    *((_DWORD *)Pool2 + 311) = 0;
    *((_OWORD *)Pool2 + 78) = 0LL;
    *((_OWORD *)Pool2 + 79) = 0LL;
    *((_OWORD *)Pool2 + 80) = 0LL;
    *((_OWORD *)Pool2 + 81) = 0LL;
    *((_OWORD *)Pool2 + 82) = 0LL;
    *((_DWORD *)Pool2 + 332) = 0;
    *(_OWORD *)(Pool2 + 1332) = 0LL;
    *(_OWORD *)(Pool2 + 1348) = 0LL;
    *(_OWORD *)(Pool2 + 1364) = 0LL;
    *(_OWORD *)(Pool2 + 1380) = 0LL;
    *(_OWORD *)(Pool2 + 1396) = 0LL;
    *((_DWORD *)Pool2 + 353) = 0;
    *((_QWORD *)Pool2 + 177) = 0LL;
    *(_DWORD *)Pool2 = 93323525;
    *((_QWORD *)Pool2 + 2) = v24;
    ndisInitializeRef((struct _REFERENCE_EX *)Pool2 + 3, 4u);
    ndisInitializeZeroBasedRef((struct _REFERENCE_EX *)(v26 + 312));
    ndisCloseRef((PKSPIN_LOCK)(v26 + 312));
    v30 = Rtl::KString::Initialize(v142);
    v31 = *(void **)(v26 + 40);
    *(_QWORD *)(v26 + 40) = v30;
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 'rtSK');
    }
    if ( !*(_QWORD *)(v26 + 40) )
    {
      FilterAdapterRegistry = -1073741670;
      goto LABEL_70;
    }
    v32 = v24->DefaultFilterCharacteristics.FriendlyName.Length + 14 + v22->pAdapterInstanceName->Length;
    v33 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v32 + 16LL, 'tsDN');
    *(_QWORD *)(v26 + 48) = v33;
    if ( !v33 )
    {
      FilterAdapterRegistry = -1073741670;
      goto LABEL_70;
    }
    *v33 = 0;
    *(_WORD *)(*(_QWORD *)(v26 + 48) + 2LL) = v32;
    *(_QWORD *)(*(_QWORD *)(v26 + 48) + 8LL) = *(_QWORD *)(v26 + 48) + 16LL;
    RtlAppendUnicodeStringToString(*(PUNICODE_STRING *)(v26 + 48), v22->pAdapterInstanceName);
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 48) + 8LL) + 2 * ((unsigned __int64)**(unsigned __int16 **)(v26 + 48) >> 1)) = 45;
    **(_WORD **)(v26 + 48) += 2;
    RtlAppendUnicodeStringToString(*(PUNICODE_STRING *)(v26 + 48), &v24->DefaultFilterCharacteristics.FriendlyName);
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 48) + 8LL) + 2 * ((unsigned __int64)**(unsigned __int16 **)(v26 + 48) >> 1)) = 45;
    **(_WORD **)(v26 + 48) += 2;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 48) + 8LL) + 2
                                                         * ((unsigned __int64)**(unsigned __int16 **)(v26 + 48) >> 1)) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 40) + 8LL) + 2 * (((unsigned __int64)**(unsigned __int16 **)(v26 + 40) - 8) >> 1));
    **(_WORD **)(v26 + 48) += 8;
    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 48) + 8LL) + 2 * ((unsigned __int64)**(unsigned __int16 **)(v26 + 48) >> 1)) = 0;
    *(_QWORD *)(v26 + 648) = NdisNblTrackerRegisterComponent(1, v26, *(_QWORD *)(v26 + 48));
    Watchdog = ndisAllocateWatchdog();
    v35 = *(struct NDISWATCHDOG__ **)(v26 + 184);
    v36 = Watchdog;
    if ( v35 != (struct NDISWATCHDOG__ *)-1LL )
    {
      ndisFreeWatchdog(v35);
    }
    *(_QWORD *)(v26 + 184) = v36;
    KeInitializeSpinLock((PKSPIN_LOCK)(v26 + 144));
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 144));
    *(_QWORD *)(v26 + 152) = KeGetCurrentThread();
    FILTER_CLEAR_ALL_STATE_FLAGS((struct _NDIS_FILTER_BLOCK *)v26);
    if ( FILTER_TEST_FLAG(v37, 256) )
    {
      FILTER_CLEAR_FLAG(v39, v38);
    }
    FILTER_SET_FLAG((struct _NDIS_FILTER_BLOCK *)v26, 8);
    *(_QWORD *)(v26 + 152) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 144), v40);
    v41 = ndisDatapathVerifierMode;
    *(_BYTE *)(v26 + 64) = 0;
    v42 = v41 - 1;
    if ( v42 )
    {
      if ( v42 != 1 )
      {
        goto LABEL_46;
      }
    }
    else if ( !MmIsDriverVerifyingByAddress(*(PVOID *)(*(_QWORD *)(v26 + 16) + 176LL))
           || !ndisDriverVerifierNdisFlagEnabled() )
    {
LABEL_46:
      if ( v22->MajorNdisVersion >= 6u )
      {
        if ( ndisNblContextVerifierMode == 1 )
        {
          if ( !MmIsDriverVerifyingByAddress(*(PVOID *)(*(_QWORD *)(v26 + 16) + 176LL))
            || !ndisDriverVerifierNdisFlagEnabled() )
          {
            goto LABEL_53;
          }
        }
        else if ( ndisNblContextVerifierMode != 2 )
        {
          goto LABEL_53;
        }
        *(_OWORD *)(v26 + 928) = 0LL;
        *(_OWORD *)(v26 + 944) = 0LL;
        FILTER_SET_FLAG((struct _NDIS_FILTER_BLOCK *)v26, 1024);
      }
LABEL_53:
      *(_QWORD *)(v26 + 584) = v24->DefaultFilterCharacteristics.SendNetBufferListsHandler;
      *(_QWORD *)(v26 + 592) = v24->DefaultFilterCharacteristics.SendNetBufferListsCompleteHandler;
      *(_QWORD *)(v26 + 608) = v24->DefaultFilterCharacteristics.ReceiveNetBufferListsHandler;
      *(_QWORD *)(v26 + 616) = v24->DefaultFilterCharacteristics.ReturnNetBufferListsHandler;
      *(_QWORD *)(v26 + 600) = v24->DefaultFilterCharacteristics.CancelSendNetBufferListsHandler;
      *(_QWORD *)(v26 + 168) = v26 + 160;
      *(_QWORD *)(v26 + 160) = v26 + 160;
      FilterAdapterRegistry = ndisAllocOrFreeIterativeDataPathTrackerIfNeeded(
                                (struct _NDIS_FILTER_BLOCK *)v26,
                                (struct _NDIS_FILTER_PARTIAL_CHARACTERISTICS *)(v26 + 576),
                                0);
      if ( FilterAdapterRegistry )
      {
        goto LABEL_70;
      }
      v43 = v134;
      v44 = *(_QWORD *)&EventDescriptor.Id;
      *(_QWORD *)(v26 + 208) = ndisStackExpansionFallbackWorker;
      *(_QWORD *)(v26 + 216) = v26;
      *(_QWORD *)(v26 + 192) = 0LL;
      *(_QWORD *)(v26 + 112) = v43;
      *(_QWORD *)(v26 + 120) = v44;
      if ( !v43 && !v44 && v22->HighestFilter )
      {
        FilterAdapterRegistry = -1073741823;
LABEL_69:
        v23 = a4;
        goto LABEL_70;
      }
      v45 = KeAcquireSpinLockRaiseToDpc(&v22->Lock);
      if ( v44 )
      {
        *(_QWORD *)(v44 + 112) = v26;
      }
      else
      {
        v22->HighestFilter = (_NDIS_FILTER_BLOCK *)v26;
      }
      if ( v43 )
      {
        v43->HigherFilter = (_NDIS_FILTER_BLOCK *)v26;
      }
      else
      {
        v22->LowestFilter = (_NDIS_FILTER_BLOCK *)v26;
      }
      *(_QWORD *)(v26 + 32) = v22;
      v22->MiniportThread = 0LL;
      KeReleaseSpinLock(&v22->Lock, v45);
      v117 = 1;
      BaseMiniport = v22;
      if ( v22->BaseMiniport )
      {
        BaseMiniport = v22->BaseMiniport;
      }
      v47 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalFilterListLock);
      *(_QWORD *)(v26 + 104) = ndisGlobalFilterList;
      ndisGlobalFilterList = (_NDIS_FILTER_BLOCK *)v26;
      KeReleaseSpinLock(&ndisGlobalFilterListLock, v47);
      if ( !(unsigned __int8)ndisQueueFilterOnDriver((struct _NDIS_FILTER_BLOCK *)v26, v24) )
      {
        FilterAdapterRegistry = -1073676286;
LABEL_68:
        v29 = 0;
        goto LABEL_69;
      }
      if ( (v24->Bind._p->_t.FilterBindFlags & 2) != 0 )
      {
        FilterAdapterRegistry = ndisCreateFilterInstanceRegistry(
                                  &v24->DefaultFilterCharacteristics.ServiceName,
                                  (struct _NDIS_FILTER_BLOCK *)v26,
                                  v22);
        if ( FilterAdapterRegistry )
        {
          goto LABEL_68;
        }
      }
      *(_QWORD *)(v26 + 752) = a4;
      *(_BYTE *)(v26 + 64) = 1;
      Ndis::BindEngine::BeginPolicyUpdates(&v22->BindEngine);
      Ndis::BindState::AddBindContext(&a4->BindState, (void *)v26);
      Ndis::BindEngine::EndPolicyUpdates(&v22->BindEngine, v50);
      memset(&v136, 0, sizeof(v136));
      v51 = *(_QWORD *)(v26 + 16);
      if ( *(_BYTE *)(v51 + 100) > 6u )
      {
        goto LABEL_84;
      }
      v52 = *(_BYTE *)(v51 + 101);
      if ( !v52 )
      {
        v53 = 1;
        v136.Header.Size = 164;
        goto LABEL_85;
      }
      if ( v52 < 0x14u )
      {
        v53 = 2;
        v136.Header.Size = 176;
        goto LABEL_85;
      }
      if ( v52 >= 0x1Eu )
      {
LABEL_84:
        v136.Header.Size = 224;
        v53 = 4;
      }
      else
      {
        v53 = 3;
        v136.Header.Size = 200;
      }
LABEL_85:
      v54 = *(_QWORD *)(v26 + 112);
      v136.Header.Revision = v53;
      v136.Header.Type = -103;
      v136.BaseMiniportIfIndex = BaseMiniport->IfIndex;
      v136.BaseMiniportNetLuid.Value = BaseMiniport->NetLuid.Value;
      v136.BaseMiniportName = &BaseMiniport->MiniportName;
      v136.BaseMiniportInstanceName = BaseMiniport->pAdapterInstanceName;
      if ( v54 )
      {
        v136.LowerIfIndex = *(_DWORD *)(v54 + 680);
        v136.LowerIfNetLuid.Value = *(_QWORD *)(*(_QWORD *)(v54 + 688) + 1312LL);
      }
      else
      {
        v55 = *(_QWORD *)(v26 + 32);
        v136.LowerIfIndex = *(_DWORD *)(v55 + 4056);
        v136.LowerIfNetLuid.Value = *(_QWORD *)(v55 + 4024);
      }
      v136.FilterModuleGuidName = *(_UNICODE_STRING **)(v26 + 40);
      v136.MiniportMediaSpecificAttributes = v22->MediaSpecificAttributes;
      if ( (v22->MacOptions & 0x80000001) == 0x80000001 )
      {
        MiniportPhysicalMediumType = v22->MiniportPhysicalMediumType;
        v136.MiniportMediaType = NdisMediumWan;
      }
      else if ( v43 )
      {
        v136.MiniportMediaType = v43->MediaType;
        MiniportPhysicalMediumType = v43->PhysicalMediaType;
      }
      else
      {
        v136.MiniportMediaType = v22->MiniportMediaType;
        MiniportPhysicalMediumType = v22->MiniportPhysicalMediumType;
      }
      v136.MiniportPhysicalMediaType = MiniportPhysicalMediumType;
      if ( v54 )
      {
        v136.MediaConnectState = *(_DWORD *)(v54 + 380);
        v136.MediaDuplexState = *(_DWORD *)(v54 + 384);
        v136.XmitLinkSpeed = *(_QWORD *)(v54 + 392);
        v136.RcvLinkSpeed = *(_QWORD *)(v54 + 400);
        v136.DefaultOffloadConfiguration = *(_NDIS_OFFLOAD **)(v54 + 656);
      }
      else
      {
        v136.MediaConnectState = v22->MiniportMediaConnectState;
        v136.MediaDuplexState = v22->MiniportMediaDuplexState;
        v136.XmitLinkSpeed = v22->MiniportXmitLinkSpeed;
        v136.RcvLinkSpeed = v22->MiniportRcvLinkSpeed;
        Offload = v22->Offload;
        if ( Offload && Offload->SupportsOffload )
        {
          v136.DefaultOffloadConfiguration = &Offload->MiniportCurrentConfig;
        }
        else
        {
          v136.DefaultOffloadConfiguration = 0LL;
        }
      }
      SriovCurrentCapabilities = 0LL;
      HDSplitCurrentConfig = v136.HDSplitCurrentConfig;
      NicSwitchHwCapabilities = 0LL;
      ReceiveFilterHwCapabilities = 0LL;
      if ( v22->HDSplitCurrentConfig )
      {
        HDSplitCurrentConfig = v22->HDSplitCurrentConfig;
      }
      ReceiveFilterCurrentCapabilities = 0LL;
      v136.HDSplitCurrentConfig = HDSplitCurrentConfig;
      SriovHwCapabilities = 0LL;
      NicSwitchCurrentCapabilities = 0LL;
      if ( v54 )
      {
        if ( *(_WORD *)(v54 + 962) )
        {
          SriovHwCapabilities = (_NDIS_SRIOV_CAPABILITIES *)(v54 + 960);
        }
        if ( *(_WORD *)(v54 + 974) )
        {
          SriovCurrentCapabilities = (_NDIS_SRIOV_CAPABILITIES *)(v54 + 972);
        }
        if ( *(_WORD *)(v54 + 986) )
        {
          NicSwitchHwCapabilities = (_NDIS_NIC_SWITCH_CAPABILITIES *)(v54 + 984);
        }
        if ( *(_WORD *)(v54 + 1118) )
        {
          NicSwitchCurrentCapabilities = (_NDIS_NIC_SWITCH_CAPABILITIES *)(v54 + 1116);
        }
        if ( *(_WORD *)(v54 + 1250) )
        {
          ReceiveFilterHwCapabilities = (_NDIS_RECEIVE_FILTER_CAPABILITIES *)(v54 + 1248);
        }
        if ( *(_WORD *)(v54 + 1334) )
        {
          ReceiveFilterCurrentCapabilities = (_NDIS_RECEIVE_FILTER_CAPABILITIES *)(v54 + 1332);
        }
      }
      else
      {
        SriovHwCapabilities = v22->SriovHwCapabilities;
        SriovCurrentCapabilities = v22->SriovCurrentCapabilities;
        NicSwitchHwCapabilities = v22->NicSwitchHwCapabilities;
        NicSwitchCurrentCapabilities = v22->NicSwitchCurrentCapabilities;
        ReceiveFilterHwCapabilities = v22->ReceiveFilterHwCapabilities;
        ReceiveFilterCurrentCapabilities = v22->ReceiveFilterCurrentCapabilities;
      }
      if ( SriovHwCapabilities )
      {
        *(_QWORD *)(v26 + 960) = *(_QWORD *)&SriovHwCapabilities->Header.Type;
        *(_DWORD *)(v26 + 968) = SriovHwCapabilities->SriovCapabilities;
      }
      if ( SriovCurrentCapabilities )
      {
        *(_QWORD *)(v26 + 972) = *(_QWORD *)&SriovCurrentCapabilities->Header.Type;
        *(_DWORD *)(v26 + 980) = SriovCurrentCapabilities->SriovCapabilities;
      }
      if ( NicSwitchHwCapabilities )
      {
        *(_OWORD *)(v26 + 984) = *(_OWORD *)&NicSwitchHwCapabilities->Header.Type;
        *(_OWORD *)(v26 + 1000) = *(_OWORD *)&NicSwitchHwCapabilities->NumMacAddressesPerPort;
        *(_OWORD *)(v26 + 1016) = *(_OWORD *)&NicSwitchHwCapabilities->NicSwitchCapabilities;
        *(_OWORD *)(v26 + 1032) = *(_OWORD *)&NicSwitchHwCapabilities->MaxNumVFs;
        *(_OWORD *)(v26 + 1048) = *(_OWORD *)&NicSwitchHwCapabilities->NdisReserved7;
        *(_OWORD *)(v26 + 1064) = *(_OWORD *)&NicSwitchHwCapabilities->NdisReserved10;
        *(_OWORD *)(v26 + 1080) = *(_OWORD *)&NicSwitchHwCapabilities->NdisReserved13;
        *(_OWORD *)(v26 + 1096) = *(_OWORD *)&NicSwitchHwCapabilities->NdisReserved17;
        *(_DWORD *)(v26 + 1112) = NicSwitchHwCapabilities->MaxNumQueuePairsForDefaultVPort;
      }
      if ( NicSwitchCurrentCapabilities )
      {
        *(_OWORD *)(v26 + 1116) = *(_OWORD *)&NicSwitchCurrentCapabilities->Header.Type;
        *(_OWORD *)(v26 + 1132) = *(_OWORD *)&NicSwitchCurrentCapabilities->NumMacAddressesPerPort;
        *(_OWORD *)(v26 + 1148) = *(_OWORD *)&NicSwitchCurrentCapabilities->NicSwitchCapabilities;
        *(_OWORD *)(v26 + 1164) = *(_OWORD *)&NicSwitchCurrentCapabilities->MaxNumVFs;
        *(_OWORD *)(v26 + 1180) = *(_OWORD *)&NicSwitchCurrentCapabilities->NdisReserved7;
        *(_OWORD *)(v26 + 1196) = *(_OWORD *)&NicSwitchCurrentCapabilities->NdisReserved10;
        *(_OWORD *)(v26 + 1212) = *(_OWORD *)&NicSwitchCurrentCapabilities->NdisReserved13;
        *(_OWORD *)(v26 + 1228) = *(_OWORD *)&NicSwitchCurrentCapabilities->NdisReserved17;
        *(_DWORD *)(v26 + 1244) = NicSwitchCurrentCapabilities->MaxNumQueuePairsForDefaultVPort;
      }
      if ( ReceiveFilterHwCapabilities )
      {
        *(_OWORD *)(v26 + 1248) = *(_OWORD *)&ReceiveFilterHwCapabilities->Header.Type;
        *(_OWORD *)(v26 + 1264) = *(_OWORD *)&ReceiveFilterHwCapabilities->NumQueues;
        *(_OWORD *)(v26 + 1280) = *(_OWORD *)&ReceiveFilterHwCapabilities->SupportedMacHeaderFields;
        *(_OWORD *)(v26 + 1296) = *(_OWORD *)&ReceiveFilterHwCapabilities->MinLookaheadSplitSize;
        *(_OWORD *)(v26 + 1312) = *(_OWORD *)&ReceiveFilterHwCapabilities->SupportedIPv6HeaderFields;
        *(_DWORD *)(v26 + 1328) = ReceiveFilterHwCapabilities->NdisReserved;
      }
      if ( ReceiveFilterCurrentCapabilities )
      {
        *(_OWORD *)(v26 + 1332) = *(_OWORD *)&ReceiveFilterCurrentCapabilities->Header.Type;
        *(_OWORD *)(v26 + 1348) = *(_OWORD *)&ReceiveFilterCurrentCapabilities->NumQueues;
        *(_OWORD *)(v26 + 1364) = *(_OWORD *)&ReceiveFilterCurrentCapabilities->SupportedMacHeaderFields;
        *(_OWORD *)(v26 + 1380) = *(_OWORD *)&ReceiveFilterCurrentCapabilities->MinLookaheadSplitSize;
        *(_OWORD *)(v26 + 1396) = *(_OWORD *)&ReceiveFilterCurrentCapabilities->SupportedIPv6HeaderFields;
        *(_DWORD *)(v26 + 1412) = ReceiveFilterCurrentCapabilities->NdisReserved;
        v136.ReceiveFilterCapabilities = ReceiveFilterCurrentCapabilities;
      }
      NicSwitchCapabilities = v136.NicSwitchCapabilities;
      if ( NicSwitchCurrentCapabilities )
      {
        NicSwitchCapabilities = NicSwitchCurrentCapabilities;
      }
      v136.NicSwitchCapabilities = NicSwitchCapabilities;
      if ( v53 >= 4u )
      {
        if ( SriovCurrentCapabilities )
        {
          v136.SriovCapabilities = SriovCurrentCapabilities;
          if ( (unsigned int)ndisIovGetNicSwitchList(
                               v22,
                               NicSwitchCurrentCapabilities,
                               SriovCurrentCapabilities,
                               &v136.NicSwitchArray) )
          {
            FilterAdapterRegistry = -1073741823;
            goto LABEL_68;
          }
        }
        v136.BaseMiniportIfConnectorPresent = v22->IfBlock->ifConnectorPresent;
      }
      IfBlock = v22->IfBlock;
      v136.MiniportPhysicalDeviceObject = v22->PhysicalDeviceObject;
      v136.MacAddressLength = IfBlock->ifPhysAddress.Length;
      memmove(v136.CurrentMacAddress, IfBlock->ifPhysAddress.Address, v136.MacAddressLength);
      MediaConnectState = v136.MediaConnectState;
      *(_DWORD *)(v26 + 348) = v136.MediaDuplexState;
      *(_QWORD *)(v26 + 352) = v136.XmitLinkSpeed;
      *(_QWORD *)(v26 + 360) = v136.RcvLinkSpeed;
      *(_DWORD *)(v26 + 344) = MediaConnectState;
      if ( MediaConnectState == MediaConnectStateConnected )
      {
        v68 = (void (__stdcall *)(PVOID))ndisFilterCancelSendNetBufferLists;
        v69 = ndisFilterIndicateReceiveNetBufferLists;
        v70 = ndisFilterSendNetBufferLists;
      }
      else
      {
        ndisFilterXStateSetFlag((struct _NDIS_FILTER_BLOCK *)v26, 1);
        v68 = NdisQueryOffloadState;
        v69 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisFakeFilterReceiveHandler;
        v70 = (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int))ndisFakeFilterSendHandler;
      }
      *(_QWORD *)(v26 + 624) = v70;
      *(_QWORD *)(v26 + 632) = v69;
      *(_QWORD *)(v26 + 640) = v68;
      if ( (v22->MacOptions & 0x80000001) == 0x80000001 )
      {
        MediaType = v22->MediaType;
      }
      else
      {
        MediaType = v136.MiniportMediaType;
      }
      *(_DWORD *)(v26 + 336) = MediaType;
      *(_DWORD *)(v26 + 340) = v136.MiniportPhysicalMediaType;
      FilterAdapterRegistry = ndisIfCreateFilterInterface((struct _NDIS_FILTER_BLOCK *)v26, 640LL, (__int64)v68);
      if ( !FilterAdapterRegistry )
      {
        FilterAdapterRegistry = ndisRegisterFilterTriageData((_LIST_ENTRY *)v26);
        if ( !FilterAdapterRegistry )
        {
          if ( (byte_140123103 & 1) != 0 )
          {
            McTemplateK0juqjzzz_EtwWriteTransfer(
              *(_QWORD *)(v26 + 32) + 4008LL,
              *(_QWORD *)(v26 + 40),
              (const GUID *)(v26 + 664),
              v26 + 664,
              *(_BYTE *)(v26 + 64),
              6,
              *(_QWORD *)(v26 + 32) + 4008LL,
              *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(v26 + 32) + 3856LL) + 8LL),
              *(const wchar_t **)(*(_QWORD *)(v26 + 40) + 8LL),
              *(const wchar_t **)(*(_QWORD *)(v26 + 48) + 8LL));
          }
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            p_InterfaceGuid = &v22->InterfaceGuid;
            v73 = (const GUID *)(v26 + 664);
            Data1 = 0;
            EventDescriptor = (EVENT_DESCRIPTOR)ActivityTransfer;
            if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
            {
              *(_QWORD *)&v139.Size = 16LL;
              v139.Ptr = (unsigned __int64)&Microsoft_Windows_Networking_ProviderId;
              p_Data1 = &Data1;
              v141 = 4LL;
              EtwWriteTransfer(
                Microsoft_Windows_Networking_CorrelationHandle,
                &EventDescriptor,
                v73,
                p_InterfaceGuid,
                2u,
                &v139);
            }
            else
            {
              EtwWriteTransfer(
                Microsoft_Windows_Networking_CorrelationHandle,
                &EventDescriptor,
                v73,
                p_InterfaceGuid,
                0,
                0LL);
            }
          }
          v136.IfIndex = *(_DWORD *)(v26 + 680);
          v29 = 1;
          v136.NetLuid.Value = *(_QWORD *)(*(_QWORD *)(v26 + 688) + 1312LL);
          FilterAdapterRegistry = ndisFInvokeAttach((struct _NDIS_FILTER_BLOCK *)v26, &v136);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qqZddZD(
              WPP_GLOBAL_Control->AutoLogContext,
              v24->DefaultFilterCharacteristics.MajorNdisVersion,
              (__int64)&v24->DefaultFilterCharacteristics.FriendlyName,
              v74,
              UserDataCounta,
              (char)v22,
              v26,
              &v24->DefaultFilterCharacteristics.FriendlyName.Length);
          }
          if ( !FilterAdapterRegistry )
          {
            MiniportMediaType = v136.MiniportMediaType;
            if ( *(_DWORD *)(v26 + 336) != v136.MiniportMediaType && (v22->MacOptions & 0x80000001) != 0x80000001 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v113 = v136.MiniportMediaType;
                *(_DWORD *)v112 = *(_DWORD *)(v26 + 336);
                WPP_RECORDER_SF_qqLd(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0xDu,
                  0x1Bu,
                  (LPGUID)&WPP_e5d923664dd63c665dc7b8beaf0dd646_Traceguids,
                  v22,
                  v26,
                  *(_QWORD *)v112,
                  *(_QWORD *)v113);
                MiniportMediaType = v136.MiniportMediaType;
              }
              if ( Microsoft_Windows_NDISEnableBits < 0 )
              {
                McTemplateK0jqxjqxdd_EtwWriteTransfer(
                  *(_QWORD *)(v26 + 688),
                  v26 + 664,
                  &v22->InterfaceGuid,
                  (__int64)&v22->InterfaceGuid,
                  v22->IfIndex,
                  v22->NetLuid.Value,
                  v26 + 664,
                  *(_DWORD *)(v26 + 680),
                  *(_QWORD *)(*(_QWORD *)(v26 + 688) + 1312LL),
                  *(_DWORD *)(v26 + 336),
                  MiniportMediaType);
              }
              v116 = 1;
            }
            v81 = *(_QWORD *)(v26 + 120);
            if ( v81 )
            {
              v82 = *(_QWORD *)(v26 + 112);
              if ( v82 )
              {
                IfIndex = *(_DWORD *)(v82 + 680);
              }
              else
              {
                IfIndex = v22->IfIndex;
              }
              NdisIfDeleteIfStackEntry(*(_DWORD *)(v81 + 680), IfIndex);
            }
            v84 = *(_QWORD *)(v26 + 112);
            if ( v84 )
            {
              v85 = *(_DWORD *)(v84 + 680);
            }
            else
            {
              v85 = *(_DWORD *)(*(_QWORD *)(v26 + 32) + 4056LL);
            }
            NdisIfAddIfStackEntry(*(_DWORD *)(v26 + 680), v85);
            v86 = *(_QWORD *)(v26 + 120);
            if ( v86 )
            {
              NdisIfAddIfStackEntry(*(_DWORD *)(v86 + 680), *(_DWORD *)(v26 + 680));
            }
            v87 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
            ndisIfUpdateFilterIfStack(*(struct _NDIS_MINIPORT_BLOCK **)(v26 + 32));
            KeReleaseSpinLock(&ndisIfListLock, v87);
            v88 = *(_QWORD *)(v26 + 112);
            if ( v88 )
            {
              v89 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v88 + 144));
              *(_QWORD *)(v88 + 152) = KeGetCurrentThread();
              v90 = v89;
              *(_DWORD *)(v26 + 344) = *(_DWORD *)(v88 + 380);
              *(_DWORD *)(v26 + 348) = *(_DWORD *)(v88 + 384);
              *(_QWORD *)(v26 + 352) = *(_QWORD *)(v88 + 392);
              *(_QWORD *)(v26 + 360) = *(_QWORD *)(v88 + 400);
              *(_DWORD *)(v26 + 368) = *(_DWORD *)(v88 + 408);
              *(_DWORD *)(v26 + 372) = *(_DWORD *)(v88 + 412);
              ndisOpenRef((PKSPIN_LOCK)(v26 + 312));
              *(_QWORD *)(v88 + 152) = 0LL;
              KeReleaseSpinLock((PKSPIN_LOCK)(v88 + 144), v90);
            }
            else
            {
              v91 = KeAcquireSpinLockRaiseToDpc(&v22->Lock);
              v22->MiniportThread = KeGetCurrentThread();
              *(_DWORD *)(v26 + 344) = v22->MiniportMediaConnectState;
              *(_DWORD *)(v26 + 348) = v22->MiniportMediaDuplexState;
              *(_QWORD *)(v26 + 352) = v22->MiniportXmitLinkSpeed;
              *(_QWORD *)(v26 + 360) = v22->MiniportRcvLinkSpeed;
              *(_DWORD *)(v26 + 368) = v22->MiniportPauseFunctions;
              *(_DWORD *)(v26 + 372) = v22->MiniportAutoNegotiationFlags;
              ndisOpenRef((PKSPIN_LOCK)(v26 + 312));
              v22->MiniportThread = 0LL;
              KeReleaseSpinLock(&v22->Lock, v91);
            }
            *(_DWORD *)(*(_QWORD *)(v26 + 688) + 1220LL) = *(_DWORD *)(v26 + 344);
            *(_DWORD *)(*(_QWORD *)(v26 + 688) + 1224LL) = *(_DWORD *)(v26 + 348);
            *(_QWORD *)(*(_QWORD *)(v26 + 688) + 1208LL) = *(_QWORD *)(v26 + 360);
            *(_QWORD *)(*(_QWORD *)(v26 + 688) + 1200LL) = *(_QWORD *)(v26 + 352);
            ndisIndicateInitialStateToFilter((struct _NDIS_FILTER_BLOCK *)v26);
            KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 144));
            *(_QWORD *)(v26 + 152) = KeGetCurrentThread();
            FILTER_CLEAR_ALL_STATE_FLAGS((struct _NDIS_FILTER_BLOCK *)v26);
            FILTER_SET_FLAG(v92, 4);
            if ( v116 )
            {
              FILTER_SET_FLAG(v93, 0x8000);
              MiniportPhysicalMediaType = v136.MiniportPhysicalMediaType;
              v96 = v136.MiniportMediaType;
              ++v22->MediaChangeFilters;
              *(_DWORD *)(v26 + 340) = MiniportPhysicalMediaType;
              v97 = *(_QWORD *)(v26 + 688);
              *(_DWORD *)(v26 + 336) = v96;
              *(_DWORD *)(v97 + 564) = v96;
              *(_DWORD *)(*(_QWORD *)(v26 + 688) + 568LL) = *(_DWORD *)(v26 + 340);
              *(_QWORD *)(v26 + 152) = 0LL;
              KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 144), v98);
              v99 = *(_DWORD *)(v26 + 336);
              v100 = *(_DWORD *)(v26 + 340);
              v22->MediaType = v99;
              v22->PhysicalMediumType = v100;
              if ( v99 == NdisMedium802_3
                && EthAddConversionFilter(
                     v22->TopFilterRestartAttributes.MaxMulticastListSize,
                     v22->IfBlock->ifPhysAddress.Address,
                     v22->EthDB) )
              {
                v22->EthDB->Miniport = v22;
                v22->HasConversionFilter = 1;
              }
            }
            else
            {
              *(_QWORD *)(v26 + 152) = 0LL;
              KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 144), v94);
            }
            v79 = (byte_140123103 & 1) == 0;
            *(_BYTE *)(v26 + 64) = 2;
            if ( !v79 )
            {
              McTemplateK0juqjzzz_EtwWriteTransfer(
                *(_QWORD *)(v26 + 32) + 4008LL,
                *(_QWORD *)(v26 + 40),
                (const GUID *)(v26 + 664),
                v26 + 664,
                2,
                8,
                *(_QWORD *)(v26 + 32) + 4008LL,
                *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(v26 + 32) + 3856LL) + 8LL),
                *(const wchar_t **)(*(_QWORD *)(v26 + 40) + 8LL),
                *(const wchar_t **)(*(_QWORD *)(v26 + 48) + 8LL));
            }
            ndisPktMonFilterRegister(v26);
            ndisReferenceMiniport(v22, 0x28u);
            if ( v22->MajorNdisVersion < 6u && !v22->Miniport5HasNdis6Component )
            {
              v22->Miniport5HasNdis6Component = 1;
            }
            ndisSetupWmiNode(
              v22,
              *(const struct _UNICODE_STRING **)(v26 + 48),
              v22->BindPaths->Paths[0].Length + v24->DefaultFilterCharacteristics.UniqueName.Length + 4,
              (__int128 *)&GUID_NDIS_NOTIFY_FILTER_ARRIVAL,
              (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
            v101 = WnodeEventItem;
            if ( WnodeEventItem )
            {
              v102 = (char *)WnodeEventItem + *((unsigned int *)WnodeEventItem + 14);
              memmove(
                v102,
                v24->DefaultFilterCharacteristics.UniqueName.Buffer,
                v24->DefaultFilterCharacteristics.UniqueName.Length);
              memmove(
                &v102[v24->DefaultFilterCharacteristics.UniqueName.Length + 2],
                v22->BindPaths->Paths[0].Buffer,
                v22->BindPaths->Paths[0].Length);
              v104 = IoWMIWriteEvent(v101);
              if ( v104 < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    1u,
                    0x1Cu,
                    (LPGUID)&WPP_e5d923664dd63c665dc7b8beaf0dd646_Traceguids);
                }
                if ( (byte_140123101 & 1) != 0 )
                {
                  McTemplateK0qqq_EtwWriteTransfer(
                    v103,
                    &FilterArrivalIndicationFailed,
                    (const GUID *)(v26 + 664),
                    v104,
                    1,
                    0);
                }
                ExFreePoolWithTag(v101, 0);
              }
            }
            Ndis::BindEngine::BeginPolicyUpdates(&v22->BindEngine);
            v23 = a4;
            if ( Ndis::BindState::SetPause(&a4->BindState, DatapathRunning, PauseReason_InitialPause) )
            {
              memset(v137, 0, sizeof(v137));
              if ( (unsigned __int8)byte_140132DC3 >= 4u )
              {
                ndisGetBindLinkNameForTracing(a4, v137);
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_Zq(
                    WPP_GLOBAL_Control->AutoLogContext,
                    (__int64)v105,
                    0x1Cu,
                    0x1Du,
                    (LPGUID)&WPP_e5d923664dd63c665dc7b8beaf0dd646_Traceguids,
                    v137[0].Buffer,
                    *(_QWORD *)&v137[0].Length);
                }
              }
            }
            Ndis::BindEngine::EndPolicyUpdates(&v22->BindEngine, v105);
            if ( v22->MajorNdisVersion < 6u && !v22->Miniport5HasNdis6Component )
            {
              v22->Miniport5HasNdis6Component = 1;
            }
            goto LABEL_10;
          }
          v23 = a4;
          a4->BindState.AllowBindDespiteMandatory = v136.Flags & 1;
          KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v26 + 144));
          *(_QWORD *)(v26 + 152) = KeGetCurrentThread();
          FILTER_CLEAR_ALL_STATE_FLAGS((struct _NDIS_FILTER_BLOCK *)v26);
          if ( FILTER_TEST_FLAG(v75, 256) )
          {
            FILTER_CLEAR_FLAG(v77, v76);
          }
          FILTER_SET_FLAG((struct _NDIS_FILTER_BLOCK *)v26, 8);
          *(_QWORD *)(v26 + 152) = 0LL;
          KeReleaseSpinLock((PKSPIN_LOCK)(v26 + 144), v78);
          v79 = (byte_140123103 & 1) == 0;
          *(_BYTE *)(v26 + 64) = 0;
          if ( !v79 )
          {
            McTemplateK0juqjzzz_EtwWriteTransfer(
              *(_QWORD *)(v26 + 32) + 4008LL,
              *(_QWORD *)(v26 + 40),
              (const GUID *)(v26 + 664),
              v26 + 664,
              0,
              7,
              *(_QWORD *)(v26 + 32) + 4008LL,
              *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(v26 + 32) + 3856LL) + 8LL),
              *(const wchar_t **)(*(_QWORD *)(v26 + 40) + 8LL),
              *(const wchar_t **)(*(_QWORD *)(v26 + 48) + 8LL));
          }
LABEL_70:
          if ( *(_QWORD *)(v26 + 752) )
          {
            Ndis::BindEngine::BeginPolicyUpdates(&v22->BindEngine);
            Ndis::BindState::RemoveBindContext(&v23->BindState, (void *)v26);
            Ndis::BindEngine::EndPolicyUpdates(&v22->BindEngine, v48);
            *(_QWORD *)(v26 + 752) = 0LL;
          }
          v49 = v22;
          if ( !v117 )
          {
            v49 = 0LL;
          }
          ndisFilterAttachCleanUp((_NDIS_FILTER_BLOCK *)v26, v49, v29);
          goto LABEL_201;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v110 = FilterAdapterRegistry;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x19u,
            (LPGUID)&WPP_e5d923664dd63c665dc7b8beaf0dd646_Traceguids,
            v26,
            *(_QWORD *)v110);
        }
      }
      goto LABEL_68;
    }
    FILTER_SET_FLAG((struct _NDIS_FILTER_BLOCK *)v26, 512);
    goto LABEL_46;
  }
  v24 = v133;
  FilterAdapterRegistry = -1073741823;
LABEL_9:
  v26 = *(_QWORD *)v132;
LABEL_10:
  if ( ndisVerifierNdisDispatch
    && v26
    && MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(*(_QWORD *)(v26 + 16) + 16LL))
    && !*(_QWORD *)(v26 + 776)
    && (*((int (__fastcall **)(_DRIVER_OBJECT *, __int64, void **))ndisVerifierNdisDispatch + 1))(
         v24->DriverObject,
         v26,
         &v24->FilterDriverContext) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      0x1Eu,
      (LPGUID)&WPP_e5d923664dd63c665dc7b8beaf0dd646_Traceguids,
      v26);
  }
LABEL_201:
  ndisHandleFilterHandlersChange(v22);
  if ( v136.NicSwitchArray )
  {
    ExFreePoolWithTag(v136.NicSwitchArray, 0);
    v136.NicSwitchArray = 0LL;
  }
  if ( FilterAdapterRegistry
    && !v23->BindState.AllowBindDespiteMandatory
    && (v23->BindDriver._p->_t.FilterBindFlags & 1) == 0 )
  {
    ndisNotifyBindFailureOnUnboundProtocols(v22);
  }
  ndisDereferenceMiniport(v22, 0x27u);
  ndisDereferenceFilterDriver(v24, 0, 0);
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v112 = FilterAdapterRegistry;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x1Fu,
      (LPGUID)&WPP_e5d923664dd63c665dc7b8beaf0dd646_Traceguids,
      v24,
      v22,
      *(_QWORD *)v112);
  }
  return FilterAdapterRegistry;
}

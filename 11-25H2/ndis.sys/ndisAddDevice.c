/*
 * XREFs of ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ??$MakePoolPtrNP@VNdisWdfIdle@@@@YA?AV?$unique_ptr@VNdisWdfIdle@@U?$KFreePoolNP@VNdisWdfIdle@@@@@wistd@@K@Z
 *     ??$out_param@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@details@0@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ??0KnobNamespace@@QEAA@PEAU_DRIVER_OBJECT@@PEAU_CONFIG_KNOB_NAMESPACE@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@@details@wil@@QEAA@XZ
 *     ??4?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AddKnobCollection@KnobNamespace@@QEAAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?Initialize@BindEngine@Ndis@@QEAAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?Initialize@NdisWdfIdle@@QEAAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateDefaultQueue@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateEventLog@@YAPEAUNDIS_EVENT_LOG_HANDLE__@@W4_NDIS_EVENT_LOG_SIZE@@G@Z
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfRemoveIfBlockMiniportAssociation@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NET_IF_ADMIN_STATUS@@@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdateInterfaceOnAddDevice@@YAHPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMFindNumaDistances@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMiniportQueryDevicePropertyData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@AEBU_DEVPROPKEY@@PEAPEA_W@Z
 *     ?ndisMInitializeMiniportBlock@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisMInvokeAddDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryDeviceFlags@@YAXPEB_WPEA_K@Z
 *     ?ndisQueryReferenceBusInterface@@YAJPEAU_DEVICE_OBJECT@@PEAPEAUBUS_INTERFACE_REFERENCE@@@Z
 *     ?ndisReadRssKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetDeviceNames@@YAXPEAU_UNICODE_STRING@@00PEAE@Z
 *     ?NdisTraceLoggingDeviceAddFailure@@YAXW4_NDIS_TRACEFORMAT_FAILURE_REASON@@PEBUNDIS_MINIPORT_CREATION_CONFIG@@JEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisTraceLoggingDeviceAddSuccess@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@E@Z
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 *     ?reserve@?$KArray@UKnobDescriptor@@$00@Rtl@@QEAA_N_K@Z
 *     ?reset@?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAAXPEAVKnobCollection@@@Z
 *     ?reset@?$unique_ptr@VNdisWdfIdle@@U?$KFreePoolNP@VNdisWdfIdle@@@@@wistd@@QEAAXPEAVNdisWdfIdle@@@Z
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEB_WZZ
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NdisConvertNdisStatusToNtStatus
 *     ndisRegisterMiniportTriageData
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisAddDevice(struct _GUID *a1, void **a2)
{
  char *DeviceExtension; // rdi
  bool v3; // si
  int appended; // ebx
  _DEVICE_OBJECT *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  struct _NDIS_M_DRIVER_BLOCK *v9; // r12
  unsigned __int16 Flags; // r14
  int v11; // r15d
  NTSTATUS v12; // eax
  bool v13; // r14
  KIRQL v14; // dl
  struct _NDIS_M_DRIVER_BLOCK *v15; // rax
  unsigned int v16; // ecx
  int v17; // esi
  unsigned __int16 v18; // ax
  struct _NDIS_MINIPORT_BLOCK *Pool2; // rax
  __int64 v20; // rcx
  __int64 v21; // rbx
  _DEVICE_OBJECT *v22; // rax
  __int64 v23; // rcx
  _DEVICE_OBJECT *v24; // rax
  NdisWdfIdle *v25; // rsi
  struct _NDIS_IF_BLOCK *v26; // r12
  PDEVICE_OBJECT v27; // rdx
  _QWORD *EventLog; // rax
  _GUID v29; // xmm0
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned __int8 (*v32)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r9
  unsigned int v33; // eax
  LOGICAL IsDriverVerifying; // eax
  char *v35; // rbx
  PVOID v36; // rax
  __int64 v37; // rax
  const struct _DEVPROPKEY *v38; // rdx
  int DevicePropertyData; // ebx
  char No; // al
  __int64 v41; // rcx
  unsigned int *v42; // rcx
  unsigned int *v43; // rcx
  __int16 v44; // ax
  UNICODE_STRING *p_DeviceName; // rdx
  _UNKNOWN **v46; // rcx
  unsigned int *v47; // rcx
  bool v48; // cf
  UNICODE_STRING *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  int v53; // eax
  unsigned int *v54; // rcx
  struct _NDIS_MINIPORT_BLOCK *v55; // rdx
  int v56; // eax
  _DWORD *v57; // rax
  struct _NDIS_IF_BLOCK *InterfaceByInterfaceGuid; // rax
  KIRQL v59; // r8
  struct _NDIS_IF_BLOCK *v60; // rsi
  unsigned int *v61; // rcx
  __int128 v62; // xmm0
  void *v63; // rcx
  __int64 v64; // rax
  __int128 v65; // xmm1
  __int128 *v66; // rax
  __int128 v67; // xmm0
  _NDIS_WDF_CX_DRIVER_BLOCK *CxBlock; // rax
  int updated; // eax
  int v70; // eax
  KIRQL v71; // al
  __int64 v72; // rdx
  UNICODE_STRING *v73; // rcx
  NTSTATUS v74; // eax
  signed __int32 v76[8]; // [rsp+0h] [rbp-100h] BYREF
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-D8h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-D0h]
  char v80; // [rsp+40h] [rbp-C0h]
  char v81; // [rsp+41h] [rbp-BFh]
  char v82; // [rsp+42h] [rbp-BEh]
  char v83; // [rsp+43h] [rbp-BDh]
  char v84; // [rsp+44h] [rbp-BCh]
  char v85; // [rsp+45h] [rbp-BBh]
  char v86; // [rsp+46h] [rbp-BAh]
  struct _NDIS_IF_BLOCK *v87; // [rsp+48h] [rbp-B8h]
  PDEVICE_OBJECT SourceDevice; // [rsp+50h] [rbp-B0h] BYREF
  PDRIVER_OBJECT DriverObject; // [rsp+58h] [rbp-A8h] BYREF
  NdisWdfIdle *v90; // [rsp+60h] [rbp-A0h] BYREF
  PDEVICE_OBJECT v91; // [rsp+68h] [rbp-98h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  int v93[2]; // [rsp+80h] [rbp-80h]
  PDEVICE_OBJECT TargetDevice; // [rsp+88h] [rbp-78h]
  struct _NDIS_MINIPORT_BLOCK *v95; // [rsp+90h] [rbp-70h] BYREF
  struct BUS_INTERFACE_REFERENCE *v96; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING String; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DeviceName; // [rsp+B0h] [rbp-50h] BYREF
  void **v99; // [rsp+C0h] [rbp-40h]
  struct _CONFIG_KNOB_NAMESPACE v100; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD Src[3]; // [rsp+E0h] [rbp-20h] BYREF
  int v102; // [rsp+F8h] [rbp-8h]
  __int128 v103; // [rsp+100h] [rbp+0h]
  const wchar_t *v104; // [rsp+110h] [rbp+10h]
  char *v105; // [rsp+118h] [rbp+18h]
  __int64 v106; // [rsp+120h] [rbp+20h]
  int v107; // [rsp+128h] [rbp+28h]
  __int128 v108; // [rsp+130h] [rbp+30h]
  const wchar_t *v109; // [rsp+140h] [rbp+40h]
  char *v110; // [rsp+148h] [rbp+48h]
  __int64 v111; // [rsp+150h] [rbp+50h]
  int v112; // [rsp+158h] [rbp+58h]
  __int128 v113; // [rsp+160h] [rbp+60h]
  const wchar_t *v114; // [rsp+170h] [rbp+70h]
  char *v115; // [rsp+178h] [rbp+78h]
  __int64 v116; // [rsp+180h] [rbp+80h]
  int v117; // [rsp+188h] [rbp+88h]
  __int64 v118; // [rsp+190h] [rbp+90h]
  __int64 v119; // [rsp+198h] [rbp+98h]
  const wchar_t *v120; // [rsp+1A0h] [rbp+A0h]
  char *v121; // [rsp+1A8h] [rbp+A8h]
  __int64 v122; // [rsp+1B0h] [rbp+B0h]
  int v123; // [rsp+1B8h] [rbp+B8h]
  __int64 v124; // [rsp+1C0h] [rbp+C0h]
  __int64 v125; // [rsp+1C8h] [rbp+C8h]
  const wchar_t *v126; // [rsp+1D0h] [rbp+D0h]
  char *v127; // [rsp+1D8h] [rbp+D8h]
  __int64 v128; // [rsp+1E0h] [rbp+E0h]
  int v129; // [rsp+1E8h] [rbp+E8h]
  __int64 v130; // [rsp+1F0h] [rbp+F0h]
  __int64 v131; // [rsp+1F8h] [rbp+F8h]
  const wchar_t *v132; // [rsp+200h] [rbp+100h]
  char *v133; // [rsp+208h] [rbp+108h]
  __int64 v134; // [rsp+210h] [rbp+110h]
  int v135; // [rsp+218h] [rbp+118h]
  __int128 v136; // [rsp+220h] [rbp+120h]
  const wchar_t *v137; // [rsp+230h] [rbp+130h]
  char *v138; // [rsp+238h] [rbp+138h]
  __int64 v139; // [rsp+240h] [rbp+140h]
  int v140; // [rsp+248h] [rbp+148h]
  __int128 v141; // [rsp+250h] [rbp+150h]
  const wchar_t *v142; // [rsp+260h] [rbp+160h]
  char *v143; // [rsp+268h] [rbp+168h]
  __int64 v144; // [rsp+270h] [rbp+170h]
  int v145; // [rsp+278h] [rbp+178h]
  __int128 v146; // [rsp+280h] [rbp+180h]
  const wchar_t *v147; // [rsp+290h] [rbp+190h]
  char *v148; // [rsp+298h] [rbp+198h]
  __int64 v149; // [rsp+2A0h] [rbp+1A0h]
  int v150; // [rsp+2A8h] [rbp+1A8h]
  __int128 v151; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v152; // [rsp+2C0h] [rbp+1C0h]
  char *v153; // [rsp+2C8h] [rbp+1C8h]
  __int64 v154; // [rsp+2D0h] [rbp+1D0h]
  int v155; // [rsp+2D8h] [rbp+1D8h]
  __int128 v156; // [rsp+2E0h] [rbp+1E0h]
  const wchar_t *v157; // [rsp+2F0h] [rbp+1F0h]
  char *v158; // [rsp+2F8h] [rbp+1F8h]
  __int64 v159; // [rsp+300h] [rbp+200h]
  int v160; // [rsp+308h] [rbp+208h]
  __int128 v161; // [rsp+310h] [rbp+210h]
  const wchar_t *v162; // [rsp+320h] [rbp+220h]
  char *v163; // [rsp+328h] [rbp+228h]
  __int64 v164; // [rsp+330h] [rbp+230h]
  int v165; // [rsp+338h] [rbp+238h]
  __int128 v166; // [rsp+340h] [rbp+240h]
  const wchar_t *v167; // [rsp+350h] [rbp+250h]
  char *v168; // [rsp+358h] [rbp+258h]
  __int64 v169; // [rsp+360h] [rbp+260h]
  int v170; // [rsp+368h] [rbp+268h]
  __int128 v171; // [rsp+370h] [rbp+270h]
  _BYTE v172[32]; // [rsp+380h] [rbp+280h] BYREF
  char v173[160]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _OWORD v174[6]; // [rsp+440h] [rbp+340h] BYREF
  char v175; // [rsp+4A0h] [rbp+3A0h] BYREF
  char v176; // [rsp+4C8h] [rbp+3C8h] BYREF
  char v177; // [rsp+510h] [rbp+410h] BYREF

  v99 = a2;
  v91 = 0LL;
  DeviceExtension = 0LL;
  SourceDevice = 0LL;
  v3 = 0;
  v87 = 0LL;
  v81 = 0;
  appended = -1073741823;
  v82 = 0;
  v86 = 0;
  v84 = 0;
  v83 = 0;
  v85 = 0;
  v80 = 0;
  v6 = *(_DEVICE_OBJECT **)&a1[2].Data1;
  TargetDevice = v6;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x44u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      v6);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v9 = *(struct _NDIS_M_DRIVER_BLOCK **)&a1[6].Data1;
  Flags = v9->Flags;
  if ( a1[5].Data4[1] != (unsigned __int8)Flags >> 7 )
  {
    NT_ASSERT("Parameters->IsLightWeight == ((Parameters->MiniBlock->Flags & 0x0080) != 0)");
  }
  v11 = 1;
  if ( !v9 )
  {
    appended = -1073741670;
LABEL_7:
    if ( dword_1401227E8 )
    {
      LOBYTE(v8) = v3;
      NdisTraceLoggingDeviceAddFailure(v11, (__int64)a1, (unsigned int)appended, v8, (__int64)DeviceExtension);
    }
    if ( DeviceExtension )
    {
      if ( v80 )
      {
        Ndis::BindRegistry::Reload(
          (_NDIS_MINIPORT_BLOCK *)DeviceExtension,
          0LL,
          (enum Ndis::ReadBindingsOptions::Flags)v7);
        ndisNotifyBindFailureOnUnboundProtocols((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      }
      if ( v81 )
      {
        ndisMInvokeRemoveDevice((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      }
      if ( v82 )
      {
        RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4152));
        *((_QWORD *)DeviceExtension + 520) = 0LL;
      }
      if ( v83 )
      {
        v12 = IoDeleteSymbolicLink((PUNICODE_STRING)(DeviceExtension + 4200));
        if ( v12 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(DeviceObject) = v12;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xDu,
              0x4Fu,
              (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
              DeviceExtension,
              DeviceObject);
          }
        }
      }
      if ( v84 )
      {
        v73 = *(UNICODE_STRING **)a1[3].Data4;
        if ( !v73 )
        {
          v73 = (UNICODE_STRING *)*((_QWORD *)DeviceExtension + 522);
        }
        v74 = IoDeleteSymbolicLink(v73);
        if ( v74 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(DeviceObject) = v74;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xDu,
            0x50u,
            (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
            DeviceExtension,
            DeviceObject);
        }
      }
      if ( v85 )
      {
        ndisIfRemoveIfBlockMiniportAssociation(
          *((struct _NDIS_IF_BLOCK **)DeviceExtension + 505),
          (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
          NET_IF_ADMIN_STATUS_DOWN);
      }
      ndisMDeleteMiniportBlockOnRemove((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      DeviceExtension = 0LL;
    }
    if ( v86 )
    {
      if ( v91 )
      {
        IoDetachDevice(v91);
      }
      IoDeleteDevice(SourceDevice);
      SourceDevice = 0LL;
    }
    goto LABEL_188;
  }
  v13 = (Flags & 0x40) != 0;
  DriverObject = v9->DriverObject;
  v14 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  v15 = ndisMiniDriverList;
  v90 = (NdisWdfIdle *)ndisMiniDriverList;
  if ( ndisMiniDriverList )
  {
    do
    {
      if ( v15 == v9 )
      {
        break;
      }
      v15 = v15->NextDriver;
    }
    while ( v15 );
    v90 = (NdisWdfIdle *)v15;
  }
  KeReleaseSpinLock(&ndisMiniDriverListLock, v14);
  v11 = 2;
  v3 = v13;
  if ( v90 != (NdisWdfIdle *)v9 )
  {
    goto LABEL_7;
  }
  v11 = 3;
  if ( v9->MajorNdisVersion >= 6u && !a1[2].Data4[0] )
  {
    appended = -1073741491;
    goto LABEL_7;
  }
  v11 = 4;
  v16 = (**(unsigned __int16 **)a1[3].Data4 + 6139) & 0xFFFFFFF8;
  *(_QWORD *)&String.Length = 2621440LL;
  *(_QWORD *)&DestinationString.Length = 3932160LL;
  v17 = v16 + 8 * ndisMaxNumberOfProcessors;
  v93[0] = v17;
  String.Buffer = (wchar_t *)&v175;
  DestinationString.Buffer = (wchar_t *)&v176;
  RtlCopyUnicodeString(&DestinationString, &ndisFdoDeviceStr);
  appended = RtlIntegerToUnicodeString(_InterlockedIncrement((volatile signed __int32 *)&ndisFdoIndex), 0xAu, &String);
  if ( appended )
  {
    goto LABEL_167;
  }
  appended = RtlAppendUnicodeStringToString(&DestinationString, &String);
  if ( appended )
  {
    goto LABEL_167;
  }
  v18 = v9->Flags;
  if ( (v18 & 0x80u) != 0 )
  {
    Pool2 = (struct _NDIS_MINIPORT_BLOCK *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v17, 'wlDN');
    DeviceExtension = (char *)Pool2;
    if ( !Pool2 )
    {
LABEL_32:
      appended = -1073741670;
LABEL_33:
      v3 = v13;
      goto LABEL_7;
    }
    ndisMInitializeMiniportBlock(v9, Pool2, v17);
    _InterlockedOr((volatile signed __int32 *)DeviceExtension + 30, 0x100u);
    goto LABEL_47;
  }
  if ( (v18 & 0x40) == 0 )
  {
    v11 = 5;
    appended = IoCreateDevice(
                 DriverObject,
                 v17,
                 &DestinationString,
                 FILE_DEVICE_PHYSICAL_NETCARD,
                 FILE_DEVICE_SECURE_OPEN,
                 0,
                 &SourceDevice);
    v3 = v13;
    if ( appended < 0 )
    {
      goto LABEL_7;
    }
    v11 = 6;
    v27 = TargetDevice;
    v86 = 1;
    SourceDevice->Flags |= 0x10u;
    v27->Flags &= ~0x80u;
    SourceDevice->Flags |= 0x2000u;
    v91 = IoAttachDeviceToDeviceStack(SourceDevice, v27);
    if ( !v91 )
    {
      appended = -1073741823;
      goto LABEL_7;
    }
    DeviceExtension = (char *)SourceDevice->DeviceExtension;
    ndisMInitializeMiniportBlock(v9, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, v93[0]);
    goto LABEL_47;
  }
  v20 = *(_QWORD *)&a1[5].Data1;
  v95 = 0LL;
  *(_QWORD *)v93 = v9->CxBlock;
  appended = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _NDIS_MINIPORT_BLOCK **))(*(_QWORD *)v93 + 104LL))(
               v20,
               (unsigned int)v17,
               &v95);
  if ( appended )
  {
LABEL_167:
    v26 = 0LL;
    goto LABEL_168;
  }
  v21 = *(_QWORD *)v93;
  v22 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v93 + 64LL))(*(_QWORD *)&a1[5].Data1);
  v23 = *(_QWORD *)&a1[5].Data1;
  SourceDevice = v22;
  v24 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(__int64))(v21 + 72))(v23);
  DeviceExtension = (char *)v95;
  v91 = v24;
  ndisMInitializeMiniportBlock(v9, v95, v17);
  MakePoolPtrNP<NdisWdfIdle>(&v90);
  v25 = v90;
  if ( !v90 )
  {
    appended = -1073741670;
    wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset(&v90, 0LL);
    goto LABEL_33;
  }
  appended = NdisWdfIdle::Initialize(v90, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  if ( appended )
  {
    wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset(&v90, 0LL);
LABEL_40:
    v26 = v87;
    goto LABEL_168;
  }
  v90 = 0LL;
  wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset((NdisWdfIdle **)DeviceExtension + 761, v25);
  *((_QWORD *)DeviceExtension + 3) = *(_QWORD *)&a1[5].Data1;
  wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset(&v90, 0LL);
LABEL_47:
  if ( (v9->Flags & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)DeviceExtension + 30, 0x80u);
  }
  *(struct _GUID *)(DeviceExtension + 4008) = *a1;
  EventLog = ndisAllocateEventLog(2, 1);
  v29 = *(_GUID *)(DeviceExtension + 4008);
  v100.NamespaceType = ConfigKnobNamespaceNetworkInterfaceProfile;
  *((_QWORD *)DeviceExtension + 559) = EventLog;
  v100.ObjectId = v29;
  if ( DeviceExtension != (char *)-5920LL )
  {
    KnobNamespace::KnobNamespace(
      (KnobNamespace *)(DeviceExtension + 5920),
      (struct _DRIVER_OBJECT *)ndisDriverObject,
      &v100);
  }
  v106 = 0LL;
  v111 = 0LL;
  *(_OWORD *)(DeviceExtension + 6008) = 0LL;
  v116 = 900000LL;
  *(_OWORD *)(DeviceExtension + 6024) = 0LL;
  v118 = 60000LL;
  *(_OWORD *)(DeviceExtension + 6040) = 0LL;
  *((_QWORD *)DeviceExtension + 757) = 0LL;
  *((_DWORD *)DeviceExtension + 1516) = 0;
  *((_QWORD *)DeviceExtension + 751) = 60LL;
  Src[0] = L"Flags";
  Src[1] = DeviceExtension + 6012;
  v104 = L"MaxTimeAtDispatch";
  Src[2] = 1LL;
  v105 = DeviceExtension + 6016;
  v109 = L"DispatchTimeWarning";
  v110 = DeviceExtension + 6020;
  v114 = L"DispatchTimeWarningInterval";
  v115 = DeviceExtension + 6024;
  v120 = L"DpcWatchdogTimerThreshold";
  v121 = DeviceExtension + 6028;
  v122 = 80LL;
  v125 = 80LL;
  v126 = L"WorkerThreadPriority";
  v127 = DeviceExtension + 6032;
  v132 = L"MaxPacketsSendAtPassive";
  v133 = DeviceExtension + 6036;
  v137 = L"MaxPacketsSendCompleteAtPassive";
  v138 = DeviceExtension + 6044;
  v142 = L"MaxPacketsReceiveAtPassive";
  v143 = DeviceExtension + 6052;
  v124 = 1LL;
  v130 = 1LL;
  v147 = L"MaxPacketsReceiveCompleteAtPassive";
  v102 = 32;
  v103 = 0LL;
  v107 = 32;
  v108 = 0LL;
  v112 = 32;
  v113 = 0LL;
  v117 = 32;
  v119 = 1440000LL;
  v123 = 32;
  v128 = 10LL;
  v129 = 32;
  v131 = 15LL;
  v134 = 64LL;
  v135 = 32;
  v136 = 0LL;
  v139 = 64LL;
  v140 = 32;
  v141 = 0LL;
  v144 = 64LL;
  v145 = 32;
  v146 = 0LL;
  v150 = 32;
  v148 = DeviceExtension + 6060;
  v155 = 32;
  v152 = L"MaxPacketsSendAtDispatch";
  v153 = DeviceExtension + 6040;
  v157 = L"MaxPacketsSendCompleteAtDispatch";
  v158 = DeviceExtension + 6048;
  v162 = L"MaxPacketsReceiveAtDispatch";
  v163 = DeviceExtension + 6056;
  v167 = L"MaxPacketsReceiveCompleteAtDispatch";
  v160 = 32;
  v165 = 32;
  v170 = 32;
  v149 = 64LL;
  v154 = 64LL;
  v159 = 64LL;
  v164 = 64LL;
  v169 = 64LL;
  v168 = DeviceExtension + 6064;
  v151 = 0LL;
  v156 = 0LL;
  v161 = 0LL;
  v166 = 0LL;
  v171 = 0LL;
  if ( !Rtl::KArray<KnobDescriptor,1>::reserve((unsigned int *)DeviceExtension + 1498, 0xEuLL) )
  {
    goto LABEL_32;
  }
  v30 = *((unsigned int *)DeviceExtension + 1499);
  if ( (unsigned int)v30 < 0xE )
  {
    memset((void *)(*((_QWORD *)DeviceExtension + 750) + 48 * v30), 0, -48 * v30 + 672);
  }
  *((_DWORD *)DeviceExtension + 1499) = 14;
  v31 = *((unsigned int *)DeviceExtension + 1499);
  if ( !(_DWORD)v31
    || (memmove(*((void **)DeviceExtension + 750), Src, 48 * v31), (v33 = *((_DWORD *)DeviceExtension + 1499)) == 0) )
  {
    __fastfail(5u);
  }
  KnobNamespace::AddKnobCollection(
    (KnobNamespace *)(DeviceExtension + 5920),
    *((struct KnobDescriptor **)DeviceExtension + 750),
    v33,
    v32,
    0LL);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) != 0 )
  {
    IsDriverVerifying = (v9->Flags >> 1) & 1;
  }
  else
  {
    IsDriverVerifying = MmIsDriverVerifying(DriverObject);
  }
  if ( ndisVerifierNdisDispatch )
  {
    if ( IsDriverVerifying )
    {
      v11 = 1;
      appended = (*((__int64 (__fastcall **)(PDEVICE_OBJECT, char *, char *, char *))ndisVerifierNdisDispatch + 1))(
                   SourceDevice,
                   DeviceExtension,
                   DeviceExtension + 24,
                   DeviceExtension + 4968);
      if ( appended < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x45u,
            (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
            DeviceExtension);
        }
LABEL_64:
        v3 = v13;
        goto LABEL_7;
      }
    }
  }
  v35 = DeviceExtension + 3792;
  ndisSetDeviceNames(
    *(PCUNICODE_STRING *)a1[3].Data4,
    (PUNICODE_STRING)DeviceExtension + 238,
    (struct _UNICODE_STRING *)DeviceExtension + 237,
    (wchar_t *)DeviceExtension + 3064);
  v36 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, DestinationString.Length + 2LL, 'naDN');
  *((_QWORD *)DeviceExtension + 526) = v36;
  if ( !v36 )
  {
    v11 = 1;
    goto LABEL_32;
  }
  *((_WORD *)DeviceExtension + 2101) = DestinationString.Length + 2;
  RtlCopyUnicodeString((PUNICODE_STRING)(DeviceExtension + 4200), &DestinationString);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) == 0 )
  {
    *((_QWORD *)DeviceExtension + 479) = TargetDevice;
    *((_QWORD *)DeviceExtension + 478) = SourceDevice;
    *((_QWORD *)DeviceExtension + 480) = v91;
    DriverObject = 0LL;
    v37 = wil::out_param<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>(
            (__int64)v172,
            (__int64)&DriverObject);
    DevicePropertyData = ndisMiniportQueryDevicePropertyData(
                           (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
                           v38,
                           (wchar_t **)(v37 + 8));
    wil::details::out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>::~out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>((__int64)v172);
    if ( !DevicePropertyData )
    {
      *((_QWORD *)DeviceExtension + 672) = DriverObject;
      DriverObject = 0LL;
    }
    No = mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30);
    v11 = 8;
    appended = IoRegisterDeviceInterface(
                 *((PDEVICE_OBJECT *)DeviceExtension + 479),
                 &GUID_DEVINTERFACE_NET,
                 (PUNICODE_STRING)((unsigned __int64)(DeviceExtension + 3792) & -(__int64)(No < 0)),
                 (PUNICODE_STRING)(DeviceExtension + 4152));
    if ( appended < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x46u,
          (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
          DeviceExtension);
      }
      if ( (Microsoft_Windows_NDISEnableBits & 0x40) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          v41,
          &AddDeviceFailed,
          (const GUID *)&NDIS_PROVIDER_ID,
          appended,
          1,
          (char)DeviceExtension);
      }
      wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&DriverObject, 0LL);
      goto LABEL_64;
    }
    appended = IoSetDeviceInterfacePropertyData(
                 (PUNICODE_STRING)(DeviceExtension + 4152),
                 &DEVPKEY_NetworkInterface_Guid,
                 0,
                 1u,
                 0xDu,
                 0x10u,
                 DeviceExtension + 4008);
    if ( appended )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x47u,
          (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
          DeviceExtension);
      }
      wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&DriverObject, 0LL);
      goto LABEL_40;
    }
    v82 = 1;
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::reset((void **)&DriverObject, 0LL);
    v35 = DeviceExtension + 3792;
  }
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) != 0LL
    || (mem::ReadNoFence<unsigned long,void>(v42) & 0x100) != 0 )
  {
    *(_QWORD *)&DeviceName.Length = 8912896LL;
    DeviceName.Buffer = (wchar_t *)&v177;
    appended = RtlUnicodeStringPrintf(&DeviceName, L"\\Device\\lwm\\NetworkInterface\\%wZ", v35);
    if ( appended )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x48u,
          (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
          DeviceExtension);
        goto LABEL_40;
      }
      goto LABEL_167;
    }
    v11 = 7;
    if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) == 0LL
      || (v44 = mem::ReadNoFence<unsigned long,void>(v43),
          p_DeviceName = (UNICODE_STRING *)(DeviceExtension + 4152),
          (v44 & 0x100) != 0) )
    {
      p_DeviceName = &DeviceName;
    }
    appended = IoCreateSymbolicLink((PUNICODE_STRING)(DeviceExtension + 4200), p_DeviceName);
    if ( appended )
    {
      v46 = &WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x49u,
          (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
          DeviceExtension);
      }
      if ( (Microsoft_Windows_NDISEnableBits & 0x40) == 0 )
      {
        goto LABEL_40;
      }
      *(_DWORD *)Exclusive = (_DWORD)DeviceExtension;
      DeviceCharacteristics[0] = 65538;
      goto LABEL_94;
    }
    v83 = 1;
  }
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) == 0LL
    || (v48 = (mem::ReadNoFence<unsigned long,void>(v47) & 0x100) != 0,
        v49 = (UNICODE_STRING *)(DeviceExtension + 4152),
        v48) )
  {
    v49 = (UNICODE_STRING *)(DeviceExtension + 4200);
  }
  v11 = 7;
  appended = IoCreateSymbolicLink(*(PUNICODE_STRING *)a1[3].Data4, v49);
  if ( appended )
  {
    v46 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x4Au,
        (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
        DeviceExtension);
    }
    if ( (Microsoft_Windows_NDISEnableBits & 0x40) == 0 )
    {
      goto LABEL_40;
    }
    *(_DWORD *)Exclusive = (_DWORD)DeviceExtension;
    DeviceCharacteristics[0] = 65539;
LABEL_94:
    McTemplateK0qqq_EtwWriteTransfer(
      (__int64)v46,
      &AddDeviceFailed,
      (const GUID *)&NDIS_PROVIDER_ID,
      appended,
      DeviceCharacteristics[0],
      Exclusive[0]);
    goto LABEL_40;
  }
  v84 = 1;
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) == 0 )
  {
    *((_QWORD *)DeviceExtension + 620) = 0LL;
    v50 = *(_QWORD *)&a1[3].Data1;
    if ( v50 && *(_WORD *)v50 )
    {
      ndisQueryDeviceFlags(*(const wchar_t **)(v50 + 8), (unsigned __int64 *)DeviceExtension + 620);
    }
    if ( a1[4].Data4[0] )
    {
      *((_DWORD *)DeviceExtension + 31) |= 0x2000u;
    }
    if ( a1[4].Data4[1] )
    {
      *((_DWORD *)DeviceExtension + 31) |= 2u;
    }
    if ( a1[4].Data4[2] )
    {
      *((_DWORD *)DeviceExtension + 31) |= 0x200000u;
    }
    if ( a1[4].Data4[0] )
    {
      v11 = 4;
      v96 = 0LL;
      appended = ndisQueryReferenceBusInterface(TargetDevice, (PVOID *)&v96);
      if ( appended < 0 )
      {
        goto LABEL_33;
      }
      *((_QWORD *)DeviceExtension + 498) = v96;
    }
    v11 = 4;
    appended = ndisCreateSecurityDescriptor(
                 *((PVOID *)DeviceExtension + 478),
                 (PSECURITY_DESCRIPTOR *)DeviceExtension + 473,
                 5);
    v3 = v13;
    if ( appended < 0 )
    {
      goto LABEL_7;
    }
  }
  v11 = 4;
  appended = ndisCreateAdapterInstanceName(
               (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
               (struct _UNICODE_STRING **)DeviceExtension + 482,
               (struct _UNICODE_STRING **)DeviceExtension + 551);
  v3 = v13;
  if ( appended < 0 )
  {
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v51,
      0xDu,
      0x4Bu,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      (char)DeviceExtension,
      *((unsigned __int16 **)DeviceExtension + 482));
  }
  if ( (Microsoft_Windows_NDISEnableBits & 0x20) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(v52, &AddDevice, v7, *(const wchar_t **)(*((_QWORD *)DeviceExtension + 482) + 8LL));
  }
  *((_DWORD *)DeviceExtension + 1015) = 1;
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::operator=(
    (void **)DeviceExtension + 522,
    (void **)a1[3].Data4);
  v53 = ndisInitializeConfiguration((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, *(const WCHAR **)a1[1].Data4);
  if ( v53 )
  {
    appended = NdisConvertNdisStatusToNtStatus(v53);
    v26 = 0LL;
    goto LABEL_168;
  }
  Ndis::BindEngine::Initialize(
    (Ndis::BindEngine *)(DeviceExtension + 5120),
    (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) != 0LL
    && (mem::ReadNoFence<unsigned long,void>(v54) & 0x100) == 0 )
  {
    Ndis::BindEngine::BeginPolicyUpdates((Ndis::BindEngine *)(DeviceExtension + 5120));
    if ( Ndis::BindState::SetPause((Ndis::BindState *)(DeviceExtension + 5048), DatapathPaused, PauseReason_Wdf) )
    {
      memset(v173, 0, sizeof(v173));
      if ( (unsigned __int8)byte_140132DC3 >= 4u )
      {
        ndisGetBindLinkNameForTracing(
          (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
          (struct NDIS_PNPTRACE_LOCALS *)v173);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v55,
            0x1Cu,
            0x4Cu,
            (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
            *(unsigned __int16 **)&v173[8],
            *(_QWORD *)v173);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(DeviceExtension + 5120), v55);
  }
  v80 = 1;
  appended = ndisPDReadKeywords((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  v3 = v13;
  if ( appended < 0 )
  {
    goto LABEL_7;
  }
  ndisMFindNumaDistances((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  ndisReadRssKeywords((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  if ( v9->AddDeviceHandler )
  {
    v11 = 10;
    v56 = ndisMInvokeAddDevice((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
    if ( v56 )
    {
      appended = NdisConvertNdisStatusToNtStatus(v56);
      goto LABEL_40;
    }
    v81 = 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Du,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      v9,
      DeviceExtension);
  }
  if ( (v9->Flags & 1) != 0 && (unsigned __int8)DeviceExtension[32] >= 6u )
  {
    v57 = (_DWORD *)*((_QWORD *)DeviceExtension + 471);
    if ( !v57 )
    {
      appended = -1073741823;
LABEL_143:
      v11 = 3;
      goto LABEL_7;
    }
    if ( *v57 > 1u )
    {
      appended = -1073741637;
      goto LABEL_143;
    }
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(a1);
  v87 = InterfaceByInterfaceGuid;
  v60 = InterfaceByInterfaceGuid;
  if ( !InterfaceByInterfaceGuid )
  {
    goto LABEL_149;
  }
  if ( InterfaceByInterfaceGuid->NetLuid.Value != *(_QWORD *)&a1[1].Data1 )
  {
    v60 = 0LL;
    v87 = 0LL;
LABEL_149:
    appended = -1073741072;
  }
  KeReleaseSpinLock(&ndisIfListLock, v59);
  v11 = 4;
  if ( appended )
  {
    goto LABEL_40;
  }
  ndisMUpdateHiddenFlag((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, a1[4].Data4[3]);
  ndisIfUpdateInterfaceHiddenFlag(v60, a1[4].Data4[3]);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) != 0LL
    && (mem::ReadNoFence<unsigned long,void>(v61) & 0x100) == 0 )
  {
    if ( !a1[5].Data4[0] )
    {
      *((_DWORD *)DeviceExtension + 142) |= 8u;
    }
    if ( !v87->IsWDFMiniportInterface )
    {
      appended = -1073741811;
      goto LABEL_33;
    }
    memset(v174, 0, 0x58uLL);
    v62 = *(_OWORD *)(DeviceExtension + 4008);
    DWORD2(v174[1]) = v87->MediaType;
    v63 = *(void **)&a1[5].Data1;
    *(_QWORD *)&v174[1] = v87->NetLuid.Value;
    v64 = *((_QWORD *)DeviceExtension + 470);
    v174[0] = v62;
    v174[2] = *((_OWORD *)DeviceExtension + 237);
    v65 = *(_OWORD *)(v64 + 872);
    v66 = (__int128 *)*((_QWORD *)DeviceExtension + 482);
    v174[4] = v65;
    v67 = *v66;
    *(_QWORD *)&v174[5] = DeviceExtension + 6008;
    CxBlock = v9->CxBlock;
    v174[3] = v67;
    CxBlock->Chars.EvtCxMiniportCompleteAdd(v63, (_NDIS_WDF_COMPLETE_ADD_PARAMS *)v174);
  }
  v26 = v87;
  updated = ndisIfUpdateInterfaceOnAddDevice(v87, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  if ( updated || (v85 = 1, (updated = ndisAllocateDefaultQueue((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension)) != 0) )
  {
    appended = NdisConvertNdisStatusToNtStatus(updated);
  }
  else
  {
    v70 = ndisRegisterMiniportTriageData((_LIST_ENTRY *)DeviceExtension);
    appended = v70;
    if ( !v70 )
    {
      if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) == 0 )
      {
        _InterlockedOr(v76, 0);
        SourceDevice->Flags &= ~0x80u;
      }
      goto LABEL_169;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObject) = v70;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x4Eu,
        (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
        DeviceExtension,
        DeviceObject);
    }
  }
LABEL_168:
  v3 = v13;
  if ( appended < 0 )
  {
    goto LABEL_7;
  }
LABEL_169:
  if ( dword_1401227E8 )
  {
    LOBYTE(v7) = v13;
    NdisTraceLoggingDeviceAddSuccess((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, v26, v7);
  }
  *((_DWORD *)DeviceExtension + 1042) = *(_DWORD *)&a1[2].Data4[4];
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::operator=(
    (void **)DeviceExtension + 523,
    (void **)&a1[4]);
  v71 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
  *((_QWORD *)DeviceExtension + 481) = ndisMiniportList;
  ndisMiniportList = (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension;
  KeReleaseSpinLock(&ndisMiniportListLock, v71);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v72,
      9u,
      0x51u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      (char)DeviceExtension,
      *((unsigned __int16 **)DeviceExtension + 482));
  }
  ndisLogMiniportEvent((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, 0x1Fu);
  if ( v99 )
  {
    *v99 = DeviceExtension;
  }
LABEL_188:
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(DeviceObject) = appended;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x52u,
      (LPGUID)&WPP_65f0b2bb198f31f51fc888d16a8574c1_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
  return (unsigned int)appended;
}

/*
 * XREFs of DpiFdoStartAdapter
 * Callers:
 *     DpiFdoStartNonLdaAdapter
 *     DpiLdaStartAdapterInChain
 * Callees:
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiFdoCleanupFeatureDatabase@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DpiFdoInitializePanelBufferControl@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiFdoSetAdapterLuid@@YAJPEAU_FDO_CONTEXT@@@Z
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?LogAdapterStartTelemetry@@YAXPEAU_FDO_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?MonitorInitializeAdapterDone@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?StartRuntimePowerManagement@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiDxgkDdiStartDevice
 *     DpiDxgkDdiStopDevice
 *     DpiFdoCleanupDisplayDiagnostics
 *     DpiFdoCleanupDP
 *     DpiFdoCleanupGpuVirtualization
 *     DpiFdoCleanupMipiDsi
 *     DpiFdoConnectInterrupt
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoDisconnectInterrupt
 *     DpiFdoEnumChildDevices
 *     DpiFdoInitializeDisplayDiagnostics
 *     DpiFdoInitializeDP
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoInitializeMipiDsi
 *     DpiFdoIsCompatibleWithHighResolutionBoot
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     DpiFdoOpenDeviceFileObjectIfNeeded
 *     DpiFdoRemoveChildDescriptors
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiFeatureStartDevice
 *     DpiGetDevicePropertyString
 *     DpiHybridInternalPanelOverride
 *     DpiKsrGetSavedAdapterState
 *     DpiKsrIsSoftBoot
 *     DpiKsrRestoreAdapterDriverState
 *     DpiMdmProcessAdapterBrightness
 *     DpiMdmProcessStartAdapter
 *     DpiMiracastDdiMiracastQueryCaps
 *     DpiOpenPnpRegistryKey
 *     DpiQueryMiniportInterface
 *     DpiReleaseCoreSyncAccessSafe
 *     DpiRemoveAdapter
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireAdapterFdoReference
 *     DxgkAcquireGdiViewIds
 *     DxgkAddAdapter
 *     DxgkCommitGdiViewIds
 *     DxgkDiagCalcDuration1us
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkReleaseAdapterFdoReference
 *     DxgkReleaseGdiViewId
 *     DxgkRetrieveStringFromRegistry
 *     Feature_LegacyHPDFiltering__private_IsEnabledPreCheck
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline
 *     Feature_SupportWaitWakeForPowerRuntimeD3__private_IsEnabledPreCheck
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NotifyUserMSBDAIfApplicable
 *     SendBDDDiagTelemetry
 */

__int64 __fastcall DpiFdoStartAdapter(
        struct _DEVICE_OBJECT *a1,
        char a2,
        _QWORD *a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7)
{
  char v8; // bl
  __int64 v9; // rsi
  int v10; // edi
  char *DeviceExtension; // r15
  __int64 v12; // r12
  int MiniportInterface; // r14d
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 (__fastcall *v19)(_QWORD, _QWORD); // rax
  int v20; // eax
  __int64 v21; // r14
  int v22; // eax
  char v23; // dl
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // eax
  bool v30; // cf
  bool v31; // zf
  NTSTATUS v32; // eax
  NTSTATUS LocallyUniqueId; // eax
  int v34; // eax
  int SavedAdapterState; // eax
  int v36; // eax
  int started; // eax
  _DWORD *Pool2; // rbx
  unsigned int v39; // ecx
  int v40; // eax
  int v41; // edx
  __int128 v42; // xmm0
  int DevicePropertyString; // eax
  unsigned int v44; // eax
  int v45; // eax
  _BYTE *v46; // rbx
  int v47; // eax
  struct _LUID *v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // eax
  PVOID v52; // rax
  int v53; // eax
  char v54; // dl
  _BYTE *v55; // rcx
  char v56; // cl
  _QWORD *v57; // rcx
  __int64 v58; // rcx
  unsigned __int8 v59; // r8
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rdx
  int v63; // eax
  int v64; // eax
  int RelatedObjects; // eax
  __int64 v66; // rdx
  __int64 v67; // r8
  int Caps; // eax
  int v69; // eax
  __int64 v70; // rdx
  __int64 v71; // r8
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rax
  int v75; // eax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // rax
  PIO_WORKITEM WorkItem; // rax
  NTSTATUS v80; // eax
  int v81; // eax
  char v82; // bl
  int v83; // eax
  int v84; // eax
  BOOLEAN v85; // dl
  NTSTATUS v86; // eax
  int v87; // eax
  BOOLEAN v88; // dl
  NTSTATUS v89; // eax
  int v90; // eax
  __int64 v91; // rcx
  __int64 v92; // rbx
  bool IsPostDevice; // al
  __int64 v94; // rcx
  int v95; // edx
  unsigned int v96; // eax
  __int64 v97; // r8
  unsigned int v98; // ebx
  int v99; // r9d
  _DEVICE_OBJECT *v100; // rcx
  int v101; // eax
  int v102; // edi
  POHANDLE v103; // rcx
  void (__fastcall *v104)(_QWORD); // rax
  __int64 v105; // rcx
  __int64 v106; // r8
  char v107; // al
  _QWORD *DiagnosticInfoArgs; // rax
  _QWORD *v109; // rdi
  __int64 v110; // rax
  __int64 v111; // rdi
  __int64 v112; // rcx
  __int64 (__fastcall *v113)(__int64, _QWORD); // rax
  int v114; // eax
  __int64 (__fastcall *v115)(__int64, __int128 *); // rax
  __int64 v116; // rcx
  int v117; // eax
  _DWORD *v118; // rax
  _DWORD *v119; // r12
  __int64 v120; // rax
  int v121; // eax
  __int64 v122; // rdx
  __int64 v123; // rax
  _DWORD *v124; // rax
  _DWORD *v125; // rbx
  int v126; // eax
  int v128; // [rsp+20h] [rbp-E0h]
  int v129; // [rsp+20h] [rbp-E0h]
  int v130; // [rsp+20h] [rbp-E0h]
  char v131; // [rsp+50h] [rbp-B0h]
  char v132; // [rsp+51h] [rbp-AFh]
  char v133; // [rsp+52h] [rbp-AEh]
  bool v134; // [rsp+52h] [rbp-AEh]
  char v135; // [rsp+53h] [rbp-ADh]
  char v136; // [rsp+54h] [rbp-ACh]
  char v137; // [rsp+55h] [rbp-ABh]
  char v138; // [rsp+56h] [rbp-AAh]
  unsigned int v141; // [rsp+58h] [rbp-A8h]
  int v142; // [rsp+58h] [rbp-A8h]
  PVOID v143; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  int v145; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v146[3]; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  ULONG64 TickCountQuad; // [rsp+88h] [rbp-78h] BYREF
  int v149; // [rsp+90h] [rbp-70h] BYREF
  __int64 v150; // [rsp+98h] [rbp-68h]
  char v151; // [rsp+A0h] [rbp-60h]
  __int64 v152; // [rsp+A8h] [rbp-58h]
  __int64 v153; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v154; // [rsp+B8h] [rbp-48h]
  _QWORD *v155; // [rsp+C0h] [rbp-40h]
  char *v156; // [rsp+C8h] [rbp-38h]
  __int64 v157; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v159[10]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v160; // [rsp+140h] [rbp+40h] BYREF
  __int64 v161; // [rsp+150h] [rbp+50h]
  _OWORD v162[2]; // [rsp+158h] [rbp+58h] BYREF
  __int128 v163; // [rsp+178h] [rbp+78h] BYREF
  __int64 v164; // [rsp+188h] [rbp+88h]
  _OWORD v165[2]; // [rsp+190h] [rbp+90h] BYREF

  v152 = a6;
  v8 = a2;
  v155 = a7;
  v9 = 0LL;
  memset(v162, 0, 28);
  Handle = 0LL;
  DestinationString = 0LL;
  v10 = 0;
  v154 = a3;
  DeviceExtension = (char *)a1->DeviceExtension;
  v133 = 0;
  v138 = 0;
  v31 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  v12 = *((_QWORD *)DeviceExtension + 5);
  v157 = v12;
  v132 = 0;
  v135 = 0;
  v131 = 0;
  v136 = 0;
  v137 = 0;
  v143 = 0LL;
  TickCountQuad = SharedUserData.TickCountQuad;
  v156 = DeviceExtension;
  if ( v31 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v9 = (__int64)DeviceExtension;
    if ( *(_BYTE *)(v12 + 134) )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            *((_QWORD *)DeviceExtension + 3),
                            (__int128 *)&GUID_DEVINTERFACE_INDIRECT_DISP_KMD,
                            112,
                            3,
                            v128,
                            (__int64)(DeviceExtension + 1000));
      if ( MiniportInterface >= 0 )
      {
        if ( v152 )
        {
          v19 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)DeviceExtension + 131);
          if ( v19 )
          {
            v20 = v19(*((_QWORD *)DeviceExtension + 126), a5);
            LODWORD(v21) = v20;
            if ( v20 < 0 )
            {
              WdLogSingleEntry2(2LL, *((_QWORD *)DeviceExtension + 131), v20);
              WdLogGlobalForLineNumber = 15005;
              v10 = 25;
              goto LABEL_240;
            }
            goto LABEL_7;
          }
        }
      }
      else
      {
        memset(DeviceExtension + 1000, 0, 0x70uLL);
      }
      if ( MiniportInterface >= 0 )
      {
LABEL_7:
        memset(v159, 0, sizeof(v159));
        if ( (int)DpiQueryMiniportInterface(
                    *((_QWORD *)DeviceExtension + 3),
                    (__int128 *)&GUID_DEVINTERFACE_DOD_EXTENDED,
                    80,
                    1,
                    v129,
                    (__int64)v159) >= 0
          && LODWORD(v159[0]) == 65616 )
        {
          if ( v159[4] )
          {
            v14 = v159[5];
            if ( v159[5] )
            {
              v15 = v159[6];
              if ( v159[6] )
              {
                v16 = v159[7];
                if ( v159[7] )
                {
                  v17 = v159[8];
                  if ( v159[8] )
                  {
                    v18 = v159[9];
                    if ( v159[9] )
                    {
                      *(_QWORD *)(v12 + 1008) = v159[4];
                      *(_QWORD *)(v12 + 1088) = v14;
                      *(_QWORD *)(v12 + 1128) = v15;
                      *(_QWORD *)(v12 + 1136) = v16;
                      *(_QWORD *)(v12 + 1312) = v17;
                      *(_QWORD *)(v12 + 1096) = v18;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else
    {
      memset(DeviceExtension + 1000, 0, 0x70uLL);
    }
    *((_DWORD *)DeviceExtension + 1030) = 0;
    v8 = a2;
  }
  v22 = DpiFdoConnectInterrupt(a1);
  LODWORD(v21) = v22;
  if ( v22 == -1073741275 )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15079;
  }
  else
  {
    if ( v22 < 0 )
    {
      WdLogSingleEntry1(2LL, v22);
      WdLogGlobalForLineNumber = 15092;
      v10 = 10;
      goto LABEL_240;
    }
    v133 = 1;
  }
  if ( DpiFdoIsPostDevice((__int64)a1) )
  {
    if ( DeviceExtension[1155] == v23 && v8 && byte_14016BF15 && !DpiFdoIsCompatibleWithHighResolutionBoot(v24) )
    {
      v149 = -1;
      v150 = 0LL;
      if ( (qword_1401694D0 & 2) != 0 )
      {
        v151 = 1;
        v149 = 8006;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerEnter, v26, 8006);
        }
      }
      else
      {
        v151 = 0;
      }
      DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v149, 8006);
      memset(v165, 0, sizeof(v165));
      LODWORD(v165[0]) = 18;
      x86BiosCall(16LL, (__int64)v165);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v149);
      if ( v151 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v149);
      }
    }
    if ( v9 )
    {
      v29 = *(_DWORD *)(v12 + 28);
      if ( byte_14016BF15 )
      {
        v30 = v29 < 0x300E;
        v31 = v29 == 12302;
      }
      else
      {
        v30 = v29 < 0x2005;
        v31 = v29 == 8197;
      }
      *(_BYTE *)(v9 + 4040) = *(_BYTE *)(v9 + 4040) & 0xFB | (4 * (!v30 && !v31));
    }
  }
  for ( *(_QWORD *)&v146[1] = 0LL; ; *(_QWORD *)&v146[1] = 0LL )
  {
    v32 = ExUuidCreate((UUID *)(DeviceExtension + 2680));
    LODWORD(v21) = v32;
    if ( v32 >= 0 )
    {
      break;
    }
    if ( v32 != STATUS_RETRY )
    {
      WdLogSingleEntry1(2LL, v32);
      WdLogGlobalForLineNumber = 15166;
      v10 = 8;
      goto LABEL_240;
    }
    *(_QWORD *)&v146[1] = -10000LL;
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&v146[1]);
  }
  LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)DeviceExtension + 337);
  LODWORD(v21) = LocallyUniqueId;
  if ( LocallyUniqueId < 0 )
  {
    WdLogSingleEntry1(2LL, LocallyUniqueId);
    WdLogGlobalForLineNumber = 15192;
    v10 = 7;
    goto LABEL_240;
  }
  if ( v9 )
  {
    if ( DpiKsrIsSoftBoot() )
    {
      v34 = DpiKsrRestoreAdapterDriverState((struct _FDO_CONTEXT *)v9);
      if ( v34 >= 0 )
      {
        v145 = 0;
        v153 = 0LL;
        SavedAdapterState = DpiKsrGetSavedAdapterState((__int64)a1, (__int64)&v145, (__int64)&v153);
        if ( SavedAdapterState < 0 )
        {
          WdLogSingleEntry1(2LL, SavedAdapterState);
          WdLogGlobalForLineNumber = 15227;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v34);
        WdLogGlobalForLineNumber = 15213;
      }
    }
    v36 = DpiFdoSetAdapterLuid((struct _FDO_CONTEXT *)v9);
    if ( v36 < 0 )
    {
      WdLogSingleEntry1(2LL, v36);
      WdLogGlobalForLineNumber = 15241;
    }
    started = DpiFeatureStartDevice((__int64)a1);
    LODWORD(v21) = started;
    if ( started < 0 )
    {
      WdLogSingleEntry1(2LL, started);
      WdLogGlobalForLineNumber = 15253;
      v10 = 12;
      goto LABEL_240;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x240uLL, 'trpD');
  if ( !Pool2 )
  {
    LODWORD(v21) = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 15270;
    v10 = 9;
    goto LABEL_240;
  }
  v39 = *(_DWORD *)(v12 + 28);
  Pool2[1] = 0;
  if ( v39 >= 0xD001 )
  {
    *Pool2 = 576;
LABEL_67:
    v40 = *((_DWORD *)DeviceExtension + 687);
    goto LABEL_86;
  }
  v40 = 40971;
  if ( v39 > 0xA00B )
  {
    *Pool2 = 480;
    goto LABEL_67;
  }
  v41 = 36870;
  if ( v39 > 0x9006 )
  {
    *Pool2 = 464;
    goto LABEL_86;
  }
  v40 = 32769;
  if ( v39 > 0x8001 )
  {
    *Pool2 = 456;
LABEL_84:
    v40 = v41;
    goto LABEL_86;
  }
  v41 = 28682;
  if ( v39 > 0x700A )
  {
    *Pool2 = 368;
    goto LABEL_86;
  }
  v40 = 24579;
  if ( v39 > 0x6003 )
  {
    *Pool2 = 360;
    goto LABEL_84;
  }
  v41 = 20515;
  if ( v39 > 0x5023 )
  {
    *Pool2 = 328;
    goto LABEL_86;
  }
  v40 = 16387;
  if ( v39 > 0x4003 )
  {
    *Pool2 = 312;
    goto LABEL_84;
  }
  v41 = 12302;
  if ( v39 > 0x300E )
  {
    *Pool2 = 264;
    goto LABEL_86;
  }
  v40 = 8197;
  if ( v39 > 0x2005 )
  {
    *Pool2 = 256;
    goto LABEL_84;
  }
  *Pool2 = 184;
LABEL_86:
  Pool2[1] = v40;
  *((_QWORD *)Pool2 + 2) = DpEvalAcpiMethod;
  *((_QWORD *)Pool2 + 3) = &DpGetDeviceInformation;
  *((_QWORD *)Pool2 + 4) = DpIndicateChildStatus;
  *((_QWORD *)Pool2 + 5) = &DpMapMemory;
  *((_QWORD *)Pool2 + 6) = DpQueueDpc;
  *((_QWORD *)Pool2 + 7) = DpQueryServices;
  *((_QWORD *)Pool2 + 8) = DpReadDeviceSpace;
  *((_QWORD *)Pool2 + 9) = DpSynchronizeExecution;
  *((_QWORD *)Pool2 + 10) = DpUnmapMemory;
  *((_QWORD *)Pool2 + 11) = DpWriteDeviceSpace;
  *((_QWORD *)Pool2 + 12) = DpIsDevicePresent;
  *((_QWORD *)Pool2 + 13) = DxgGetHandleDataCB;
  *((_QWORD *)Pool2 + 14) = DxgGetHandleParentCB;
  *((_QWORD *)Pool2 + 15) = DxgEnumHandleChildrenCB;
  *((_QWORD *)Pool2 + 16) = DxgNotifyInterruptCB;
  *((_QWORD *)Pool2 + 17) = DxgNotifyDpcCB;
  *((_QWORD *)Pool2 + 18) = DxgMiniportQueryVidPnInterfaceCB;
  *((_QWORD *)Pool2 + 19) = DxgMiniportQueryMonitorInterfaceCB;
  *((_QWORD *)Pool2 + 20) = DxgGetCaptureAddressCB;
  *((_QWORD *)Pool2 + 21) = DxgLogEtwEventCb;
  *((_QWORD *)Pool2 + 22) = DpExcludeAdapterAccess;
  *((_QWORD *)Pool2 + 23) = DxgCreateContextAllocationCB;
  *((_QWORD *)Pool2 + 24) = DxgDestroyContextAllocationCB;
  *((_QWORD *)Pool2 + 25) = &DxgSetPowerComponentActiveCB;
  *((_QWORD *)Pool2 + 26) = DxgSetPowerComponentIdleCB;
  *((_QWORD *)Pool2 + 28) = DxgkPowerRuntimeControlRequestCB;
  *((_QWORD *)Pool2 + 29) = DxgkSetPowerComponentLatencyCB;
  *((_QWORD *)Pool2 + 30) = DxgkSetPowerComponentResidencyCB;
  *((_QWORD *)Pool2 + 31) = DxgkCompleteFStateTransitionCB;
  *((_QWORD *)Pool2 + 32) = DxgkCompletePStateTransitionCB;
  *((_QWORD *)Pool2 + 27) = DpAcquirePostDisplayOwnership;
  *((_QWORD *)Pool2 + 33) = DxgkMapContextAllocationCB;
  *((_QWORD *)Pool2 + 34) = DxgkUpdateContextAllocationCB;
  *((_QWORD *)Pool2 + 35) = DxgkReserveGpuVirtualAddressRangeCB;
  *((_QWORD *)Pool2 + 36) = DxgkAcquireHandleDataCB;
  *((_QWORD *)Pool2 + 37) = DxgkReleaseHandleDataCB;
  *((_QWORD *)Pool2 + 38) = DxgkHardwareContentProtectionTeardownCB;
  *((_QWORD *)Pool2 + 39) = DxgkMultiPlaneOverlayDisabledCB;
  *((_QWORD *)Pool2 + 40) = DxgkMitigatedRangeUpdateCB;
  *((_QWORD *)Pool2 + 1) = a1;
  *((_QWORD *)Pool2 + 42) = DpIndicateConnectorChange;
  LODWORD(v162[0]) = 32;
  v42 = *(_OWORD *)(DeviceExtension + 2680);
  *((_QWORD *)Pool2 + 43) = DxgkUnblockUEFIFrameBufferRangesCB;
  *((_QWORD *)Pool2 + 44) = DpAcquirePostDisplayOwnership2;
  *((_QWORD *)Pool2 + 45) = DxgkSetProtectedSessionStatusCB;
  *((_QWORD *)Pool2 + 56) = DxgkCbReportDiagnostic;
  *((_QWORD *)Pool2 + 41) = DxgkInvalidateHwContextCB;
  *((_QWORD *)Pool2 + 57) = DxgkSignalEventCB;
  *((_QWORD *)Pool2 + 58) = DpIsFeatureEnabled;
  *((_QWORD *)Pool2 + 59) = DpSaveMemoryForHotUpdateCB;
  *((_QWORD *)Pool2 + 60) = DxgkNotifyCursorSupportChangeCB;
  *((_QWORD *)Pool2 + 61) = DpQueryFeatureSupport;
  *((_QWORD *)Pool2 + 50) = DxgkPinFrameBufferForSaveCB;
  *((_QWORD *)Pool2 + 51) = DxgkUnpinFrameBufferForSaveCB;
  *((_QWORD *)Pool2 + 52) = DxgkMapFrameBufferPointerCB;
  *((_QWORD *)Pool2 + 53) = DxgkUnmapFrameBufferPointerCB;
  *((_QWORD *)Pool2 + 46) = DxgkAllocateContiguousMemoryCB;
  *((_QWORD *)Pool2 + 47) = DxgkFreePagesFromMdlCB;
  *((_QWORD *)Pool2 + 48) = DxgkAllocatePagesForMdlCB;
  *((_QWORD *)Pool2 + 49) = DxgkFreePagesFromMdlCB;
  *((_QWORD *)Pool2 + 54) = DxgkMapMdlToIoMmuCB;
  *((_QWORD *)Pool2 + 55) = DxgkUnmapMdlFromIoMmuCB;
  *((_QWORD *)Pool2 + 62) = DxgkCreatePhysicalMemoryObjectCB;
  *((_QWORD *)Pool2 + 63) = DxgkDestroyPhysicalMemoryObjectCB;
  *((_QWORD *)Pool2 + 64) = DxgkMapPhysicalMemoryCB;
  *((_QWORD *)Pool2 + 65) = DxgkUnmapPhysicalMemoryCB;
  *((_QWORD *)Pool2 + 66) = DxgkAllocateAdlCB;
  *((_QWORD *)Pool2 + 67) = DxgkFreeAdlCB;
  *((_QWORD *)Pool2 + 68) = DxgkOpenPhysicalMemoryObjectCB;
  *((_QWORD *)Pool2 + 69) = DxgkClosePhysicalMemoryObjectCB;
  *((_QWORD *)Pool2 + 70) = DxgkPinFrameBufferForSave2CB;
  *((_QWORD *)Pool2 + 71) = DxgkDisconnectDoorbellCB;
  *(_OWORD *)((char *)v162 + 4) = v42;
  *(_QWORD *)((char *)&v162[1] + 4) = *((_QWORD *)DeviceExtension + 337);
  qword_14016C328 = (__int64)KeGetCurrentThread();
  qword_14016C330 = (__int64)a1;
  v21 = (int)DpiDxgkDdiStartDevice(
               v12,
               *((_QWORD *)DeviceExtension + 6),
               (unsigned int *)v162,
               (__int64)Pool2,
               (_DWORD *)DeviceExtension + 677,
               (_DWORD *)DeviceExtension + 676);
  ExFreePoolWithTag(Pool2, 'trpD');
  qword_14016C330 = 0LL;
  qword_14016C328 = 0LL;
  if ( (int)v21 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v12 + 152), v21);
    WdLogGlobalForLineNumber = 15525;
    if ( (_DWORD)v21 == -1071775735 )
    {
      v146[0] = 0;
      P = 0LL;
      if ( !DpiFdoIsPostDevice((__int64)a1) )
      {
        v10 = 14;
        goto LABEL_240;
      }
      DevicePropertyString = DpiGetDevicePropertyString(
                               *((PDEVICE_OBJECT *)DeviceExtension + 19),
                               DevicePropertyHardwareID,
                               POOL_FLAG_PAGED,
                               &P,
                               v146);
      if ( DevicePropertyString < 0 )
      {
        WdLogSingleEntry1(2LL, DevicePropertyString);
        WdLogGlobalForLineNumber = 15566;
        v10 = 13;
        goto LABEL_240;
      }
      WdDiagNotifyUser(8LL, 5LL, 1LL, (__int64)&P);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
    }
    else if ( (_DWORD)v21 == -1071774944 && DpiFdoIsPostDevice((__int64)a1) )
    {
      WdLogSingleEntry5(0LL, 275LL, 26LL, v12, (unsigned __int8)byte_14016BF15, 0LL);
      WdLogGlobalForLineNumber = 15590;
    }
    v10 = 1;
    goto LABEL_240;
  }
  if ( DpiFdoIsMsBddAnchoredDevice((__int64)a1) )
  {
    xmmword_14016C290 = 0LL;
    DWORD2(xmmword_14016C290) = -1;
    xmmword_14016C280 = 0LL;
    memset(&xmmword_14016C2A0, 0, 0x80uLL);
    dword_14016C320 = 3;
  }
  if ( !*((_DWORD *)DeviceExtension + 678) )
  {
    v44 = *((_DWORD *)DeviceExtension + 677);
    if ( v44 > 1 )
    {
      WdLogSingleEntry1(3LL, v44);
      WdLogGlobalForLineNumber = 15618;
      *((_DWORD *)DeviceExtension + 677) = 1;
    }
  }
  v138 = 1;
  if ( v9 )
  {
    if ( *(_DWORD *)(v9 + 2704) )
    {
      v45 = DpiFdoEnumChildDevices((__int64)a1);
      LODWORD(v21) = v45;
      if ( v45 < 0 )
      {
        WdLogSingleEntry1(2LL, v45);
        WdLogGlobalForLineNumber = 15648;
        v10 = 15;
        goto LABEL_240;
      }
    }
    v46 = (_BYTE *)(v9 + 4040);
    v47 = DxgkAddAdapter(a1, v154, (struct _DXGK_ADAPTER_CAPS *)(v9 + 4040), (_DWORD *)(v9 + 4052));
    LODWORD(v21) = v47;
    if ( v47 < 0 )
    {
      WdLogSingleEntry1(2LL, v47);
      WdLogGlobalForLineNumber = 15670;
      v10 = 3;
      goto LABEL_240;
    }
    DxgkAcquireAdapterFdoReference(*(_QWORD *)(v9 + 4032));
    v132 = 1;
    *(_BYTE *)(v9 + 2847) = DXGADAPTER::IsAdapterSessionized(
                              *(DXGADAPTER **)(v9 + 4032),
                              v48,
                              0LL,
                              (unsigned __int64 *)(v9 + 5896));
    v51 = *(_DWORD *)(v9 + 2708);
    if ( v51 )
    {
      v52 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v51, 'trpD');
      v143 = v52;
      if ( !v52 )
      {
        LODWORD(v21) = -1073741670;
        WdLogSingleEntry1(6LL, -1073741670LL);
        WdLogGlobalForLineNumber = 15710;
        v10 = 16;
        goto LABEL_240;
      }
      v53 = DxgkAcquireGdiViewIds(*(_BYTE *)(v9 + 2847), *(_QWORD *)(v9 + 5896), (_DWORD *)(v9 + 2708), (__int64)v52);
      LODWORD(v21) = v53;
      if ( v53 < 0 )
      {
        WdLogSingleEntry1(2LL, v53);
        WdLogGlobalForLineNumber = 15724;
        v10 = 17;
        ExFreePoolWithTag(v143, 0);
        v143 = 0LL;
        goto LABEL_240;
      }
    }
    LOBYTE(v50) = *(_BYTE *)(v9 + 4041) ^ (*(_BYTE *)(v9 + 4041) ^ (2 * *(_BYTE *)(v9 + 4041))) & 8;
    *(_BYTE *)(v9 + 4041) = v50;
    if ( (v50 & 4) != 0 && (!*(_QWORD *)(v12 + 1128) || !*(_QWORD *)(v12 + 1136)) )
    {
      WdLogSingleEntry1(2LL, (unsigned int)v21);
      *(_BYTE *)(v9 + 4041) &= ~8u;
      LOBYTE(v50) = *(_BYTE *)(v9 + 4041);
      WdLogGlobalForLineNumber = 15746;
    }
    LOBYTE(v49) = v50;
    if ( (*v46 & 1) != 0 && *(int *)(v9 + 4048) >= 0x2000 && !*(_BYTE *)(v9 + 1158) && (v50 & 8) == 0 )
    {
      Feature_LegacyHPDFiltering__private_IsEnabledPreCheck(v50, v49);
      LOBYTE(v49) = *(_BYTE *)(v9 + 4041) | 0x10;
      *(_BYTE *)(v9 + 4041) = v49;
    }
    if ( (v49 & 8) == 0 && !*(_QWORD *)(v12 + 208) )
    {
      LODWORD(v21) = -1073741735;
      WdLogSingleEntry1(2LL, -1073741735LL);
      WdLogGlobalForLineNumber = 15779;
      v10 = 18;
      goto LABEL_240;
    }
    if ( *(_BYTE *)(v9 + 2721) && (v49 & 0x20) == 0 )
    {
      LODWORD(v21) = -1073741735;
      WdLogSingleEntry1(2LL, -1073741735LL);
      WdLogGlobalForLineNumber = 15796;
      v10 = 26;
      goto LABEL_240;
    }
    if ( *(int *)(v9 + 4048) >= 12800 && (*v46 & 1) != 0 && !*(_QWORD *)(v12 + 1008) )
    {
      LODWORD(v21) = -1073741735;
      WdLogSingleEntry1(2LL, -1073741735LL);
      WdLogGlobalForLineNumber = 15814;
      v10 = 19;
      goto LABEL_240;
    }
    if ( qword_14016BF30 )
    {
      v55 = (_BYTE *)(v9 + 2716);
      if ( *(_BYTE *)(v9 + 2716) && (v49 & 1) != 0 && !(_BYTE)word_14016BF1C )
      {
        qword_14016BF30 = (__int64)a1;
      }
    }
    else
    {
      if ( (v49 & 1) != 0
        || DpiHybridInternalPanelOverride()
        && (*v46 & 0x20) != 0
        && DpiFdoIsPostDevice((__int64)a1)
        && (v54 & 0x40) == 0 )
      {
        qword_14016BF30 = (__int64)a1;
      }
      v55 = (_BYTE *)(v9 + 2716);
    }
    if ( (*v46 & 0x40) != 0 )
    {
      if ( qword_14016BF28 && (struct _DEVICE_OBJECT *)qword_14016BF28 != a1 )
      {
        if ( !*v55 || (_BYTE)word_14016BF1C )
        {
          *v46 &= ~0x40u;
          goto LABEL_153;
        }
        *(_BYTE *)(*(_QWORD *)(qword_14016BF28 + 64) + 4040LL) &= ~0x40u;
      }
      qword_14016BF28 = (__int64)a1;
      HIBYTE(word_14016BF1C) = (*(_BYTE *)(v9 + 4041) & 2) != 0;
    }
LABEL_153:
    if ( !qword_14016BF30 || !qword_14016BF28 || (_BYTE)word_14016BF1C )
    {
      goto LABEL_159;
    }
    v56 = *(_BYTE *)(*(_QWORD *)(qword_14016BF30 + 64) + 2716LL);
    if ( *(_BYTE *)(*(_QWORD *)(qword_14016BF28 + 64) + 2716LL) )
    {
      if ( !v56 )
      {
        goto LABEL_158;
      }
    }
    else if ( v56 )
    {
LABEL_158:
      LOBYTE(word_14016BF1C) = 0;
LABEL_159:
      v57 = v155;
      if ( v155 )
      {
        *v155 = *(_QWORD *)v46;
        *((_DWORD *)v57 + 2) = *(_DWORD *)(v9 + 4048);
      }
      if ( DpiFdoIsPostDevice((__int64)a1) && (v59 & *v46) == 0 && !DeviceExtension[2719] )
      {
        LODWORD(v21) = -1071775740;
        WdLogSingleEntry1(2LL, -1071775740LL);
        WdLogGlobalForLineNumber = 15950;
        v10 = 20;
        goto LABEL_240;
      }
      DpiMdmProcessStartAdapter(v58);
      if ( *(_DWORD *)(v9 + 3616) )
      {
        v61 = *(_QWORD *)(v9 + 48);
        v62 = *(_QWORD *)(v9 + 40);
        v163 = 0LL;
        LODWORD(v163) = 67108861;
        v164 = 0LL;
        v63 = DpiDxgkDdiDisplayDetectControl(v9, v62, v61, (unsigned int *)&v163);
        LODWORD(v21) = v63;
        if ( v63 < 0 )
        {
          WdLogSingleEntry2(2LL, *(_QWORD *)(v12 + 1128), v63);
          WdLogGlobalForLineNumber = 15983;
          v10 = 4;
          goto LABEL_240;
        }
      }
      if ( (unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline(v60) )
      {
        v64 = DpiFdoInitializePanelBufferControl(a1);
        LODWORD(v21) = v64;
        if ( v64 < 0 )
        {
          WdLogSingleEntry1(2LL, v64);
          WdLogGlobalForLineNumber = 16001;
          v10 = 27;
          goto LABEL_240;
        }
      }
      DpiFdoInitializeMipiDsi((__int64)a1);
      RelatedObjects = DpiFdoCreateRelatedObjects((__int64)a1, *(_DWORD *)(v9 + 2708), (__int64)v143, a4);
      LODWORD(v21) = RelatedObjects;
      if ( RelatedObjects < 0 )
      {
        WdLogSingleEntry1(2LL, RelatedObjects);
        WdLogGlobalForLineNumber = 16028;
        v10 = 11;
        goto LABEL_240;
      }
      if ( (*v46 & 1) != 0 && (int)DpiAcquireCoreSyncAccessSafe((__int64)a1, 1) >= 0 )
      {
        MonitorInitializeAdapterDone(*(PERESOURCE **)(v9 + 4032), (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a4);
        DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v67);
      }
      v131 = 1;
      if ( *(_DWORD *)(v9 + 3360) != -1 )
      {
        Caps = DpiMiracastDdiMiracastQueryCaps(v9, v66, (unsigned int *)(v9 + 3352));
        if ( Caps < 0 )
        {
          WdLogSingleEntry1(4LL, Caps);
          *(_DWORD *)(v9 + 3360) = -1;
          WdLogGlobalForLineNumber = 16068;
          memset((void *)(v9 + 3288), 0, 0x40uLL);
        }
      }
      v69 = DpiOpenPnpRegistryKey((__int64)a1, 2, 0x20019u, &Handle);
      if ( v69 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"MiracastDriverName");
        if ( DxgkRetrieveStringFromRegistry(Handle, &DestinationString, v9 + 5000) < 0 )
        {
          WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
          WdLogGlobalForLineNumber = 16114;
        }
        ZwClose(Handle);
      }
      else
      {
        WdLogSingleEntry1(4LL, v69);
        WdLogGlobalForLineNumber = 16089;
      }
      v72 = *(_QWORD *)(v9 + 5016);
      if ( v72 )
      {
        if ( *(_QWORD *)(v72 + 48) && *(_BYTE *)v72 )
        {
          v31 = bTracingEnabled == 0;
          *(_BYTE *)v72 = 0;
          if ( !v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
          {
            v130 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 5016) + 2LL);
            McTemplateK0pt_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              &EventDpiFdoThermalActiveCooling,
              v71,
              a1);
          }
          v73 = *(_QWORD *)(v9 + 5016);
          LOBYTE(v70) = *(_BYTE *)(v73 + 2);
          (*(void (__fastcall **)(_QWORD, __int64))(v73 + 48))(*(_QWORD *)(v73 + 16), v70);
        }
        v74 = *(_QWORD *)(v9 + 5016);
        if ( *(_QWORD *)(v74 + 56) && *(_BYTE *)(v74 + 1) )
        {
          v31 = bTracingEnabled == 0;
          *(_BYTE *)(v74 + 1) = 0;
          if ( !v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
          {
            v130 = *(_DWORD *)(*(_QWORD *)(v9 + 5016) + 4LL);
            McTemplateK0pt_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              &EventDpiFdoThermalPassiveCooling,
              v71,
              a1);
          }
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v9 + 5016) + 56LL))(
            *(_QWORD *)(*(_QWORD *)(v9 + 5016) + 16LL),
            *(unsigned int *)(*(_QWORD *)(v9 + 5016) + 4LL));
        }
      }
      v75 = DpiFdoInitializeGpuVirtualization((__int64)a1);
      LODWORD(v21) = v75;
      if ( v75 < 0 )
      {
        WdLogSingleEntry1(2LL, v75);
        WdLogGlobalForLineNumber = 16169;
        v10 = 5;
        goto LABEL_240;
      }
      if ( *(_BYTE *)(v9 + 482) )
      {
        Feature_SupportWaitWakeForPowerRuntimeD3__private_IsEnabledPreCheck();
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 40) + 28LL) >= 0x11007u
          && (*(_DWORD *)(v9 + 1324) & 0x2000) != 0
          && *(int *)(v9 + 1368) >= 4
          && (int)DpiQueryMiniportInterface(
                    (__int64)a1,
                    (__int128 *)&GUID_WDDM_INTERFACE_WAITWAKE,
                    48,
                    1,
                    v130,
                    v9 + 2784) >= 0
          && *(_WORD *)(v9 + 2784) == 48
          && *(_WORD *)(v9 + 2786) == 1
          && *(_QWORD *)(v9 + 2816)
          && *(_QWORD *)(v9 + 2824) )
        {
          v78 = *(_QWORD *)(v9 + 2768);
          *(_DWORD *)(v9 + 2776) = 0;
          if ( v78 || (WorkItem = IoAllocateWorkItem(a1), (*(_QWORD *)(v9 + 2768) = WorkItem) != 0LL) )
          {
            *(_BYTE *)(v9 + 2726) = 1;
          }
          else
          {
            WdLogSingleEntry1(6LL, -1073741670LL);
            WdLogGlobalForLineNumber = 16231;
          }
        }
        DXGADAPTER::StartRuntimePowerManagement(*(DXGADAPTER **)(v9 + 4032), v76, v77);
        if ( *(_BYTE *)(v9 + 5824) )
        {
          v80 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 5808), 1u);
          LODWORD(v21) = v80;
          if ( v80 < 0 )
          {
            WdLogSingleEntry1(2LL, v80);
            WdLogGlobalForLineNumber = 16253;
            v10 = 22;
            goto LABEL_240;
          }
        }
      }
      DpiBrightnessStartDevice(a1);
      DpiMdmProcessAdapterBrightness((__int64)a1);
      DpiFdoInitializeDP((__int64)a1);
      DpiFdoInitializeDisplayDiagnostics((__int64)a1);
      goto LABEL_218;
    }
    LOBYTE(word_14016BF1C) = 1;
    *((_BYTE *)DXGGLOBAL::GetGlobal() + 921) = 1;
    goto LABEL_159;
  }
LABEL_218:
  v81 = DpiFdoOpenDeviceFileObjectIfNeeded((__int64)DeviceExtension);
  v21 = v81;
  if ( v81 < 0 )
  {
    WdLogSingleEntry1(2LL, v81);
    v82 = v132;
    v10 = 6;
    WdLogGlobalForLineNumber = 16293;
LABEL_239:
    v131 = v82;
    goto LABEL_240;
  }
  DxgkMiracastQueryMiracastSupportInternal(0LL);
  *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
  v83 = *((_DWORD *)DeviceExtension + 59);
  ++*((_DWORD *)DeviceExtension + 69);
  *((_DWORD *)DeviceExtension + 60) = v83;
  *((_DWORD *)DeviceExtension + 59) = 2;
  if ( v9 && v143 && (int)DxgkCommitGdiViewIds(*(_BYTE *)(v9 + 2847), *(_QWORD *)(v9 + 5896)) < 0 )
  {
    v84 = *((_DWORD *)DeviceExtension + 60);
    --*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 59) = v84;
    *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
    WdLogSingleEntry1(2LL, v21);
    v10 = 21;
    v131 = v132;
    WdLogGlobalForLineNumber = 16332;
    goto LABEL_240;
  }
  DxgkInvalidateQdcCache();
  v82 = v132;
  v131 = v132;
  if ( v9 )
  {
    v85 = !*(_BYTE *)(v9 + 1153) || !*(_BYTE *)(v9 + 480);
    v86 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2848), v85);
    v21 = v86;
    if ( v86 >= 0 )
    {
      v136 = 1;
      v131 = v132;
      if ( (*(_BYTE *)(v9 + 4041) & 0x20) != 0 )
      {
        goto LABEL_240;
      }
      v131 = v132;
      if ( !*(_QWORD *)(v9 + 2872) )
      {
        goto LABEL_240;
      }
      if ( !*(_BYTE *)(v9 + 1153) || (v88 = 0, !*(_BYTE *)(v9 + 480)) )
      {
        v88 = 1;
      }
      v89 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2864), v88);
      v21 = v89;
      if ( v89 >= 0 )
      {
        v137 = 1;
      }
      else
      {
        *((_DWORD *)DeviceExtension + 59) = *((_DWORD *)DeviceExtension + 60);
        v90 = *((_DWORD *)DeviceExtension + 69) - 1;
        *((_DWORD *)DeviceExtension + 69) = v90;
        *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (v90 & 7) + 244];
        WdLogSingleEntry1(2LL, v21);
        WdLogGlobalForLineNumber = 16379;
        v10 = 24;
      }
    }
    else
    {
      *((_DWORD *)DeviceExtension + 59) = *((_DWORD *)DeviceExtension + 60);
      v87 = *((_DWORD *)DeviceExtension + 69) - 1;
      *((_DWORD *)DeviceExtension + 69) = v87;
      *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (v87 & 7) + 244];
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 16362;
      v10 = 23;
    }
    goto LABEL_239;
  }
LABEL_240:
  if ( v9 )
  {
    v91 = *(_QWORD *)(v9 + 4032);
  }
  else
  {
    v91 = 0LL;
  }
  v92 = v9 + 4032;
  if ( !v9 )
  {
    v92 = 4032LL;
  }
  DxgkLogInternalTriageEvent(
    v91,
    131076LL,
    0xFFFFFFFFLL,
    L"Adapter StartDevice has completed with status %1",
    (int)v21,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v9 )
  {
    if ( !*(_QWORD *)v92 || v10 )
    {
      LogAdapterStartTelemetry(v9, (GUID *)a4, v21, v10);
    }
    else
    {
      DXGADAPTER::AdapterTelemetry(*(_QWORD *)v92, 2, (GUID *)a4, v21, 0);
    }
    IsPostDevice = DpiFdoIsPostDevice((__int64)a1);
    v94 = *(_DWORD *)(v9 + 504) != 0 ? 4 : 0;
    v95 = IsPostDevice;
    v96 = *(unsigned __int8 *)(v9 + 4040);
    v97 = (v96 >> 1) & 0x21;
    v98 = v97 | (2
               * (v96 & 1 | (2
                           * (*(_BYTE *)(v9 + 480) & 1 | (2
                                                        * (v95 | (2
                                                                * (*(_BYTE *)(v9 + 2716) & 1 | (4
                                                                                              * (v96 & 0x84 | *(_BYTE *)(v9 + 4041) & 1 | (2 * (*(_BYTE *)(v9 + 4040) & 0x38 | v94 | *(_BYTE *)(v9 + 1158) & 1))))))))))));
    if ( (int)v21 >= 0 )
    {
      goto LABEL_315;
    }
  }
  else
  {
    if ( (int)v21 >= 0 )
    {
      v98 = 0;
      goto LABEL_315;
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"DpiFdoStartAdapter failed and FdoContext is null");
    v98 = 0;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
  {
    if ( v9 )
    {
      v99 = *(_DWORD *)(v9 + 1124);
    }
    else
    {
      v99 = 0;
    }
    McTemplateK0qqq_EtwWriteTransfer(v94, &DpiFdoStartAdapterFailed, v97, v99, v21, v10);
  }
  v100 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
  DeviceExtension[232] = 1;
  IoInvalidateDeviceState(v100);
  if ( *((_DWORD *)DeviceExtension + 59) == 2 )
  {
    v101 = *((_DWORD *)DeviceExtension + 60);
    --*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 59) = v101;
    *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
  }
  if ( v9 )
  {
    if ( v136 == 1 )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2848), 0);
    }
    if ( v137 == 1 )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2864), 0);
    }
    if ( (unsigned int)Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v132 )
      {
        v135 = 1;
LABEL_271:
        DpiFdoCleanupGpuVirtualization(v9);
        DpiFdoCleanupMipiDsi(v9);
        DpiFdoCleanupDP((_QWORD *)v9);
        DpiFdoCleanupDisplayDiagnostics(v9);
        if ( v131 == 1 )
        {
          DpiFdoDestroyRelatedObjects((__int64)a1, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a4, 1);
        }
        if ( v143 )
        {
          v102 = *(_DWORD *)(v9 + 2708);
          if ( v102 )
          {
            do
            {
              DxgkReleaseGdiViewId(
                *(_BYTE *)(v9 + 2847),
                *(_QWORD *)(v9 + 5896),
                *((_DWORD *)v143 + (unsigned int)--v102),
                1);
            }
            while ( v102 );
            DeviceExtension = v156;
            v12 = v157;
          }
        }
        if ( (struct _DEVICE_OBJECT *)qword_14016BF28 == a1 )
        {
          word_14016BF1C = 0;
          qword_14016BF28 = 0LL;
        }
        if ( (struct _DEVICE_OBJECT *)qword_14016BF30 == a1 )
        {
          LOBYTE(word_14016BF1C) = 0;
          qword_14016BF30 = 0LL;
        }
        if ( v132 == 1 )
        {
          v103 = (POHANDLE)*((_QWORD *)DeviceExtension + 61);
          if ( v103 )
          {
            PoFxUnregisterDevice(v103);
            *(_QWORD *)(*(_QWORD *)(v9 + 4032) + 3280LL) = 0LL;
            *((_QWORD *)DeviceExtension + 61) = 0LL;
          }
          DpiRemoveAdapter(v9, 0, 0, 0);
          if ( v135 )
          {
            DpiFdoCleanupFeatureDatabase((struct _FDO_CONTEXT *)v9);
          }
          DxgkReleaseAdapterFdoReference(*(DXGADAPTER **)(v9 + 4032));
          *(_QWORD *)(v9 + 4032) = 0LL;
        }
        DpiFdoRemoveChildDescriptors((__int64)a1);
        v104 = *(void (__fastcall **)(_QWORD))(v9 + 2808);
        if ( v104 )
        {
          v104(*(_QWORD *)(v9 + 2792));
          *(_OWORD *)(v9 + 2784) = 0LL;
          *(_OWORD *)(v9 + 2800) = 0LL;
          *(_OWORD *)(v9 + 2816) = 0LL;
        }
        goto LABEL_289;
      }
      v135 = 0;
    }
    DpiFdoCleanupFeatureDatabase((struct _FDO_CONTEXT *)v9);
    goto LABEL_271;
  }
LABEL_289:
  if ( v138 == 1 && v12 )
  {
    if ( !DpiFdoIsMsBddAnchoredDevice((__int64)a1) && !DpiFdoIsPostDevice(v105)
      || (int)DpiFdoStopDeviceAndReleasePostDisplayOwnership((__int64)a1, 1) < 0 )
    {
      DpiDxgkDdiStopDevice(v12, *((_QWORD *)DeviceExtension + 6), v106);
    }
    if ( v9 )
    {
      *(_BYTE *)(v9 + 4040) &= ~4u;
    }
  }
  if ( v133 == 1 )
  {
    DpiFdoDisconnectInterrupt((__int64)a1);
  }
  v107 = DeviceExtension[1162];
  if ( (_DWORD)v21 != -1071774208 )
  {
    v134 = v107 == 0;
    if ( (_DWORD)v21 != -1071774207 && !v107 )
    {
      if ( v138 )
      {
        goto LABEL_310;
      }
      if ( !*(_QWORD *)(v12 + 1344) )
      {
        goto LABEL_310;
      }
      DiagnosticInfoArgs = DxgAllocateDiagnosticInfoArgs(2);
      v109 = DiagnosticInfoArgs;
      if ( !DiagnosticInfoArgs )
      {
        goto LABEL_310;
      }
      *DiagnosticInfoArgs = *((_QWORD *)DeviceExtension + 6);
      v141 = *((_DWORD *)DiagnosticInfoArgs + 54);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(v12 + 1344))(*((_QWORD *)DeviceExtension + 19), DiagnosticInfoArgs) >= 0 )
      {
        if ( *((_DWORD *)v109 + 55) > v141 )
        {
          *((_DWORD *)v109 + 55) = 0;
        }
        DxgCreateLiveDumpWithDriverBlob(
          *((struct _DEVICE_OBJECT **)DeviceExtension + 19),
          0x1B0u,
          *((int *)v109 + 2),
          (int)v21,
          v98,
          *(_QWORD *)(v12 + 152),
          (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v109);
        v134 = 0;
      }
      DxgFreeDiagnosticInfoArgs((struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v109);
      if ( v134 )
      {
LABEL_310:
        if ( v12 )
        {
          v110 = *(_QWORD *)(v12 + 152);
        }
        else
        {
          v110 = 0LL;
        }
        DxgCreateLiveDumpWithWdLogs(0x193u, 2052LL, (int)v21, v98, v110, 1u);
      }
    }
  }
LABEL_315:
  if ( v143 )
  {
    ExFreePoolWithTag(v143, 0);
  }
  if ( DeviceExtension[1153] && DpiFdoIsPostDevice((__int64)a1) )
  {
    NotifyUserMSBDAIfApplicable();
  }
  v111 = 0LL;
  v142 = 0;
  if ( v9 )
  {
    if ( DeviceExtension[1158] )
    {
      v112 = *(_QWORD *)(v9 + 1008);
      if ( v112 )
      {
        v113 = *(__int64 (__fastcall **)(__int64, _QWORD))(v9 + 1064);
        if ( v113 )
        {
          v114 = v113(v112, (unsigned int)v21);
          if ( v114 < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 1064), v114);
            WdLogGlobalForLineNumber = 16719;
          }
        }
        v115 = *(__int64 (__fastcall **)(__int64, __int128 *))(v9 + 1080);
        if ( v115 )
        {
          v161 = 0LL;
          v116 = *(_QWORD *)(v9 + 1008);
          v160 = 0LL;
          v117 = v115(v116, &v160);
          if ( v117 < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 1080), v117);
            WdLogGlobalForLineNumber = 16739;
          }
          else
          {
            v111 = *((_QWORD *)&v160 + 1);
            *(_DWORD *)(v9 + 1164) = DWORD1(v160);
            v142 = v161;
          }
        }
      }
    }
    v118 = ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, 'trpD');
    v119 = v118;
    if ( v118 )
    {
      memset(v118, 0, 0x60uLL);
      v120 = *((_QWORD *)DeviceExtension + 337);
      *v119 = 41;
      v119[13] = (unsigned int)a1 & 0xFFFF00;
      v119[1] = 96;
      v119[12] = v21;
      *((_QWORD *)v119 + 7) = v120;
      v121 = DxgkDiagCalcDuration1us(&TickCountQuad);
      v122 = *(_QWORD *)(v9 + 5896);
      v119[16] = v121;
      v119[17] = *(_DWORD *)(v9 + 4048);
      v119[22] = v142;
      v119[18] = v98;
      *((_QWORD *)v119 + 10) = v111;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v119, v122);
      ExFreePoolWithTag(v119, 'trpD');
    }
    if ( (struct _DEVICE_OBJECT *)qword_14016C1C8 == a1 )
    {
      v123 = *(_QWORD *)(v9 + 40);
      if ( v123 )
      {
        if ( *(_QWORD *)(v123 + 408) )
        {
          SendBDDDiagTelemetry(v9);
        }
      }
    }
  }
  else
  {
    v124 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'trpD');
    v125 = v124;
    if ( v124 )
    {
      memset(v124, 0, 0x40uLL);
      v126 = DxgkDiagCalcDuration1us(&TickCountQuad);
      v125[10] = 0;
      *((_QWORD *)v125 + 4) = 0LL;
      *v125 = 6;
      v125[1] = 64;
      *((_QWORD *)v125 + 1) = 0LL;
      *((_OWORD *)v125 + 1) = 0LL;
      v125[12] = 35;
      v125[13] = (unsigned int)a1 & 0xFFFF00;
      v125[14] = v126;
      v125[15] = v21;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v125, 0x200000000LL);
      ExFreePoolWithTag(v125, 'trpD');
    }
  }
  return (unsigned int)v21;
}

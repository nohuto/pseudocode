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
  __int64 v60; // r8
  __int64 v61; // rdx
  int v62; // eax
  int v63; // eax
  int RelatedObjects; // eax
  __int64 v65; // rdx
  __int64 v66; // r8
  int Caps; // eax
  int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  int v74; // eax
  __int64 v75; // rdx
  __int64 v76; // r8
  __int64 v77; // rax
  PIO_WORKITEM WorkItem; // rax
  NTSTATUS v79; // eax
  int v80; // eax
  char v81; // bl
  int v82; // eax
  int v83; // eax
  BOOLEAN v84; // dl
  NTSTATUS v85; // eax
  int v86; // eax
  BOOLEAN v87; // dl
  NTSTATUS v88; // eax
  int v89; // eax
  __int64 v90; // rcx
  __int64 v91; // rbx
  bool IsPostDevice; // al
  __int64 v93; // rcx
  int v94; // edx
  unsigned int v95; // eax
  __int64 v96; // r8
  unsigned int v97; // ebx
  int v98; // r9d
  _DEVICE_OBJECT *v99; // rcx
  int v100; // eax
  int v101; // edi
  POHANDLE v102; // rcx
  void (__fastcall *v103)(_QWORD); // rax
  __int64 v104; // rcx
  __int64 v105; // r8
  char v106; // al
  _QWORD *DiagnosticInfoArgs; // rax
  _QWORD *v108; // rdi
  __int64 v109; // rax
  __int64 v110; // rdi
  __int64 v111; // rcx
  __int64 (__fastcall *v112)(__int64, _QWORD); // rax
  int v113; // eax
  __int64 (__fastcall *v114)(__int64, __int128 *); // rax
  __int64 v115; // rcx
  int v116; // eax
  _DWORD *v117; // rax
  _DWORD *v118; // r12
  __int64 v119; // rax
  int v120; // eax
  __int64 v121; // rdx
  __int64 v122; // rax
  _DWORD *v123; // rax
  _DWORD *v124; // rbx
  int v125; // eax
  int v127; // [rsp+20h] [rbp-E0h]
  int v128; // [rsp+20h] [rbp-E0h]
  int v129; // [rsp+20h] [rbp-E0h]
  char v130; // [rsp+50h] [rbp-B0h]
  char v131; // [rsp+51h] [rbp-AFh]
  char v132; // [rsp+52h] [rbp-AEh]
  bool v133; // [rsp+52h] [rbp-AEh]
  char v134; // [rsp+53h] [rbp-ADh]
  char v135; // [rsp+54h] [rbp-ACh]
  char v136; // [rsp+55h] [rbp-ABh]
  char v137; // [rsp+56h] [rbp-AAh]
  unsigned int v140; // [rsp+58h] [rbp-A8h]
  int v141; // [rsp+58h] [rbp-A8h]
  PVOID v142; // [rsp+60h] [rbp-A0h]
  PVOID P; // [rsp+68h] [rbp-98h] BYREF
  int v144; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v145[3]; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  ULONG64 TickCountQuad; // [rsp+88h] [rbp-78h] BYREF
  int v148; // [rsp+90h] [rbp-70h] BYREF
  __int64 v149; // [rsp+98h] [rbp-68h]
  char v150; // [rsp+A0h] [rbp-60h]
  __int64 v151; // [rsp+A8h] [rbp-58h]
  __int64 v152; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v153; // [rsp+B8h] [rbp-48h]
  _QWORD *v154; // [rsp+C0h] [rbp-40h]
  char *v155; // [rsp+C8h] [rbp-38h]
  __int64 v156; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v158[10]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v159; // [rsp+140h] [rbp+40h] BYREF
  __int64 v160; // [rsp+150h] [rbp+50h]
  _OWORD v161[2]; // [rsp+158h] [rbp+58h] BYREF
  __int128 v162; // [rsp+178h] [rbp+78h] BYREF
  __int64 v163; // [rsp+188h] [rbp+88h]
  _OWORD v164[2]; // [rsp+190h] [rbp+90h] BYREF

  v151 = a6;
  v8 = a2;
  v154 = a7;
  v9 = 0LL;
  memset(v161, 0, 28);
  Handle = 0LL;
  DestinationString = 0LL;
  v10 = 0;
  v153 = a3;
  DeviceExtension = (char *)a1->DeviceExtension;
  v132 = 0;
  v137 = 0;
  v31 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  v12 = *((_QWORD *)DeviceExtension + 5);
  v156 = v12;
  v131 = 0;
  v134 = 0;
  v130 = 0;
  v135 = 0;
  v136 = 0;
  v142 = 0LL;
  TickCountQuad = SharedUserData.TickCountQuad;
  v155 = DeviceExtension;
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
                            v127,
                            (__int64)(DeviceExtension + 1000));
      if ( MiniportInterface >= 0 )
      {
        if ( v151 )
        {
          v19 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)DeviceExtension + 131);
          if ( v19 )
          {
            v20 = v19(*((_QWORD *)DeviceExtension + 126), a5);
            LODWORD(v21) = v20;
            if ( v20 < 0 )
            {
              WdLogSingleEntry2(2LL, *((_QWORD *)DeviceExtension + 131), v20);
              WdLogGlobalForLineNumber = 15065;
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
        memset(v158, 0, sizeof(v158));
        if ( (int)DpiQueryMiniportInterface(
                    *((_QWORD *)DeviceExtension + 3),
                    (__int128 *)&GUID_DEVINTERFACE_DOD_EXTENDED,
                    80,
                    1,
                    v128,
                    (__int64)v158) >= 0
          && LODWORD(v158[0]) == 65616 )
        {
          if ( v158[4] )
          {
            v14 = v158[5];
            if ( v158[5] )
            {
              v15 = v158[6];
              if ( v158[6] )
              {
                v16 = v158[7];
                if ( v158[7] )
                {
                  v17 = v158[8];
                  if ( v158[8] )
                  {
                    v18 = v158[9];
                    if ( v158[9] )
                    {
                      *(_QWORD *)(v12 + 1008) = v158[4];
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
    WdLogGlobalForLineNumber = 15139;
  }
  else
  {
    if ( v22 < 0 )
    {
      WdLogSingleEntry1(2LL, v22);
      WdLogGlobalForLineNumber = 15152;
      v10 = 10;
      goto LABEL_240;
    }
    v132 = 1;
  }
  if ( DpiFdoIsPostDevice((__int64)a1) )
  {
    if ( DeviceExtension[1155] == v23 && v8 && byte_14016CE95 && !DpiFdoIsCompatibleWithHighResolutionBoot(v24) )
    {
      v148 = -1;
      v149 = 0LL;
      if ( (qword_14016A4C0 & 2) != 0 )
      {
        v150 = 1;
        v148 = 8006;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerEnter, v26, 8006);
        }
      }
      else
      {
        v150 = 0;
      }
      DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v148, 8006);
      memset(v164, 0, sizeof(v164));
      LODWORD(v164[0]) = 18;
      x86BiosCall(16LL, (__int64)v164);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v148);
      if ( v150 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v148);
      }
    }
    if ( v9 )
    {
      v29 = *(_DWORD *)(v12 + 28);
      if ( byte_14016CE95 )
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
  for ( *(_QWORD *)&v145[1] = 0LL; ; *(_QWORD *)&v145[1] = 0LL )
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
      WdLogGlobalForLineNumber = 15226;
      v10 = 8;
      goto LABEL_240;
    }
    *(_QWORD *)&v145[1] = -10000LL;
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&v145[1]);
  }
  LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)DeviceExtension + 337);
  LODWORD(v21) = LocallyUniqueId;
  if ( LocallyUniqueId < 0 )
  {
    WdLogSingleEntry1(2LL, LocallyUniqueId);
    WdLogGlobalForLineNumber = 15252;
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
        v144 = 0;
        v152 = 0LL;
        SavedAdapterState = DpiKsrGetSavedAdapterState((__int64)a1, (__int64)&v144, (__int64)&v152);
        if ( SavedAdapterState < 0 )
        {
          WdLogSingleEntry1(2LL, SavedAdapterState);
          WdLogGlobalForLineNumber = 15287;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v34);
        WdLogGlobalForLineNumber = 15273;
      }
    }
    v36 = DpiFdoSetAdapterLuid((struct _FDO_CONTEXT *)v9);
    if ( v36 < 0 )
    {
      WdLogSingleEntry1(2LL, v36);
      WdLogGlobalForLineNumber = 15301;
    }
    started = DpiFeatureStartDevice((__int64)a1);
    LODWORD(v21) = started;
    if ( started < 0 )
    {
      WdLogSingleEntry1(2LL, started);
      WdLogGlobalForLineNumber = 15313;
      v10 = 12;
      goto LABEL_240;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x240uLL, 'trpD');
  if ( !Pool2 )
  {
    LODWORD(v21) = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 15330;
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
  LODWORD(v161[0]) = 32;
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
  *(_OWORD *)((char *)v161 + 4) = v42;
  *(_QWORD *)((char *)&v161[1] + 4) = *((_QWORD *)DeviceExtension + 337);
  qword_14016D2A8 = (__int64)KeGetCurrentThread();
  qword_14016D2B0 = (__int64)a1;
  v21 = (int)DpiDxgkDdiStartDevice(
               v12,
               *((_QWORD *)DeviceExtension + 6),
               (unsigned int *)v161,
               (__int64)Pool2,
               (_DWORD *)DeviceExtension + 677,
               (_DWORD *)DeviceExtension + 676);
  ExFreePoolWithTag(Pool2, 'trpD');
  qword_14016D2B0 = 0LL;
  qword_14016D2A8 = 0LL;
  if ( (int)v21 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v12 + 152), v21);
    WdLogGlobalForLineNumber = 15585;
    if ( (_DWORD)v21 == -1071775735 )
    {
      v145[0] = 0;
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
                               v145);
      if ( DevicePropertyString < 0 )
      {
        WdLogSingleEntry1(2LL, DevicePropertyString);
        WdLogGlobalForLineNumber = 15626;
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
      WdLogSingleEntry5(0LL, 275LL, 26LL, v12, (unsigned __int8)byte_14016CE95, 0LL);
      WdLogGlobalForLineNumber = 15650;
    }
    v10 = 1;
    goto LABEL_240;
  }
  if ( DpiFdoIsMsBddAnchoredDevice((__int64)a1) )
  {
    xmmword_14016D210 = 0LL;
    DWORD2(xmmword_14016D210) = -1;
    xmmword_14016D200 = 0LL;
    memset(&xmmword_14016D220, 0, 0x80uLL);
    dword_14016D2A0 = 3;
  }
  if ( !*((_DWORD *)DeviceExtension + 678) )
  {
    v44 = *((_DWORD *)DeviceExtension + 677);
    if ( v44 > 1 )
    {
      WdLogSingleEntry1(3LL, v44);
      WdLogGlobalForLineNumber = 15678;
      *((_DWORD *)DeviceExtension + 677) = 1;
    }
  }
  v137 = 1;
  if ( v9 )
  {
    if ( *(_DWORD *)(v9 + 2704) )
    {
      v45 = DpiFdoEnumChildDevices((__int64)a1);
      LODWORD(v21) = v45;
      if ( v45 < 0 )
      {
        WdLogSingleEntry1(2LL, v45);
        WdLogGlobalForLineNumber = 15708;
        v10 = 15;
        goto LABEL_240;
      }
    }
    v46 = (_BYTE *)(v9 + 4040);
    v47 = DxgkAddAdapter(a1, v153, (struct _DXGK_ADAPTER_CAPS *)(v9 + 4040), (_DWORD *)(v9 + 4052));
    LODWORD(v21) = v47;
    if ( v47 < 0 )
    {
      WdLogSingleEntry1(2LL, v47);
      WdLogGlobalForLineNumber = 15730;
      v10 = 3;
      goto LABEL_240;
    }
    DxgkAcquireAdapterFdoReference(*(_QWORD *)(v9 + 4032));
    v131 = 1;
    *(_BYTE *)(v9 + 2847) = DXGADAPTER::IsAdapterSessionized(
                              *(DXGADAPTER **)(v9 + 4032),
                              v48,
                              0LL,
                              (unsigned __int64 *)(v9 + 5896));
    v51 = *(_DWORD *)(v9 + 2708);
    if ( v51 )
    {
      v52 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v51, 'trpD');
      v142 = v52;
      if ( !v52 )
      {
        LODWORD(v21) = -1073741670;
        WdLogSingleEntry1(6LL, -1073741670LL);
        WdLogGlobalForLineNumber = 15770;
        v10 = 16;
        goto LABEL_240;
      }
      v53 = DxgkAcquireGdiViewIds(*(_BYTE *)(v9 + 2847), *(_QWORD *)(v9 + 5896), (_DWORD *)(v9 + 2708), (__int64)v52);
      LODWORD(v21) = v53;
      if ( v53 < 0 )
      {
        WdLogSingleEntry1(2LL, v53);
        WdLogGlobalForLineNumber = 15784;
        v10 = 17;
        ExFreePoolWithTag(v142, 0);
        v142 = 0LL;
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
      WdLogGlobalForLineNumber = 15806;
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
      WdLogGlobalForLineNumber = 15839;
      v10 = 18;
      goto LABEL_240;
    }
    if ( *(_BYTE *)(v9 + 2721) && (v49 & 0x20) == 0 )
    {
      LODWORD(v21) = -1073741735;
      WdLogSingleEntry1(2LL, -1073741735LL);
      WdLogGlobalForLineNumber = 15856;
      v10 = 26;
      goto LABEL_240;
    }
    if ( *(int *)(v9 + 4048) >= 12800 && (*v46 & 1) != 0 && !*(_QWORD *)(v12 + 1008) )
    {
      LODWORD(v21) = -1073741735;
      WdLogSingleEntry1(2LL, -1073741735LL);
      WdLogGlobalForLineNumber = 15874;
      v10 = 19;
      goto LABEL_240;
    }
    if ( qword_14016CEB0 )
    {
      v55 = (_BYTE *)(v9 + 2716);
      if ( *(_BYTE *)(v9 + 2716) && (v49 & 1) != 0 && !(_BYTE)word_14016CE9C )
      {
        qword_14016CEB0 = (__int64)a1;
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
        qword_14016CEB0 = (__int64)a1;
      }
      v55 = (_BYTE *)(v9 + 2716);
    }
    if ( (*v46 & 0x40) != 0 )
    {
      if ( qword_14016CEA8 && (struct _DEVICE_OBJECT *)qword_14016CEA8 != a1 )
      {
        if ( !*v55 || (_BYTE)word_14016CE9C )
        {
          *v46 &= ~0x40u;
          goto LABEL_153;
        }
        *(_BYTE *)(*(_QWORD *)(qword_14016CEA8 + 64) + 4040LL) &= ~0x40u;
      }
      qword_14016CEA8 = (__int64)a1;
      HIBYTE(word_14016CE9C) = (*(_BYTE *)(v9 + 4041) & 2) != 0;
    }
LABEL_153:
    if ( !qword_14016CEB0 || !qword_14016CEA8 || (_BYTE)word_14016CE9C )
    {
      goto LABEL_159;
    }
    v56 = *(_BYTE *)(*(_QWORD *)(qword_14016CEB0 + 64) + 2716LL);
    if ( *(_BYTE *)(*(_QWORD *)(qword_14016CEA8 + 64) + 2716LL) )
    {
      if ( !v56 )
      {
        goto LABEL_158;
      }
    }
    else if ( v56 )
    {
LABEL_158:
      LOBYTE(word_14016CE9C) = 0;
LABEL_159:
      v57 = v154;
      if ( v154 )
      {
        *v154 = *(_QWORD *)v46;
        *((_DWORD *)v57 + 2) = *(_DWORD *)(v9 + 4048);
      }
      if ( DpiFdoIsPostDevice((__int64)a1) && (v59 & *v46) == 0 && !DeviceExtension[2719] )
      {
        LODWORD(v21) = -1071775740;
        WdLogSingleEntry1(2LL, -1071775740LL);
        WdLogGlobalForLineNumber = 16010;
        v10 = 20;
        goto LABEL_240;
      }
      DpiMdmProcessStartAdapter(v58);
      if ( *(_DWORD *)(v9 + 3616) )
      {
        v60 = *(_QWORD *)(v9 + 48);
        v61 = *(_QWORD *)(v9 + 40);
        v162 = 0LL;
        LODWORD(v162) = 67108861;
        v163 = 0LL;
        v62 = DpiDxgkDdiDisplayDetectControl(v9, v61, v60, (unsigned int *)&v162);
        LODWORD(v21) = v62;
        if ( v62 < 0 )
        {
          WdLogSingleEntry2(2LL, *(_QWORD *)(v12 + 1128), v62);
          WdLogGlobalForLineNumber = 16043;
          v10 = 4;
          goto LABEL_240;
        }
      }
      if ( (unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
      {
        v63 = DpiFdoInitializePanelBufferControl(a1);
        LODWORD(v21) = v63;
        if ( v63 < 0 )
        {
          WdLogSingleEntry1(2LL, v63);
          WdLogGlobalForLineNumber = 16061;
          v10 = 27;
          goto LABEL_240;
        }
      }
      DpiFdoInitializeMipiDsi((__int64)a1);
      RelatedObjects = DpiFdoCreateRelatedObjects((__int64)a1, *(_DWORD *)(v9 + 2708), (__int64)v142, a4);
      LODWORD(v21) = RelatedObjects;
      if ( RelatedObjects < 0 )
      {
        WdLogSingleEntry1(2LL, RelatedObjects);
        WdLogGlobalForLineNumber = 16088;
        v10 = 11;
        goto LABEL_240;
      }
      if ( (*v46 & 1) != 0 && (int)DpiAcquireCoreSyncAccessSafe((__int64)a1, 1) >= 0 )
      {
        MonitorInitializeAdapterDone(*(PERESOURCE **)(v9 + 4032), (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a4);
        DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v66);
      }
      v130 = 1;
      if ( *(_DWORD *)(v9 + 3360) != -1 )
      {
        Caps = DpiMiracastDdiMiracastQueryCaps(v9, v65, (unsigned int *)(v9 + 3352));
        if ( Caps < 0 )
        {
          WdLogSingleEntry1(4LL, Caps);
          *(_DWORD *)(v9 + 3360) = -1;
          WdLogGlobalForLineNumber = 16128;
          memset((void *)(v9 + 3288), 0, 0x40uLL);
        }
      }
      v68 = DpiOpenPnpRegistryKey((__int64)a1, 2, 0x20019u, &Handle);
      if ( v68 >= 0 )
      {
        RtlInitUnicodeString(&DestinationString, L"MiracastDriverName");
        if ( DxgkRetrieveStringFromRegistry(Handle, &DestinationString, v9 + 5000) < 0 )
        {
          WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
          WdLogGlobalForLineNumber = 16174;
        }
        ZwClose(Handle);
      }
      else
      {
        WdLogSingleEntry1(4LL, v68);
        WdLogGlobalForLineNumber = 16149;
      }
      v71 = *(_QWORD *)(v9 + 5016);
      if ( v71 )
      {
        if ( *(_QWORD *)(v71 + 48) && *(_BYTE *)v71 )
        {
          v31 = bTracingEnabled == 0;
          *(_BYTE *)v71 = 0;
          if ( !v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
          {
            v129 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 5016) + 2LL);
            McTemplateK0pt_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              &EventDpiFdoThermalActiveCooling,
              v70,
              a1);
          }
          v72 = *(_QWORD *)(v9 + 5016);
          LOBYTE(v69) = *(_BYTE *)(v72 + 2);
          (*(void (__fastcall **)(_QWORD, __int64))(v72 + 48))(*(_QWORD *)(v72 + 16), v69);
        }
        v73 = *(_QWORD *)(v9 + 5016);
        if ( *(_QWORD *)(v73 + 56) && *(_BYTE *)(v73 + 1) )
        {
          v31 = bTracingEnabled == 0;
          *(_BYTE *)(v73 + 1) = 0;
          if ( !v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
          {
            v129 = *(_DWORD *)(*(_QWORD *)(v9 + 5016) + 4LL);
            McTemplateK0pt_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              &EventDpiFdoThermalPassiveCooling,
              v70,
              a1);
          }
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v9 + 5016) + 56LL))(
            *(_QWORD *)(*(_QWORD *)(v9 + 5016) + 16LL),
            *(unsigned int *)(*(_QWORD *)(v9 + 5016) + 4LL));
        }
      }
      v74 = DpiFdoInitializeGpuVirtualization((__int64)a1);
      LODWORD(v21) = v74;
      if ( v74 < 0 )
      {
        WdLogSingleEntry1(2LL, v74);
        WdLogGlobalForLineNumber = 16229;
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
                    v129,
                    v9 + 2784) >= 0
          && *(_WORD *)(v9 + 2784) == 48
          && *(_WORD *)(v9 + 2786) == 1
          && *(_QWORD *)(v9 + 2816)
          && *(_QWORD *)(v9 + 2824) )
        {
          v77 = *(_QWORD *)(v9 + 2768);
          *(_DWORD *)(v9 + 2776) = 0;
          if ( v77 || (WorkItem = IoAllocateWorkItem(a1), (*(_QWORD *)(v9 + 2768) = WorkItem) != 0LL) )
          {
            *(_BYTE *)(v9 + 2726) = 1;
          }
          else
          {
            WdLogSingleEntry1(6LL, -1073741670LL);
            WdLogGlobalForLineNumber = 16291;
          }
        }
        DXGADAPTER::StartRuntimePowerManagement(*(DXGADAPTER **)(v9 + 4032), v75, v76);
        if ( *(_BYTE *)(v9 + 5824) )
        {
          v79 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 5808), 1u);
          LODWORD(v21) = v79;
          if ( v79 < 0 )
          {
            WdLogSingleEntry1(2LL, v79);
            WdLogGlobalForLineNumber = 16313;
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
    LOBYTE(word_14016CE9C) = 1;
    *((_BYTE *)DXGGLOBAL::GetGlobal() + 921) = 1;
    goto LABEL_159;
  }
LABEL_218:
  v80 = DpiFdoOpenDeviceFileObjectIfNeeded((__int64)DeviceExtension);
  v21 = v80;
  if ( v80 < 0 )
  {
    WdLogSingleEntry1(2LL, v80);
    v81 = v131;
    v10 = 6;
    WdLogGlobalForLineNumber = 16353;
LABEL_239:
    v130 = v81;
    goto LABEL_240;
  }
  DxgkMiracastQueryMiracastSupportInternal(0LL);
  *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
  v82 = *((_DWORD *)DeviceExtension + 59);
  ++*((_DWORD *)DeviceExtension + 69);
  *((_DWORD *)DeviceExtension + 60) = v82;
  *((_DWORD *)DeviceExtension + 59) = 2;
  if ( v9 && v142 && (int)DxgkCommitGdiViewIds(*(_BYTE *)(v9 + 2847), *(_QWORD *)(v9 + 5896)) < 0 )
  {
    v83 = *((_DWORD *)DeviceExtension + 60);
    --*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 59) = v83;
    *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
    WdLogSingleEntry1(2LL, v21);
    v10 = 21;
    v130 = v131;
    WdLogGlobalForLineNumber = 16392;
    goto LABEL_240;
  }
  DxgkInvalidateQdcCache();
  v81 = v131;
  v130 = v131;
  if ( v9 )
  {
    v84 = !*(_BYTE *)(v9 + 1153) || !*(_BYTE *)(v9 + 480);
    v85 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2848), v84);
    v21 = v85;
    if ( v85 >= 0 )
    {
      v135 = 1;
      v130 = v131;
      if ( (*(_BYTE *)(v9 + 4041) & 0x20) != 0 )
      {
        goto LABEL_240;
      }
      v130 = v131;
      if ( !*(_QWORD *)(v9 + 2872) )
      {
        goto LABEL_240;
      }
      if ( !*(_BYTE *)(v9 + 1153) || (v87 = 0, !*(_BYTE *)(v9 + 480)) )
      {
        v87 = 1;
      }
      v88 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2864), v87);
      v21 = v88;
      if ( v88 >= 0 )
      {
        v136 = 1;
      }
      else
      {
        *((_DWORD *)DeviceExtension + 59) = *((_DWORD *)DeviceExtension + 60);
        v89 = *((_DWORD *)DeviceExtension + 69) - 1;
        *((_DWORD *)DeviceExtension + 69) = v89;
        *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (v89 & 7) + 244];
        WdLogSingleEntry1(2LL, v21);
        WdLogGlobalForLineNumber = 16439;
        v10 = 24;
      }
    }
    else
    {
      *((_DWORD *)DeviceExtension + 59) = *((_DWORD *)DeviceExtension + 60);
      v86 = *((_DWORD *)DeviceExtension + 69) - 1;
      *((_DWORD *)DeviceExtension + 69) = v86;
      *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (v86 & 7) + 244];
      WdLogSingleEntry1(2LL, v21);
      WdLogGlobalForLineNumber = 16422;
      v10 = 23;
    }
    goto LABEL_239;
  }
LABEL_240:
  if ( v9 )
  {
    v90 = *(_QWORD *)(v9 + 4032);
  }
  else
  {
    v90 = 0LL;
  }
  v91 = v9 + 4032;
  if ( !v9 )
  {
    v91 = 4032LL;
  }
  DxgkLogInternalTriageEvent(
    v90,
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
    if ( !*(_QWORD *)v91 || v10 )
    {
      LogAdapterStartTelemetry(v9, (GUID *)a4, v21, v10);
    }
    else
    {
      DXGADAPTER::AdapterTelemetry(*(_QWORD *)v91, 2, (GUID *)a4, v21, 0);
    }
    IsPostDevice = DpiFdoIsPostDevice((__int64)a1);
    v93 = *(_DWORD *)(v9 + 504) != 0 ? 4 : 0;
    v94 = IsPostDevice;
    v95 = *(unsigned __int8 *)(v9 + 4040);
    v96 = (v95 >> 1) & 0x21;
    v97 = v96 | (2
               * (v95 & 1 | (2
                           * (*(_BYTE *)(v9 + 480) & 1 | (2
                                                        * (v94 | (2
                                                                * (*(_BYTE *)(v9 + 2716) & 1 | (4
                                                                                              * (v95 & 0x84 | *(_BYTE *)(v9 + 4041) & 1 | (2 * (*(_BYTE *)(v9 + 4040) & 0x38 | v93 | *(_BYTE *)(v9 + 1158) & 1))))))))))));
    if ( (int)v21 >= 0 )
    {
      goto LABEL_315;
    }
  }
  else
  {
    if ( (int)v21 >= 0 )
    {
      v97 = 0;
      goto LABEL_315;
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"DpiFdoStartAdapter failed and FdoContext is null");
    v97 = 0;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000) != 0 )
  {
    if ( v9 )
    {
      v98 = *(_DWORD *)(v9 + 1124);
    }
    else
    {
      v98 = 0;
    }
    McTemplateK0qqq_EtwWriteTransfer(v93, &DpiFdoStartAdapterFailed, v96, v98, v21, v10);
  }
  v99 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
  DeviceExtension[232] = 1;
  IoInvalidateDeviceState(v99);
  if ( *((_DWORD *)DeviceExtension + 59) == 2 )
  {
    v100 = *((_DWORD *)DeviceExtension + 60);
    --*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 59) = v100;
    *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
  }
  if ( v9 )
  {
    if ( v135 == 1 )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2848), 0);
    }
    if ( v136 == 1 )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2864), 0);
    }
    if ( (unsigned int)Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v131 )
      {
        v134 = 1;
LABEL_271:
        DpiFdoCleanupGpuVirtualization(v9);
        DpiFdoCleanupMipiDsi(v9);
        DpiFdoCleanupDP((_QWORD *)v9);
        DpiFdoCleanupDisplayDiagnostics(v9);
        if ( v130 == 1 )
        {
          DpiFdoDestroyRelatedObjects((__int64)a1, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a4, 1);
        }
        if ( v142 )
        {
          v101 = *(_DWORD *)(v9 + 2708);
          if ( v101 )
          {
            do
            {
              DxgkReleaseGdiViewId(
                *(_BYTE *)(v9 + 2847),
                *(_QWORD *)(v9 + 5896),
                *((_DWORD *)v142 + (unsigned int)--v101),
                1);
            }
            while ( v101 );
            DeviceExtension = v155;
            v12 = v156;
          }
        }
        if ( (struct _DEVICE_OBJECT *)qword_14016CEA8 == a1 )
        {
          word_14016CE9C = 0;
          qword_14016CEA8 = 0LL;
        }
        if ( (struct _DEVICE_OBJECT *)qword_14016CEB0 == a1 )
        {
          LOBYTE(word_14016CE9C) = 0;
          qword_14016CEB0 = 0LL;
        }
        if ( v131 == 1 )
        {
          v102 = (POHANDLE)*((_QWORD *)DeviceExtension + 61);
          if ( v102 )
          {
            PoFxUnregisterDevice(v102);
            *(_QWORD *)(*(_QWORD *)(v9 + 4032) + 3280LL) = 0LL;
            *((_QWORD *)DeviceExtension + 61) = 0LL;
          }
          DpiRemoveAdapter(v9, 0, 0, 0);
          if ( v134 )
          {
            DpiFdoCleanupFeatureDatabase((struct _FDO_CONTEXT *)v9);
          }
          DxgkReleaseAdapterFdoReference(*(DXGADAPTER **)(v9 + 4032));
          *(_QWORD *)(v9 + 4032) = 0LL;
        }
        DpiFdoRemoveChildDescriptors((__int64)a1);
        v103 = *(void (__fastcall **)(_QWORD))(v9 + 2808);
        if ( v103 )
        {
          v103(*(_QWORD *)(v9 + 2792));
          *(_OWORD *)(v9 + 2784) = 0LL;
          *(_OWORD *)(v9 + 2800) = 0LL;
          *(_OWORD *)(v9 + 2816) = 0LL;
        }
        goto LABEL_289;
      }
      v134 = 0;
    }
    DpiFdoCleanupFeatureDatabase((struct _FDO_CONTEXT *)v9);
    goto LABEL_271;
  }
LABEL_289:
  if ( v137 == 1 && v12 )
  {
    if ( !DpiFdoIsMsBddAnchoredDevice((__int64)a1) && !DpiFdoIsPostDevice(v104)
      || (int)DpiFdoStopDeviceAndReleasePostDisplayOwnership((__int64)a1, 1) < 0 )
    {
      DpiDxgkDdiStopDevice(v12, *((_QWORD *)DeviceExtension + 6), v105);
    }
    if ( v9 )
    {
      *(_BYTE *)(v9 + 4040) &= ~4u;
    }
  }
  if ( v132 == 1 )
  {
    DpiFdoDisconnectInterrupt((__int64)a1);
  }
  v106 = DeviceExtension[1162];
  if ( (_DWORD)v21 != -1071774208 )
  {
    v133 = v106 == 0;
    if ( (_DWORD)v21 != -1071774207 && !v106 )
    {
      if ( v137 )
      {
        goto LABEL_310;
      }
      if ( !*(_QWORD *)(v12 + 1344) )
      {
        goto LABEL_310;
      }
      DiagnosticInfoArgs = DxgAllocateDiagnosticInfoArgs(2);
      v108 = DiagnosticInfoArgs;
      if ( !DiagnosticInfoArgs )
      {
        goto LABEL_310;
      }
      *DiagnosticInfoArgs = *((_QWORD *)DeviceExtension + 6);
      v140 = *((_DWORD *)DiagnosticInfoArgs + 54);
      if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(v12 + 1344))(*((_QWORD *)DeviceExtension + 19), DiagnosticInfoArgs) >= 0 )
      {
        if ( *((_DWORD *)v108 + 55) > v140 )
        {
          *((_DWORD *)v108 + 55) = 0;
        }
        DxgCreateLiveDumpWithDriverBlob(
          *((struct _DEVICE_OBJECT **)DeviceExtension + 19),
          0x1B0u,
          *((int *)v108 + 2),
          (int)v21,
          v97,
          *(_QWORD *)(v12 + 152),
          (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v108);
        v133 = 0;
      }
      DxgFreeDiagnosticInfoArgs((struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v108);
      if ( v133 )
      {
LABEL_310:
        if ( v12 )
        {
          v109 = *(_QWORD *)(v12 + 152);
        }
        else
        {
          v109 = 0LL;
        }
        DxgCreateLiveDumpWithWdLogs(0x193u, 2052LL, (int)v21, v97, v109, 1u);
      }
    }
  }
LABEL_315:
  if ( v142 )
  {
    ExFreePoolWithTag(v142, 0);
  }
  if ( DeviceExtension[1153] && DpiFdoIsPostDevice((__int64)a1) )
  {
    NotifyUserMSBDAIfApplicable();
  }
  v110 = 0LL;
  v141 = 0;
  if ( v9 )
  {
    if ( DeviceExtension[1158] )
    {
      v111 = *(_QWORD *)(v9 + 1008);
      if ( v111 )
      {
        v112 = *(__int64 (__fastcall **)(__int64, _QWORD))(v9 + 1064);
        if ( v112 )
        {
          v113 = v112(v111, (unsigned int)v21);
          if ( v113 < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 1064), v113);
            WdLogGlobalForLineNumber = 16779;
          }
        }
        v114 = *(__int64 (__fastcall **)(__int64, __int128 *))(v9 + 1080);
        if ( v114 )
        {
          v160 = 0LL;
          v115 = *(_QWORD *)(v9 + 1008);
          v159 = 0LL;
          v116 = v114(v115, &v159);
          if ( v116 < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 1080), v116);
            WdLogGlobalForLineNumber = 16799;
          }
          else
          {
            v110 = *((_QWORD *)&v159 + 1);
            *(_DWORD *)(v9 + 1164) = DWORD1(v159);
            v141 = v160;
          }
        }
      }
    }
    v117 = ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, 'trpD');
    v118 = v117;
    if ( v117 )
    {
      memset(v117, 0, 0x60uLL);
      v119 = *((_QWORD *)DeviceExtension + 337);
      *v118 = 41;
      v118[13] = (unsigned int)a1 & 0xFFFF00;
      v118[1] = 96;
      v118[12] = v21;
      *((_QWORD *)v118 + 7) = v119;
      v120 = DxgkDiagCalcDuration1us(&TickCountQuad);
      v121 = *(_QWORD *)(v9 + 5896);
      v118[16] = v120;
      v118[17] = *(_DWORD *)(v9 + 4048);
      v118[22] = v141;
      v118[18] = v97;
      *((_QWORD *)v118 + 10) = v110;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v118, v121);
      ExFreePoolWithTag(v118, 'trpD');
    }
    if ( (struct _DEVICE_OBJECT *)qword_14016D148 == a1 )
    {
      v122 = *(_QWORD *)(v9 + 40);
      if ( v122 )
      {
        if ( *(_QWORD *)(v122 + 408) )
        {
          SendBDDDiagTelemetry(v9);
        }
      }
    }
  }
  else
  {
    v123 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'trpD');
    v124 = v123;
    if ( v123 )
    {
      memset(v123, 0, 0x40uLL);
      v125 = DxgkDiagCalcDuration1us(&TickCountQuad);
      v124[10] = 0;
      *((_QWORD *)v124 + 4) = 0LL;
      *v124 = 6;
      v124[1] = 64;
      *((_QWORD *)v124 + 1) = 0LL;
      *((_OWORD *)v124 + 1) = 0LL;
      v124[12] = 35;
      v124[13] = (unsigned int)a1 & 0xFFFF00;
      v124[14] = v125;
      v124[15] = v21;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v124, 0x200000000LL);
      ExFreePoolWithTag(v124, 'trpD');
    }
  }
  return (unsigned int)v21;
}

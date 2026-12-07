/*
 * XREFs of ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGALLOCATION@@$0CA@@@QEAAPEAPEAVDXGALLOCATION@@I@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DdiCollectDiagnosticInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DdiGetDisplayStateIntrusive@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETDISPLAYSTATE_INTRUSIVE@@@Z
 *     ?DisableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?DmmIsTargetInClientVidPnTopology@@YAJQEAXIPEAE@Z
 *     ?DrtTestSignalEventCb@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkGetMonitorDeviceObject@@YAJPEBU_LUID@@IPEAPEAU_FILE_OBJECT@@PEAPEAU_DEVICE_OBJECT@@@Z
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?DxgkpSendTestVmBusCommand@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_VMBUS_COMMAND@@@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?DxgkRequestDisplayPrivateTest@@YAJW4DisplayPrivateTest_RequestType@@IPEAX@Z
 *     ?DxgkUnreferenceAllocationList@@YAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?EnableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 *     ?ExtendExistingHPDPeriod@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_EXTENSION@@U_LUID@@@Z
 *     ?ForceGpupTdr@@YAJPEAU_D3DKMT_DRT_ESCAPE_HEAD@@@Z
 *     ?ForcePState@DXGADAPTER@@QEAAXW4_D3DKMT_DRT_FORCE_PSTATE_BEHAVIOR@@II@Z
 *     ?ForcePStateAcrossNodes@DXGADAPTER@@QEAAXI@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetContexts@DXGDEVICE@@QEAAXPEAIQEAI@Z
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHeadIterator@?$DXGNODELIST@VDXGCONTEXT@@VDXGHWQUEUE@@@@QEAA?AVITERATOR@1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?GetResourceSafe@DXGPROCESS@@QEAA?AVDXGRESOURCEREFERENCE@@I@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsDisplayDiagnosticsInterfaceSupported@ADAPTER_DISPLAY@@QEAA_NXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsEnabled@RAPID_HPD_MANAGER@@QEAA_NXZ
 *     ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?MonitorDRTTest@@YAJPEAXPEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?QueryFeatureInterface@DXGADAPTER@@QEAAJW4_DXGK_FEATURE_ID@@GGPEAX@Z
 *     ?QueryPStateEngineData@DXGADAPTER@@QEAAXIPEAU_DXGK_POWER_P_COMPONENT@@PEAI@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?ReportAdapterPowerOnEvent@RAPID_HPD_MANAGER_2@@QEAAEU_LUID@@@Z
 *     ?ReportMonitorPowerEvent@RAPID_HPD_MANAGER_2@@QEAAE_N0@Z
 *     ?ReportTriggerEvent@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TRIGGER@@U_LUID@@@Z
 *     ?SetTestControl@RAPID_HPD_MANAGER@@QEAAXW4RAPID_HPD_TEST_OVERRIDE@@@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmQueryAllocationSizeInSystemMemory@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_N@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiDrtClearInternalPanelInfoCacheMux
 *     DpiDrtGetInternalPanelInfoCacheMux
 *     DpiDrtSetInternalPanelInfoCacheMux
 *     DpiDrtToggleMux
 *     DxgkHandleThermalCoolingDrtEscape
 *     DxgkIsConsoleSessionDispBrokerEnabled
 *     DxgkIsCurrentSessionRemote
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     DxgkPowerOnOffMonitor
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 *     Feature_FixCleanCCDDataBaseRace__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DxgkDrtTestEscape(struct DXGADAPTER *a1, struct _D3DKMT_DRT_ESCAPE_HEAD *a2, DXGADAPTER **this)
{
  __int64 AllocationSizeInSystemMemory; // rbx
  GUID *v7; // r15
  int StandardAllocation; // esi
  int v9; // edi
  struct DXGPROCESS *v10; // r15
  char IsDrtEnabled; // al
  int v12; // edx
  unsigned int v13; // edi
  int v14; // esi
  int v15; // eax
  __int64 v16; // rax
  const wchar_t *v17; // r9
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v22; // ecx
  int MonitorDeviceObject; // eax
  struct DXGPROCESS *v24; // rax
  struct DXGPROCESS *v25; // r15
  __int64 v26; // rax
  const wchar_t *v27; // r9
  unsigned __int64 *v28; // r13
  struct DXGDEVICE *v29; // rdi
  unsigned int v30; // edx
  unsigned __int64 *v31; // rcx
  unsigned int v32; // r8d
  int v33; // edx
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned int v36; // r8d
  char *v37; // r14
  __int64 v38; // r9
  __int64 v39; // rdx
  char *v40; // rax
  _OWORD *v41; // rcx
  __int64 v42; // r8
  struct _KTHREAD **v43; // rax
  struct _KTHREAD **v44; // r15
  _QWORD *v45; // r13
  __int64 v46; // rax
  const wchar_t *v47; // r9
  __int64 v48; // r12
  int v49; // esi
  int v50; // edi
  int HostProcess; // eax
  __int64 v52; // r9
  int v53; // ecx
  unsigned int v54; // r8d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  __int64 v56; // r8
  _EX_RUNDOWN_REF **p_Object; // rcx
  _EX_RUNDOWN_REF **v58; // rax
  _BYTE *v59; // rax
  int v60; // edx
  _EX_RUNDOWN_REF **ResourceSafe; // rax
  __int64 v62; // rdx
  struct _KTHREAD **v63; // rax
  void *v64; // rcx
  NTSTATUS v65; // eax
  __int64 v66; // rdi
  struct _KTHREAD **v67; // rax
  __int64 v68; // r12
  struct DXGDEVICE *v69; // r15
  __int64 v70; // r9
  _EX_RUNDOWN_REF **v71; // rax
  struct DXGCONTEXT *v72; // rdi
  __int64 v73; // rax
  const wchar_t *v74; // r9
  __int64 v75; // r9
  struct _KTHREAD **v76; // rax
  _QWORD *v77; // rax
  struct DXGPROCESS *v78; // rax
  struct CCD_BTL *v79; // rax
  void *v80; // rdi
  int v81; // edx
  PDEVICE_OBJECT *v82; // rcx
  _DEVICE_OBJECT *AttachedDeviceReference; // rdi
  _IRP *v84; // rax
  struct DXGPROCESS *Current; // rax
  int v86; // ecx
  struct _DXGKARG_COLLECTDIAGNOSTICINFO *DiagnosticInfoArgs; // rax
  __int64 v88; // r8
  struct _DXGKARG_COLLECTDIAGNOSTICINFO *v89; // rdi
  __int64 v90; // rcx
  unsigned int MonitorHash; // eax
  __int64 v92; // r8
  int v93; // ecx
  __int64 v94; // rdx
  int v95; // edi
  RAPID_HPD_MANAGER *v96; // rsi
  __int64 v97; // rcx
  int v98; // edx
  struct _KTHREAD **v99; // rax
  __int64 v100; // r12
  struct DXGDEVICE *v101; // rdi
  __int64 v102; // r9
  unsigned int v103; // r15d
  __int64 v104; // rax
  const wchar_t *v105; // r9
  int v106; // edi
  unsigned int v107; // edi
  struct _D3DDDI_ALLOCATIONLIST *v108; // r12
  unsigned __int8 *v109; // rax
  struct DXGCONTEXT *v110; // r10
  unsigned __int8 IsDxgmms2; // r14
  struct DXGALLOCATION **v112; // rdi
  struct DXGALLOCATION **v113; // rax
  void **HeadIterator; // rax
  DXGCONTEXT *v115; // r10
  void *v116; // rdx
  struct DXGDEVICE *VidPnSourceOwner; // rax
  unsigned int v118; // edx
  int v119; // eax
  int v120; // eax
  __int16 v121; // di
  int v122; // eax
  unsigned int v123; // ecx
  int v124; // eax
  __int64 (__fastcall *Pointer)(_QWORD, PVOID *); // rax
  struct DXGGLOBAL *Global; // rax
  RAPID_HPD_MANAGER_2 *v127; // rdi
  char IsCurrentSessionRemote; // al
  char v129; // al
  unsigned __int8 v130; // [rsp+50h] [rbp-4F8h] BYREF
  PVOID v131; // [rsp+58h] [rbp-4F0h] BYREF
  int v132; // [rsp+60h] [rbp-4E8h]
  struct DXGCONTEXT *v133; // [rsp+68h] [rbp-4E0h] BYREF
  PVOID Object; // [rsp+70h] [rbp-4D8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-4D0h] BYREF
  PDEVICE_OBJECT DeviceObject[3]; // [rsp+88h] [rbp-4C0h] BYREF
  DXGADAPTER *v137[2]; // [rsp+A0h] [rbp-4A8h] BYREF
  struct DXGALLOCATION **v138; // [rsp+B0h] [rbp-498h] BYREF
  _OWORD v139[2]; // [rsp+B8h] [rbp-490h] BYREF
  struct DXGDEVICE *v140; // [rsp+D8h] [rbp-470h] BYREF
  _BYTE v141[8]; // [rsp+E0h] [rbp-468h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v142; // [rsp+E8h] [rbp-460h]
  _BYTE v143[24]; // [rsp+F0h] [rbp-458h] BYREF
  _KEVENT Event; // [rsp+108h] [rbp-440h] BYREF
  __int64 v145; // [rsp+120h] [rbp-428h] BYREF
  _DWORD v146[2]; // [rsp+128h] [rbp-420h] BYREF
  __int64 *v147; // [rsp+130h] [rbp-418h]
  PVOID P; // [rsp+140h] [rbp-408h] BYREF
  _BYTE v149[256]; // [rsp+148h] [rbp-400h] BYREF
  int v150; // [rsp+248h] [rbp-300h]
  unsigned __int8 v151[80]; // [rsp+250h] [rbp-2F8h] BYREF
  __int128 v152; // [rsp+2A0h] [rbp-2A8h]
  _BYTE v153[424]; // [rsp+2B0h] [rbp-298h] BYREF
  _BYTE v154[160]; // [rsp+460h] [rbp-E8h] BYREF

  AllocationSizeInSystemMemory = 0LL;
  v141[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v141, 0LL, 0x2Du, 0);
  v7 = (GUID *)v142;
  StandardAllocation = 0;
  v138 = 0LL;
  v132 = 0;
  if ( *((_DWORD *)a2 + 2) )
  {
    if ( !g_OSTestSigningEnabled && !DxgkpIsDrtEnabled() )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2000;
      goto LABEL_219;
    }
    if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 0x100) != 0 )
    {
      v19 = *((int *)a2 + 2);
      if ( (unsigned int)v19 > 0x31 || (v20 = 0x2000020010000LL, !_bittest64(&v20, v19)) )
      {
        WdLogSingleEntry0(4LL);
        WdLogGlobalForLineNumber = 298;
LABEL_20:
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v141);
        return -1073741811LL;
      }
    }
    v22 = *((_DWORD *)a2 + 2);
    if ( v22 <= 28 )
    {
      if ( v22 == 28 )
      {
        if ( !g_OSTestSigningEnabled || *((_DWORD *)a2 + 1) < 0x10u )
        {
          goto LABEL_219;
        }
        Current = DXGPROCESS::GetCurrent();
        if ( Current )
        {
          *((_DWORD *)Current + 102) = *((_DWORD *)Current + 102) & 0xFFFFDFFF | (*((_BYTE *)a2 + 12) != 0 ? 0x2000 : 0);
          goto LABEL_465;
        }
      }
      else
      {
        if ( v22 <= 16 )
        {
          if ( v22 != 16 )
          {
            if ( v22 <= 6 )
            {
              if ( v22 != 6 )
              {
                if ( v22 != 1 )
                {
                  if ( v22 != 2 )
                  {
                    switch ( v22 )
                    {
                      case 3:
                        if ( DXGADAPTER::IsCoreResourceSharedOwner(this[11]) )
                        {
                          COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
                        }
                        StandardAllocation = COREADAPTERACCESS::AcquireExclusive((__int64)this, 1, 0);
                        if ( StandardAllocation >= 0 )
                        {
                          COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
                        }
                        goto LABEL_465;
                      case 4:
                        if ( *((_DWORD *)a2 + 1) >= 0x10u )
                        {
                          if ( (unsigned int)(*((_DWORD *)a2 + 3) - 1) <= 0x3FF )
                          {
                            g_HmgrTableSizeIncrement = *((_DWORD *)a2 + 3);
                            goto LABEL_465;
                          }
                          WdLogSingleEntry0(3LL);
                          WdLogGlobalForLineNumber = 383;
                        }
                        else
                        {
                          WdLogSingleEntry0(3LL);
                          WdLogGlobalForLineNumber = 374;
                        }
                        goto LABEL_219;
                      case 5:
                        if ( *((_DWORD *)a2 + 1) >= 0x14u )
                        {
                          g_DxgkDestroyAllocationFailMemoryAlloc = *((_DWORD *)a2 + 4);
                          goto LABEL_465;
                        }
                        WdLogSingleEntry0(3LL);
                        WdLogGlobalForLineNumber = 397;
LABEL_219:
                        StandardAllocation = -1073741811;
                        goto LABEL_465;
                    }
LABEL_441:
                    WdLogSingleEntry1(3LL, *((int *)a2 + 2));
                    WdLogGlobalForLineNumber = 1991;
                    goto LABEL_219;
                  }
LABEL_299:
                  StandardAllocation = -1073741637;
                  goto LABEL_465;
                }
                MonitorDeviceObject = MonitorDRTTest(a1, a2, v7);
                goto LABEL_464;
              }
              if ( *((_DWORD *)a2 + 1) < 0x114u )
              {
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 471;
                goto LABEL_219;
              }
              v24 = DXGPROCESS::GetCurrent();
              v25 = v24;
              if ( !v24 )
              {
                WdLogSingleEntry0(2LL);
                v26 = 479LL;
LABEL_49:
                v27 = L"Cannot get the current DXGPROCESS";
LABEL_50:
                WdLogGlobalForLineNumber = v26;
                DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v27, v26, 0LL, 0LL, 0LL, 0LL);
                goto LABEL_219;
              }
              v28 = (unsigned __int64 *)((char *)v24 + 216);
              KeEnterCriticalRegion();
              ExAcquirePushLockExclusiveEx(v28, 0);
              v28[1] = (unsigned __int64)KeGetCurrentThread();
              v29 = 0LL;
              v140 = 0LL;
              v30 = *((_DWORD *)a2 + 3);
              if ( v30 )
              {
                DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v138, v30, (struct _KTHREAD **)v25, &v140);
                v29 = v140;
                if ( !v140 )
                {
                  WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
                  WdLogGlobalForLineNumber = 495;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"The device handle is invalid: 0x%I64x",
                    *((unsigned int *)a2 + 3),
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  StandardAllocation = -1073741811;
                  v132 = -1073741811;
                  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v138);
                  v28[1] = 0LL;
                  v31 = v28;
LABEL_54:
                  ExReleasePushLockExclusiveEx(v31, 0);
                  KeLeaveCriticalRegion();
                  goto LABEL_465;
                }
                ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v138);
              }
              if ( !v29 )
              {
                v29 = (struct DXGDEVICE *)((*((_QWORD *)v25 + 40) - 24LL) & -(__int64)(*((_QWORD *)v25 + 40) != 0LL));
                v140 = v29;
                if ( !v29 )
                {
                  WdLogSingleEntry0(2LL);
                  WdLogGlobalForLineNumber = 506;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"The process does not have any devices",
                    506LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  StandardAllocation = -1073741811;
                  v132 = -1073741811;
                  *((_QWORD *)v25 + 28) = 0LL;
                  v31 = (unsigned __int64 *)((char *)v25 + 216);
                  goto LABEL_54;
                }
              }
              DXGDEVICE::GetContexts(v29, (unsigned int *)a2 + 4, (unsigned int *const)a2 + 5);
              *((_DWORD *)a2 + 3) = *((_DWORD *)v29 + 117);
              *((_QWORD *)v25 + 28) = 0LL;
              ExReleasePushLockExclusiveEx((PULONG_PTR)v25 + 27, 0);
              KeLeaveCriticalRegion();
LABEL_60:
              StandardAllocation = v132;
              goto LABEL_465;
            }
            switch ( v22 )
            {
              case 10:
                if ( *((_DWORD *)a2 + 1) >= 0x10u )
                {
                  *((_DWORD *)a2 + 3) = *((_DWORD *)a1 + 854);
                  goto LABEL_465;
                }
                WdLogSingleEntry0(3LL, (unsigned int)(v22 - 10));
                WdLogGlobalForLineNumber = 414;
                goto LABEL_219;
              case 11:
                v36 = *((_DWORD *)a1 + 854);
                if ( v36 && *((unsigned int *)a2 + 1) >= 344 * (unsigned __int64)(v36 - 1) + 360 )
                {
                  v37 = (char *)a2 + 352;
                  v38 = v36;
                  do
                  {
                    v39 = *((_QWORD *)a1 + 409);
                    v40 = v37 - 336;
                    v41 = (_OWORD *)(AllocationSizeInSystemMemory + v39 + 8);
                    v42 = 2LL;
                    do
                    {
                      *(_OWORD *)v40 = *v41;
                      *((_OWORD *)v40 + 1) = v41[1];
                      *((_OWORD *)v40 + 2) = v41[2];
                      *((_OWORD *)v40 + 3) = v41[3];
                      *((_OWORD *)v40 + 4) = v41[4];
                      *((_OWORD *)v40 + 5) = v41[5];
                      *((_OWORD *)v40 + 6) = v41[6];
                      v40 += 128;
                      *((_OWORD *)v40 - 1) = v41[7];
                      v41 += 8;
                      --v42;
                    }
                    while ( v42 );
                    *(_OWORD *)v40 = *v41;
                    *((_OWORD *)v40 + 1) = v41[1];
                    *((_OWORD *)v40 + 2) = v41[2];
                    *((_OWORD *)v40 + 3) = v41[3];
                    *((_OWORD *)v40 + 4) = v41[4];
                    *(_DWORD *)v37 = *(_DWORD *)(AllocationSizeInSystemMemory + v39 + 344);
                    v37[4] = *(_BYTE *)(AllocationSizeInSystemMemory + v39 + 356);
                    AllocationSizeInSystemMemory += 520LL;
                    v37 += 344;
                    --v38;
                  }
                  while ( v38 );
                  StandardAllocation = (int)v138;
                  goto LABEL_465;
                }
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 433;
                goto LABEL_219;
              case 12:
                if ( *((_DWORD *)a2 + 1) >= 0x10u )
                {
                  v35 = *((_QWORD *)a1 + 397);
                  if ( v35 )
                  {
                    *(_BYTE *)(v35 + 1024) = *((_BYTE *)a2 + 12);
                  }
                  goto LABEL_465;
                }
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 452;
                goto LABEL_219;
            }
            if ( v22 != 14 )
            {
              if ( v22 == 15 )
              {
                if ( *((_DWORD *)a2 + 1) >= 0xA8u )
                {
                  v32 = *((_DWORD *)a2 + 4);
                  if ( v32 < *((_DWORD *)a1 + 854) )
                  {
                    v33 = *((_DWORD *)a2 + 3);
                    switch ( v33 )
                    {
                      case 0:
                        DXGADAPTER::ForcePStateAcrossNodes(a1, *((_DWORD *)a2 + 6));
                        goto LABEL_465;
                      case 1:
                      case 2:
                      case 3:
                        DXGADAPTER::ForcePState((__int64)a1, v33, v32, *((_DWORD *)a2 + 6));
                        goto LABEL_465;
                      case 4:
                        *((_DWORD *)a2 + 7) = *((_DWORD *)a1 + 1120);
                        goto LABEL_465;
                      case 5:
                        DXGADAPTER::QueryPStateEngineData(
                          a1,
                          *((_DWORD *)a2 + 5),
                          (struct _DXGK_POWER_P_COMPONENT *)((char *)a2 + 32),
                          (unsigned int *)a2 + 4);
                        goto LABEL_465;
                    }
                  }
                }
                goto LABEL_219;
              }
              goto LABEL_441;
            }
            if ( *((_DWORD *)a2 + 1) < 0x14u )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 1044;
              goto LABEL_219;
            }
            v34 = *((_QWORD *)a1 + 27);
            if ( v34 )
            {
              MonitorDeviceObject = DxgkHandleThermalCoolingDrtEscape(v34, (__int64)a2);
              goto LABEL_464;
            }
LABEL_210:
            StandardAllocation = -1073741823;
            goto LABEL_465;
          }
          if ( *((_DWORD *)a2 + 1) < 0x60u )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 521;
            goto LABEL_219;
          }
          v43 = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
          v44 = v43;
          if ( !v43 )
          {
            WdLogSingleEntry0(2LL);
            v26 = 529LL;
            goto LABEL_49;
          }
          v131 = 0LL;
          DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
            (DXGDEVICEBYHANDLE *)DeviceObject,
            *((_DWORD *)a2 + 3),
            v43,
            (struct DXGDEVICE **)&v131);
          v45 = v131;
          if ( !v131 )
          {
            WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
            WdLogGlobalForLineNumber = 540;
LABEL_103:
            v46 = *((unsigned int *)a2 + 3);
            v47 = L"Cannot get the device by handle: 0x%I64x";
LABEL_104:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v47, v46, 0LL, 0LL, 0LL, 0LL);
            StandardAllocation = -1073741811;
LABEL_105:
            ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)DeviceObject);
            goto LABEL_465;
          }
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
          LODWORD(v133) = 0;
          LODWORD(Object) = 0;
          v138 = 0LL;
          v48 = *(_QWORD *)(v45[2] + 16LL);
          v140 = (struct DXGDEVICE *)v48;
          if ( *(_BYTE *)(v48 + 209) )
          {
            *(_OWORD *)v151 = *(_OWORD *)a2;
            *(_OWORD *)&v151[16] = *((_OWORD *)a2 + 1);
            *(_OWORD *)&v151[32] = *((_OWORD *)a2 + 2);
            *(_OWORD *)&v151[48] = *((_OWORD *)a2 + 3);
            *(_OWORD *)&v151[64] = *((_OWORD *)a2 + 4);
            v152 = *((_OWORD *)a2 + 5);
            *(_DWORD *)&v151[12] = *((_DWORD *)v45 + 118);
            v49 = *(_DWORD *)&v151[12];
            v50 = *(_DWORD *)(v48 + 4800);
            HostProcess = DXGPROCESS::GetHostProcess((DXGPROCESS *)v44);
            v132 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                     (DXG_GUEST_VIRTUALGPU_VMBUS *)(v48 + 4712),
                     HostProcess,
                     v50,
                     v49,
                     0,
                     D3DKMT_ESCAPE_DRT_TEST,
                     0,
                     0x60u,
                     v151);
            if ( v132 < 0 )
            {
              WdLogSingleEntry0(2LL);
              v46 = 571LL;
              WdLogGlobalForLineNumber = 571;
              v47 = L"VmBusSendEscape failed to create standard allocation";
              goto LABEL_104;
            }
            LODWORD(v133) = *(_DWORD *)&v151[44];
            LODWORD(Object) = *(_DWORD *)&v151[48];
            v138 = (struct DXGALLOCATION **)v152;
          }
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v137,
            (struct DXGDEVICE *)v45);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v139,
            *(struct DXGADAPTER **)(v45[2] + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v154, (__int64)v45, 0, v52, 0);
          StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v154, 0LL);
          if ( StandardAllocation < 0 )
          {
            goto LABEL_111;
          }
          memset(v153, 0, sizeof(v153));
          *(_DWORD *)&v153[4] = *((_DWORD *)a2 + 3);
          *(_DWORD *)&v153[16] = 4;
          *(_QWORD *)&v153[24] = (char *)a2 + 16;
          v53 = *(_DWORD *)v153 | 0x200;
          *(_DWORD *)v153 |= 0x200u;
          if ( *((_BYTE *)a2 + 60) )
          {
            v53 |= 1u;
            *(_DWORD *)v153 = v53;
          }
          if ( *((_BYTE *)a2 + 65) )
          {
            v53 |= 0x20u;
            *(_DWORD *)v153 = v53;
          }
          if ( *((_BYTE *)a2 + 61) )
          {
            v53 |= 0x400u;
            *(_DWORD *)v153 = v53;
          }
          if ( *((_BYTE *)a2 + 62) )
          {
            v53 |= 0x1000u;
            *(_DWORD *)v153 = v53;
          }
          if ( *((_BYTE *)a2 + 63) )
          {
            v53 |= 0x2000u;
            *(_DWORD *)v153 = v53;
          }
          if ( (*((_DWORD *)a2 + 22) & 1) != 0 )
          {
            *(_DWORD *)v153 = v53 | 0x8000;
          }
          v153[408] = *((_BYTE *)a2 + 64);
          *(_DWORD *)&v153[384] = *((_DWORD *)a2 + 14);
          *(_DWORD *)&v153[388] = *((_DWORD *)a2 + 17);
          *(_DWORD *)&v153[380] = *((_DWORD *)a2 + 10);
          *(_DWORD *)&v153[392] = *((_DWORD *)a2 + 18);
          *(_QWORD *)&v153[400] = *((_QWORD *)a2 + 10);
          StandardAllocation = DXGDEVICE::CreateStandardAllocation(
                                 (DXGDEVICE *)v45,
                                 (struct _D3DKM_CREATESTANDARDALLOCATION *)v153,
                                 (struct COREDEVICEACCESS *)v154);
          if ( StandardAllocation < 0 )
          {
            StandardAllocation = -1073741811;
            goto LABEL_111;
          }
          v54 = *(_DWORD *)&v153[52];
          *((_DWORD *)a2 + 11) = *(_DWORD *)&v153[52];
          *((_DWORD *)a2 + 12) = *(_DWORD *)&v153[8];
          *((_DWORD *)a2 + 13) = *(_DWORD *)&v153[12];
          if ( ((_DWORD)v44[51] & 0x100) != 0 )
          {
            Object = 0LL;
            AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                                   (__int64)v44,
                                                   (DXGALLOCATIONREFERENCE *)&v131,
                                                   v54);
            DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&Object, AllocationSafe);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v131);
            if ( Object )
            {
              v56 = v45[2];
              if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 1) + 16LL) + 16LL) == *(_QWORD *)(v56 + 16) )
              {
                AllocationSizeInSystemMemory = VIDMM_EXPORT::VidMmQueryAllocationSizeInSystemMemory(
                                                 *(VIDMM_EXPORT **)(v56 + 760),
                                                 *((const struct VIDMM_MULTI_ALLOC **)Object + 3),
                                                 0);
              }
            }
            *((_QWORD *)a2 + 10) = AllocationSizeInSystemMemory;
            p_Object = (_EX_RUNDOWN_REF **)&Object;
          }
          else
          {
            if ( !*((_BYTE *)v140 + 209) )
            {
              goto LABEL_111;
            }
            v131 = 0LL;
            v58 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                        (__int64)v44,
                                        (DXGALLOCATIONREFERENCE *)&IoStatusBlock,
                                        v54);
            DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v131, v58);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&IoStatusBlock);
            v59 = v131;
            if ( v131 )
            {
              *((_DWORD *)v131 + 5) = (_DWORD)v133;
              v59[128] |= 4u;
              v60 = (int)v138;
              *(_QWORD *)(*((_QWORD *)v59 + 6) + 112LL) = v138;
              *((_DWORD *)v59 + 30) = v60;
            }
            v133 = 0LL;
            ResourceSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetResourceSafe(
                                                 (__int64)v44,
                                                 (DXGRESOURCEREFERENCE *)&IoStatusBlock,
                                                 *((_DWORD *)a2 + 12));
            DXGRESOURCEREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v133, ResourceSafe);
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&IoStatusBlock);
            if ( v133 )
            {
              *((_DWORD *)v133 + 5) = (_DWORD)Object;
            }
            DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE((_EX_RUNDOWN_REF **)&v133);
            p_Object = (_EX_RUNDOWN_REF **)&v131;
          }
LABEL_138:
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(p_Object);
          goto LABEL_111;
        }
        if ( v22 <= 22 )
        {
          if ( v22 != 22 )
          {
            v62 = (unsigned int)(v22 - 17);
            if ( v22 != 17 )
            {
              if ( v22 == 18 )
              {
                if ( *((_DWORD *)a2 + 1) < 0x10u )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 1013;
                  goto LABEL_219;
                }
                v76 = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
                if ( !v76 )
                {
                  WdLogSingleEntry0(2LL);
                  v26 = 1021LL;
                  goto LABEL_49;
                }
                v131 = 0LL;
                DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
                  (DXGDEVICEBYHANDLE *)DeviceObject,
                  *((_DWORD *)a2 + 3),
                  v76,
                  (struct DXGDEVICE **)&v131);
                v77 = v131;
                if ( v131 )
                {
                  *((_BYTE *)v131 + 1919) = 1;
                  *(_BYTE *)(v77[5] + 337LL) = 1;
                  goto LABEL_105;
                }
                WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
                WdLogGlobalForLineNumber = 1032;
                goto LABEL_103;
              }
              if ( v22 == 19 )
              {
                if ( *((_DWORD *)a2 + 1) < 0x10u )
                {
                  goto LABEL_219;
                }
                if ( g_OSTestSigningEnabled )
                {
                  *((_BYTE *)DXGGLOBAL::GetGlobal() + 1584) = *((_DWORD *)a2 + 3) != 0;
                  goto LABEL_465;
                }
                goto LABEL_299;
              }
              if ( v22 != 20 )
              {
                if ( *((_DWORD *)a2 + 1) < 0x18u )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 776;
                  goto LABEL_219;
                }
                v63 = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
                if ( !v63 )
                {
                  WdLogSingleEntry0(2LL);
                  v26 = 784LL;
                  goto LABEL_49;
                }
                v131 = 0LL;
                DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
                  (DXGDEVICEBYHANDLE *)DeviceObject,
                  *((_DWORD *)a2 + 3),
                  v63,
                  (struct DXGDEVICE **)&v131);
                if ( !v131 )
                {
                  WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
                  WdLogGlobalForLineNumber = 795;
                  goto LABEL_103;
                }
                v64 = (void *)*((_QWORD *)a2 + 2);
                Object = 0LL;
                v65 = ObReferenceObjectByHandle(v64, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
                StandardAllocation = v65;
                v132 = v65;
                if ( v65 < 0 )
                {
                  v66 = v65;
                  WdLogSingleEntry1(2LL, v65);
                  WdLogGlobalForLineNumber = 809;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"hEvent is invalid, returning 0x%I64x",
                    v66,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                  goto LABEL_105;
                }
                DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                  (DXGDEVICEACCESSLOCKEXCLUSIVE *)v137,
                  (struct DXGDEVICE *)v131);
                KeWaitForSingleObject(Object, Executive, 0, 1u, 0LL);
LABEL_112:
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v137);
                goto LABEL_105;
              }
              if ( *((_DWORD *)a2 + 1) < 0x18u )
              {
                WdLogSingleEntry0(3LL);
                WdLogGlobalForLineNumber = 684;
                goto LABEL_219;
              }
              v67 = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
              v68 = (__int64)v67;
              if ( !v67 )
              {
                WdLogSingleEntry0(2LL);
                v26 = 692LL;
                goto LABEL_49;
              }
              v131 = 0LL;
              DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
                (DXGDEVICEBYHANDLE *)DeviceObject,
                *((_DWORD *)a2 + 3),
                v67,
                (struct DXGDEVICE **)&v131);
              v69 = (struct DXGDEVICE *)v131;
              if ( !v131 )
              {
                WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 3));
                WdLogGlobalForLineNumber = 703;
                goto LABEL_103;
              }
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
              DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v137, v69);
              DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                (DXGADAPTERSTOPRESETLOCKSHARED *)v139,
                *(struct DXGADAPTER **)(*((_QWORD *)v69 + 2) + 16LL),
                1);
              COREDEVICEACCESS::COREDEVICEACCESS((__int64)v154, (__int64)v69, 0, v70, 0);
              StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v154, 0LL);
              v132 = StandardAllocation;
              if ( StandardAllocation < 0 )
              {
LABEL_111:
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v139);
                goto LABEL_112;
              }
              DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v133, 0LL);
              v71 = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                          v68,
                                          (DXGALLOCATIONREFERENCE *)&IoStatusBlock,
                                          *((_DWORD *)a2 + 4));
              DXGALLOCATIONREFERENCE::MoveAssign((_EX_RUNDOWN_REF **)&v133, v71);
              DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&IoStatusBlock);
              v72 = v133;
              if ( v133 )
              {
                v75 = *((_QWORD *)v69 + 2);
                if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v133 + 1) + 16LL) + 16LL) != *(_QWORD *)(v75 + 16) )
                {
                  StandardAllocation = -1073741811;
                  WdLogSingleEntry3(2LL, (__int64)v69, (__int64)v133, -1073741811LL);
                  WdLogGlobalForLineNumber = 731;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                    (__int64)v69,
                    (__int64)v72,
                    -1073741811LL,
                    0LL,
                    0LL);
                  goto LABEL_164;
                }
                if ( *((_BYTE *)a2 + 20) )
                {
                  if ( (*((_DWORD *)v133 + 18) & 0x800) == 0 )
                  {
                    LODWORD(Object) = 0;
                    IoStatusBlock.Pointer = 0LL;
                    StandardAllocation = VIDMM_EXPORT::VidMmPinAllocation(
                                           *(VIDMM_EXPORT **)(v75 + 760),
                                           *(struct VIDMM_GLOBAL **)(v75 + 768),
                                           *((struct VIDMM_MULTI_ALLOC **)v133 + 3),
                                           0LL,
                                           (unsigned int *)&Object,
                                           (union _LARGE_INTEGER *)&IoStatusBlock,
                                           0LL);
                    if ( StandardAllocation >= 0 )
                    {
                      *((_DWORD *)v72 + 18) |= 0x800u;
                    }
                    goto LABEL_164;
                  }
                  WdLogSingleEntry0(2LL);
                  v73 = 740LL;
                  WdLogGlobalForLineNumber = 740;
                  v74 = L"Allocation is already pinned";
                }
                else
                {
                  if ( _bittest((const signed __int32 *)v133 + 18, 0xBu) )
                  {
                    VIDMM_EXPORT::VidMmUnpinAllocation(
                      *(VIDMM_EXPORT **)(v75 + 760),
                      *(struct VIDMM_GLOBAL **)(v75 + 768),
                      *((struct VIDMM_MULTI_ALLOC **)v133 + 3));
                    *((_DWORD *)v72 + 18) &= ~0x800u;
                    goto LABEL_164;
                  }
                  WdLogSingleEntry0(2LL);
                  v73 = 761LL;
                  WdLogGlobalForLineNumber = 761;
                  v74 = L"Allocation is not pinned";
                }
              }
              else
              {
                WdLogSingleEntry1(2LL, *((unsigned int *)a2 + 4));
                WdLogGlobalForLineNumber = 722;
                v73 = *((unsigned int *)a2 + 4);
                v74 = L"Cannot get the allocation by handle: 0x%I64x";
              }
              DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v74, v73, 0LL, 0LL, 0LL, 0LL);
              StandardAllocation = -1073741811;
LABEL_164:
              p_Object = (_EX_RUNDOWN_REF **)&v133;
              goto LABEL_138;
            }
LABEL_325:
            if ( *((_DWORD *)a2 + 1) < 0xA8u )
            {
              WdLogSingleEntry0(3LL, v62);
              WdLogGlobalForLineNumber = 855;
              goto LABEL_20;
            }
            v99 = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
            v100 = (__int64)v99;
            if ( !v99 )
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 862;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Cannot get the current DXGPROCESS",
                862LL,
                0LL,
                0LL,
                0LL,
                0LL);
              goto LABEL_20;
            }
            v133 = 0LL;
            DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v137, *((_DWORD *)a2 + 3), v99, &v133, 0, 1);
            if ( !v133 )
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 871;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Cannot get the context",
                871LL,
                0LL,
                0LL,
                0LL,
                0LL);
LABEL_338:
              StandardAllocation = -1073741811;
LABEL_369:
              DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v137);
              goto LABEL_465;
            }
            if ( DXGADAPTER::IsCoreResourceSharedOwner(this[11]) )
            {
              COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
            }
            v101 = (struct DXGDEVICE *)*((_QWORD *)v133 + 2);
            DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
              (DXGDEVICEACCESSLOCKEXCLUSIVE *)DeviceObject,
              v101);
            DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v139, (struct _KTHREAD **)v133 + 55, 0);
            DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v139);
            DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143, a1, 1);
            COREDEVICEACCESS::COREDEVICEACCESS((__int64)v154, (__int64)v101, 0, v102, 0);
            StandardAllocation = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v154, 0LL);
            v132 = StandardAllocation;
            if ( StandardAllocation >= 0 )
            {
              v103 = *((_DWORD *)a2 + 8);
              if ( v103 > 0x10 )
              {
                WdLogSingleEntry0(2LL);
                v104 = 893LL;
                v105 = L"Invalid number of allocations";
LABEL_336:
                WdLogGlobalForLineNumber = v104;
                DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v105, v104, 0LL, 0LL, 0LL, 0LL);
LABEL_337:
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v139);
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)DeviceObject);
                goto LABEL_338;
              }
              v106 = *((_DWORD *)a2 + 4);
              if ( !v106 && *((_DWORD *)a2 + 2) == 17 )
              {
                WdLogSingleEntry0(2LL);
                v104 = 899LL;
                v105 = L"Invalid command buffer size";
                goto LABEL_336;
              }
              if ( *((_BYTE *)a1 + 209) )
              {
                *((_DWORD *)a2 + 3) = *((_DWORD *)v133 + 7);
                v107 = 0;
                if ( !v103 )
                {
LABEL_346:
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v139);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)DeviceObject);
                  StandardAllocation = 0;
                  goto LABEL_369;
                }
                while ( 1 )
                {
                  DXGPROCESS::GetAllocationSafe(v100, (DXGALLOCATIONREFERENCE *)&v131, *((_DWORD *)a2 + 2 * v107 + 9));
                  if ( !v131 )
                  {
                    break;
                  }
                  *((_DWORD *)a2 + 2 * v107 + 9) = *((_DWORD *)v131 + 5);
                  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v131);
                  if ( ++v107 >= *((_DWORD *)a2 + 8) )
                  {
                    goto LABEL_346;
                  }
                }
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 913;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Invalid allocation handle",
                  913LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v131);
                goto LABEL_337;
              }
              memset(v153, 0, 0x170uLL);
              *(_DWORD *)v153 = *((_DWORD *)a2 + 3);
              *(_DWORD *)&v153[12] = v103;
              v108 = (struct _D3DDDI_ALLOCATIONLIST *)((char *)a2 + 36);
              *(_QWORD *)&v153[40] = (char *)a2 + 36;
              *(_DWORD *)&v153[68] |= 0x20u;
              if ( *((_DWORD *)a2 + 2) == 17 )
              {
                v109 = (unsigned __int8 *)*((_QWORD *)a2 + 3);
              }
              else
              {
                v106 = 80;
                memset(v151, 0, sizeof(v151));
                *(_DWORD *)&v151[4] = 80;
                *(_DWORD *)v151 = 1;
                *(_QWORD *)&v151[40] = 0x100000000LL;
                *(_DWORD *)&v151[48] = 1;
                *(_OWORD *)&v151[8] = *(_OWORD *)((char *)a2 + 168);
                *(_OWORD *)&v151[24] = *(_OWORD *)&v151[8];
                *(_QWORD *)&v151[68] = *((_QWORD *)a2 + 25);
                *(_QWORD *)&v151[56] = &v151[24];
                *(_WORD *)&v151[64] = 1;
                v109 = v151;
              }
              *(_QWORD *)&v153[24] = v109;
              *(_DWORD *)&v153[8] = v106;
              IsDxgmms2 = DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v133 + 2) + 16LL) + 16LL));
              v130 = IsDxgmms2;
              LODWORD(Object) = v103;
              P = 0LL;
              v150 = 0;
              v112 = 0LL;
              v138 = 0LL;
              if ( IsDxgmms2 )
              {
                v113 = (struct DXGALLOCATION **)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&P, v103);
                v112 = v113;
                v138 = v113;
                if ( !v113 )
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 971;
                  if ( P != v149 && P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  P = 0LL;
                  v150 = 0;
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v139);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)DeviceObject);
                  StandardAllocation = -1073741801;
                  goto LABEL_369;
                }
                StandardAllocation = DxgkReferenceAllocationList(
                                       (unsigned int *)&Object,
                                       v108,
                                       v113,
                                       *((struct DXGDEVICE **)v133 + 2));
                v132 = StandardAllocation;
                v110 = v133;
              }
              if ( StandardAllocation >= 0 )
              {
                HeadIterator = (void **)DXGNODELIST<DXGCONTEXT,DXGHWQUEUE>::GetHeadIterator((_QWORD *)v110 + 50, &Event);
                v116 = HeadIterator[1];
                if ( v116 == *HeadIterator )
                {
                  v116 = 0LL;
                }
                v131 = v116;
                IoStatusBlock.Pointer = v116;
                *(_OWORD *)&Event.Header.Lock = 0LL;
                StandardAllocation = DXGCONTEXT::Render(
                                       v115,
                                       (struct _D3DKMT_RENDER *)v153,
                                       (struct COREDEVICEACCESS *)v154,
                                       (struct DXGADAPTERSTOPRESETLOCKSHARED *)v143,
                                       &v133,
                                       v112,
                                       (struct DXGHWQUEUE **)&IoStatusBlock);
                v132 = StandardAllocation;
              }
              if ( IsDxgmms2 )
              {
                DxgkUnreferenceAllocationList((unsigned int)Object, (_EX_RUNDOWN_REF **)v112);
              }
              if ( P != v149 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              P = 0LL;
              v150 = 0;
            }
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v154);
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v143);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v139);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)DeviceObject);
            goto LABEL_369;
          }
          v130 = 0;
          StandardAllocation = DxgkIsConsoleSessionDispBrokerEnabled((bool *)&v130);
          if ( StandardAllocation < 0 )
          {
            goto LABEL_465;
          }
          if ( !v130 )
          {
            v78 = DXGPROCESS::GetCurrent();
            DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v139, v78);
            DXGUSERCRIT::Acquire((DXGUSERCRIT *)v139, 0);
            v79 = CCD_BTL::Global();
            CCD_TOPOLOGY::Clear((void **)v79 + 1);
            StandardAllocation = 0;
            DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v139);
            goto LABEL_465;
          }
          StandardAllocation = DxgkRequestDisplayPrivateTest();
          if ( !(unsigned int)Feature_FixCleanCCDDataBaseRace__private_IsEnabledDeviceUsageNoInline()
            || StandardAllocation != -1073741772 )
          {
            goto LABEL_465;
          }
LABEL_190:
          StandardAllocation = 0;
          goto LABEL_465;
        }
        switch ( v22 )
        {
          case 23:
            if ( *((_DWORD *)a2 + 1) < 0x30u )
            {
              WdLogSingleEntry0(3LL, (unsigned int)(v22 - 23));
              WdLogGlobalForLineNumber = 363;
              goto LABEL_219;
            }
            MonitorDeviceObject = DxgkpSendTestVmBusCommand(a1, a2, v18);
            goto LABEL_464;
          case 24:
            if ( *((_DWORD *)a2 + 1) >= 0x10u )
            {
              g_bDMgrIsSetupRunning = *((_DWORD *)a2 + 3) != 0;
              goto LABEL_465;
            }
            goto LABEL_219;
          case 25:
            if ( *((_DWORD *)a2 + 1) < 0x1Cu )
            {
              goto LABEL_219;
            }
            memset(&Event, 0, sizeof(Event));
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            DeviceObject[0] = 0LL;
            v131 = 0LL;
            MonitorDeviceObject = DxgkGetMonitorDeviceObject(
                                    (const struct _LUID *)((char *)a2 + 12),
                                    *((_DWORD *)a2 + 5),
                                    &v131,
                                    DeviceObject);
            if ( MonitorDeviceObject < 0 )
            {
              goto LABEL_464;
            }
            AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject[0]);
            IoStatusBlock = 0LL;
            v84 = IoBuildDeviceIoControlRequest(
                    0x232433u,
                    AttachedDeviceReference,
                    (char *)a2 + 24,
                    4u,
                    0LL,
                    0,
                    1u,
                    &Event,
                    &IoStatusBlock);
            if ( v84 )
            {
              StandardAllocation = IofCallDriver(AttachedDeviceReference, v84);
              if ( StandardAllocation == 259 )
              {
                while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
                {
                  ;
                }
                StandardAllocation = IoStatusBlock.Status;
              }
              ObfDereferenceObject(AttachedDeviceReference);
              ObfDereferenceObject(v131);
              goto LABEL_465;
            }
            ObfDereferenceObject(AttachedDeviceReference);
            ObfDereferenceObject(v131);
            goto LABEL_210;
        }
        if ( v22 != 26 )
        {
          goto LABEL_441;
        }
        if ( g_OSTestSigningEnabled )
        {
          if ( *((_DWORD *)a2 + 1) < 0x14u )
          {
            goto LABEL_219;
          }
          v80 = 0LL;
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)DeviceObject,
            a1,
            1);
          if ( *((_DWORD *)a1 + 50) == 1 )
          {
            v81 = *((_DWORD *)a2 + 3);
            if ( v81 != -1 )
            {
              v130 = 0;
              StandardAllocation = DmmIsTargetInClientVidPnTopology(a1, v81, (bool *)&v130);
              if ( StandardAllocation < 0 )
              {
                v82 = DeviceObject;
LABEL_271:
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v82);
                goto LABEL_465;
              }
              if ( !v130 )
              {
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)DeviceObject);
                goto LABEL_219;
              }
            }
            v80 = (void *)*((_QWORD *)a1 + 27);
            ObfReferenceObject(v80);
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)DeviceObject);
          if ( v80 )
          {
            LOBYTE(v137[0]) = 0;
            CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v137, 0LL, 0x2Du, 0);
            LODWORD(Object) = *((_BYTE *)a2 + 16) != 0 ? 1 : 4;
            StandardAllocation = DxgkPowerOnOffMonitor(
                                   (__int64)v80,
                                   1u,
                                   (unsigned int *)a2 + 3,
                                   (int *)&Object,
                                   1,
                                   (GUID *)v137[1]);
            ObfDereferenceObject(v80);
            CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v137);
            goto LABEL_465;
          }
          goto LABEL_210;
        }
      }
LABEL_235:
      StandardAllocation = -1073741790;
      goto LABEL_465;
    }
    if ( v22 <= 45 )
    {
      if ( v22 == 45 )
      {
        if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1583;
          goto LABEL_299;
        }
        if ( *((_DWORD *)a2 + 1) < 0x40u )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1590;
          goto LABEL_219;
        }
        v96 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 305640);
        if ( !RAPID_HPD_MANAGER::IsEnabled(v96) )
        {
          StandardAllocation = -1073740959;
          goto LABEL_465;
        }
        if ( *((_DWORD *)a2 + 5) )
        {
          if ( *((_DWORD *)a2 + 6) )
          {
            v98 = 2 - (*((_DWORD *)a2 + 7) != 0);
          }
          else
          {
            v98 = 0;
          }
          RAPID_HPD_MANAGER::SetTestControl(v97, v98);
        }
        if ( *((_DWORD *)a2 + 3) )
        {
          RAPID_HPD_MANAGER::ReportTriggerEvent((__int64)v96, 4u, 0LL);
        }
        if ( *((_DWORD *)a2 + 4) )
        {
          RAPID_HPD_MANAGER::ExtendExistingHPDPeriod((__int64)v96, 4u, 0LL);
        }
        if ( *((_DWORD *)a2 + 8) )
        {
          RAPID_HPD_MANAGER::GetCurrenRapidHPDState(
            v96,
            1u,
            (struct _D3DKMT_DRT_ESCAPE_HEAD *)((char *)a2 + 36),
            (struct _GUID *)((char *)a2 + 40),
            0LL);
        }
        *((_DWORD *)a2 + 14) = *((_DWORD *)v96 + 6);
        *((_DWORD *)a2 + 15) = *((_DWORD *)v96 + 7);
        goto LABEL_190;
      }
      if ( v22 <= 36 )
      {
        if ( v22 == 36 )
        {
          MonitorDeviceObject = ForceGpupTdr(a2);
          goto LABEL_464;
        }
        if ( v22 == 29 )
        {
          MonitorDeviceObject = DrtTestSignalEventCb((struct ADAPTER_RENDER **)a1, a2);
          goto LABEL_464;
        }
        if ( v22 != 30 )
        {
          if ( v22 == 31 )
          {
            if ( *((_DWORD *)a2 + 1) < 0x1Cu )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 1381;
              goto LABEL_219;
            }
            MonitorDeviceObject = DrtTestUpdateRegistryForNewOverride(
                                    *(struct _LUID *)((char *)a2 + 12),
                                    *((_DWORD *)a2 + 5),
                                    *((_DWORD *)a2 + 6));
            goto LABEL_464;
          }
          if ( v22 == 34 )
          {
            if ( *((_DWORD *)a2 + 1) >= 0x10u )
            {
              v86 = *((_DWORD *)a2 + 3);
              if ( (unsigned int)(v86 - 1) <= 2 )
              {
                if ( *((int *)a1 + 763) >= 2600 && *((_QWORD *)a1 + 396) && *((_QWORD *)a1 + 397) )
                {
                  DiagnosticInfoArgs = (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)DxgAllocateDiagnosticInfoArgs(v86);
                  v89 = DiagnosticInfoArgs;
                  if ( DiagnosticInfoArgs )
                  {
                    StandardAllocation = DXGADAPTER::DdiCollectDiagnosticInfo(a1, DiagnosticInfoArgs, v88);
                    DxgFreeDiagnosticInfoArgs(v89);
                  }
                  else
                  {
                    StandardAllocation = -1073741801;
                  }
                }
                goto LABEL_465;
              }
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 1410;
            }
            else
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 1395;
            }
            goto LABEL_219;
          }
          if ( v22 != 35 )
          {
            goto LABEL_441;
          }
          if ( g_OSTestSigningEnabled )
          {
            if ( *((_DWORD *)a2 + 1) >= 0x18u )
            {
              if ( *((_QWORD *)a2 + 2) )
              {
                StandardAllocation = DxgkSetIndirectDisplayRenderAdapterByHandle(
                                       *((unsigned int *)a2 + 3),
                                       (__int64)a2 + 16);
              }
              IoStatusBlock.Pointer = 0LL;
              DXGADAPTER_REFERENCE::AssignByHandle((struct DXGADAPTER **)&IoStatusBlock, *((_DWORD *)a2 + 3));
              if ( IoStatusBlock.Pointer )
              {
                v137[0] = 0LL;
                ADAPTER_DISPLAY::GetPairedRenderAdapter(*((ADAPTER_DISPLAY **)IoStatusBlock.Pointer + 396), v137, 0LL);
                if ( v137[0] )
                {
                  AllocationSizeInSystemMemory = *(_QWORD *)((char *)v137[0] + 412);
                }
                *((_QWORD *)a2 + 2) = AllocationSizeInSystemMemory;
                DXGADAPTER_REFERENCE::Assign(v137, 0LL);
              }
              DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&IoStatusBlock, 0LL);
              goto LABEL_465;
            }
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1511;
            goto LABEL_219;
          }
          goto LABEL_235;
        }
LABEL_390:
        if ( !_bittest((const signed __int32 *)a1 + 629, 0xBu) )
        {
          goto LABEL_465;
        }
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v139, a1, 1);
        if ( !*((_QWORD *)a1 + 397) )
        {
          goto LABEL_270;
        }
        if ( *((_DWORD *)a1 + 50) == 1 )
        {
          v119 = *((_DWORD *)a2 + 2);
          if ( v119 == 30 )
          {
            v120 = ADAPTER_RENDER::EnableIommuForDrt(
                     *((ADAPTER_RENDER **)a1 + 397),
                     *((struct SYSMM_ADAPTER **)a1 + 28));
LABEL_395:
            StandardAllocation = v120;
LABEL_270:
            v82 = (PDEVICE_OBJECT *)v139;
            goto LABEL_271;
          }
          if ( v119 == 46 )
          {
            v120 = ADAPTER_RENDER::DisableIommuForDrt(
                     *((ADAPTER_RENDER **)a1 + 397),
                     *((struct SYSMM_ADAPTER **)a1 + 28));
            goto LABEL_395;
          }
        }
        StandardAllocation = v132;
        goto LABEL_270;
      }
      if ( v22 == 37 )
      {
        if ( *((_DWORD *)a2 + 1) >= 0x14u )
        {
          v94 = *(_QWORD *)(*((_QWORD *)a1 + 396) + 464LL);
          if ( v94 )
          {
            v95 = *(_DWORD *)(3040LL * *((unsigned int *)a2 + 3) + *(_QWORD *)(v94 + 8) + 136);
          }
          else
          {
            v95 = -1;
          }
          *((_DWORD *)a2 + 4) = v95;
          goto LABEL_465;
        }
        WdLogSingleEntry0(3LL, (unsigned int)(v22 - 37));
        WdLogGlobalForLineNumber = 1553;
        goto LABEL_219;
      }
      if ( v22 != 38 )
      {
        if ( v22 != 40 )
        {
          if ( v22 != 44 )
          {
            goto LABEL_441;
          }
          if ( *((_DWORD *)a2 + 1) < 0x14u )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 823;
            goto LABEL_219;
          }
          if ( !DXGPROCESS::GetCurrent() )
          {
            WdLogSingleEntry0(2LL);
            v26 = 830LL;
            goto LABEL_49;
          }
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v139, a1, 1);
          if ( *((_DWORD *)a1 + 50) == 1 )
          {
            v90 = *(_QWORD *)(*((_QWORD *)a1 + 27) + 64LL);
            *((_DWORD *)a2 + 3) = *(_DWORD *)(v90 + 284);
            *((_DWORD *)a2 + 4) = *(_DWORD *)(v90 + 4436);
            *(_DWORD *)(v90 + 4436) = 0;
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v139);
            goto LABEL_60;
          }
          StandardAllocation = -1073741130;
          goto LABEL_270;
        }
        if ( *((_DWORD *)a2 + 1) < 0x1Cu )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1569;
          goto LABEL_219;
        }
        DXGTRACKEDWORKLOAD::m_enableBypassPowerLevel = *((_DWORD *)a2 + 3);
        DXGTRACKEDWORKLOAD::m_bypassPowerLevel = *((_DWORD *)a2 + 4);
        *((_DWORD *)a2 + 5) = DXGTRACKEDWORKLOAD::m_lastTrackedWorkloadPhysicalAdapterIndex;
        MonitorHash = DXGTRACKEDWORKLOAD::m_lastTrackedWorkloadNodeOrdinal;
LABEL_276:
        *((_DWORD *)a2 + 6) = MonitorHash;
        goto LABEL_465;
      }
      if ( *((_DWORD *)a2 + 1) < 0x30u )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1437;
        goto LABEL_219;
      }
      if ( *((int *)a1 + 763) < 2700 || !DXGADAPTER::IsFullWDDMAdapter(a1) )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1448;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DRT Test: Test is only valid for full WDDM2.7 and above adapters.",
          1448LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *((_QWORD *)a2 + 3) != 28LL || *((_DWORD *)a2 + 10) != 264 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1456;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DRT Test: Wrong value of ArgSize passed for D3DKMT_DRT_TEST_COMMAND_DISPLAY_DIAGNOSTICS_TEST.",
          1456LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v93 = *((_DWORD *)a2 + 3);
      if ( !v93 )
      {
        *((_DWORD *)a2 + 11) = !ADAPTER_DISPLAY::IsDisplayDiagnosticsInterfaceSupported(*((ADAPTER_DISPLAY **)a1 + 396))
                             ? 0xC00000BB
                             : 0;
        goto LABEL_465;
      }
      if ( v93 != 1 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1489;
        goto LABEL_219;
      }
      v145 = *((_QWORD *)a2 + 4);
      v146[0] = 1;
      v146[1] = 264;
      v147 = &v145;
      StandardAllocation = ADAPTER_DISPLAY::DdiGetDisplayStateIntrusive(
                             *((ADAPTER_DISPLAY **)a1 + 396),
                             (struct _DXGKARG_GETDISPLAYSTATE_INTRUSIVE *)v146,
                             v92);
      v132 = StandardAllocation;
      *((_DWORD *)a2 + 11) = StandardAllocation;
      if ( StandardAllocation >= 0 )
      {
        goto LABEL_465;
      }
      WdLogSingleEntry0(2LL);
      v16 = 1482LL;
      v17 = L"DRT Test: DdiGetDisplayStateIntrusive failed.";
LABEL_381:
      WdLogGlobalForLineNumber = v16;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, v16, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_465;
    }
    if ( v22 > 51 )
    {
      switch ( v22 )
      {
        case '4':
          MonitorDeviceObject = DpiDrtClearInternalPanelInfoCacheMux();
          break;
        case '5':
          if ( !(unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1827;
            goto LABEL_219;
          }
          if ( *((_DWORD *)a2 + 1) < 0xE0u )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1816;
            goto LABEL_219;
          }
          MonitorDeviceObject = DpiDrtGetInternalPanelInfoCacheMux(a2);
          break;
        case '6':
          if ( !(unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1805;
            goto LABEL_219;
          }
          if ( *((_DWORD *)a2 + 1) < 0xE0u )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1794;
            goto LABEL_219;
          }
          MonitorDeviceObject = DpiDrtSetInternalPanelInfoCacheMux((__int64)a2);
          break;
        case '8':
          if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
          {
            if ( *((_DWORD *)a2 + 1) >= 0x20u )
            {
              Global = DXGGLOBAL::GetGlobal();
              v127 = (RAPID_HPD_MANAGER_2 *)*((_QWORD *)Global + 38217);
              if ( *((_DWORD *)a2 + 5) )
              {
                RAPID_HPD_MANAGER_2::ReportAdapterPowerOnEvent(
                  *((RAPID_HPD_MANAGER_2 **)Global + 38217),
                  *(struct _LUID *)((char *)a2 + 12));
                goto LABEL_465;
              }
              if ( *((_DWORD *)a2 + 6) )
              {
                IsCurrentSessionRemote = DxgkIsCurrentSessionRemote();
                RAPID_HPD_MANAGER_2::ReportMonitorPowerEvent(v127, 0, IsCurrentSessionRemote);
                goto LABEL_465;
              }
              if ( *((_DWORD *)a2 + 7) )
              {
                v129 = DxgkIsCurrentSessionRemote();
                if ( RAPID_HPD_MANAGER_2::ReportMonitorPowerEvent(v127, 1u, v129) )
                {
                  memset(v139, 0, sizeof(v139));
                  LODWORD(v139[0]) = 19;
                  SMgrGdiCallout((__int64)v139, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
                }
                goto LABEL_465;
              }
            }
            else
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 1662;
            }
            goto LABEL_219;
          }
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1655;
          goto LABEL_299;
        default:
          goto LABEL_441;
      }
LABEL_464:
      StandardAllocation = MonitorDeviceObject;
      goto LABEL_465;
    }
    if ( v22 != 51 )
    {
      if ( v22 == 46 )
      {
        goto LABEL_390;
      }
      if ( v22 == 47 )
      {
        v118 = *((_DWORD *)a2 + 1);
        if ( v118 < 0x23 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1704;
          goto LABEL_219;
        }
        if ( v118 < 20 * *((_DWORD *)a2 + 7) + 35 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1712;
          goto LABEL_219;
        }
        MonitorHash = DxgkGetMonitorHash(
                        *(struct _LUID *)((char *)a2 + 12),
                        *((_DWORD *)a2 + 5),
                        (unsigned int *)a2 + 7,
                        (struct _D3DKMT_DRT_ESCAPE_HEAD *)((char *)a2 + 32));
        goto LABEL_276;
      }
      if ( v22 != 48 )
      {
        v62 = (unsigned int)(v22 - 49);
        if ( v22 != 49 )
        {
          MonitorDeviceObject = DpiDrtToggleMux();
          goto LABEL_464;
        }
        if ( *((_DWORD *)a2 + 1) < 0xD0u )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 847;
          goto LABEL_20;
        }
        goto LABEL_325;
      }
      if ( a1 )
      {
        if ( !this || DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this[11]) )
        {
          WdLogSingleEntry0(2LL);
          v26 = 1735LL;
          v27 = L"Caller should not set the HardwareAccess so DxgkEscape will acquire the adapter lock shared.";
          goto LABEL_50;
        }
        if ( *((_DWORD *)a2 + 1) < 0x10u )
        {
          WdLogSingleEntry0(2LL);
          v26 = 1743LL;
          v27 = L"DRT test specified invalid buffer size for D3DKMT_DRT_RESET_DISPLAY_OWNERSHIP.";
          goto LABEL_50;
        }
        if ( *((_DWORD *)a2 + 3) >= *(_DWORD *)(*((_QWORD *)a1 + 396) + 96LL) )
        {
          WdLogSingleEntry0(2LL);
          v26 = 1751LL;
          v27 = L"Caller specified VidPn source ID is invalid.";
          goto LABEL_50;
        }
        COREADAPTERACCESS::Release((COREADAPTERACCESS *)this);
        StandardAllocation = COREADAPTERACCESS::AcquireExclusive((__int64)this, 2, 0);
        v132 = StandardAllocation;
        if ( StandardAllocation >= 0 )
        {
          VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(*((ADAPTER_DISPLAY **)a1 + 396), *((_DWORD *)a2 + 3));
          if ( VidPnSourceOwner )
          {
            ADAPTER_DISPLAY::ReleaseVidPnSourceOwner(*((PERESOURCE ***)a1 + 396), VidPnSourceOwner, *((_DWORD *)a2 + 3));
          }
          goto LABEL_190;
        }
        WdLogSingleEntry0(2LL);
        v16 = 1765LL;
        v17 = L"Failed to acquire the adapter core access exclusively.";
        goto LABEL_381;
      }
      WdLogSingleEntry0(2LL);
      v26 = 1728LL;
LABEL_372:
      v27 = L"Caller should specify the adapter.";
      goto LABEL_50;
    }
    if ( !a1 )
    {
      WdLogSingleEntry0(2LL);
      v26 = 1836LL;
      goto LABEL_372;
    }
    if ( (*((_DWORD *)a1 + 111) & 8) == 0 )
    {
      WdLogSingleEntry0(2LL);
      v26 = 1843LL;
      v27 = L"Call only valid on SoftGPU adapters.";
      goto LABEL_50;
    }
    if ( *((int *)a1 + 763) < 3200 )
    {
      WdLogSingleEntry0(2LL);
      v26 = 1850LL;
      v27 = L"Call only valid on WDDM >=3.2 adapters.";
      goto LABEL_50;
    }
    DXGADAPTER::IsFeatureEnabled((__int64)a1, &Object, 0x1Fu);
    if ( (BYTE2(Object) & 1) == 0 )
    {
      WdLogSingleEntry1(3LL, 31LL);
      WdLogGlobalForLineNumber = 1860;
      goto LABEL_299;
    }
    v121 = (__int16)Object;
    if ( (unsigned __int16)((_WORD)Object - 3) > 2u )
    {
      WdLogSingleEntry1(3LL, (unsigned __int16)Object);
      WdLogGlobalForLineNumber = 1867;
      goto LABEL_299;
    }
    if ( *((_DWORD *)a2 + 1) < 0x18u )
    {
      WdLogSingleEntry0(2LL);
      v26 = 1875LL;
      v27 = L"DRT test specified invalid buffer size for D3DKMT_DRT_TEST_COMMAND_SOFTGPU_FEATURE_SAMPLE.";
      goto LABEL_50;
    }
    v122 = *((_DWORD *)a2 + 5);
    if ( v122 )
    {
      if ( v122 == 1 )
      {
        if ( (unsigned __int16)Object < 4u )
        {
          WdLogSingleEntry1(4LL, (unsigned __int16)Object);
          WdLogGlobalForLineNumber = 1890;
          goto LABEL_299;
        }
      }
      else
      {
        if ( v122 != 2 )
        {
          WdLogSingleEntry1(4LL, *((int *)a2 + 5));
          WdLogGlobalForLineNumber = 1906;
          goto LABEL_219;
        }
        if ( (unsigned __int16)Object < 5u )
        {
          WdLogSingleEntry1(4LL, (unsigned __int16)Object);
          WdLogGlobalForLineNumber = 1899;
          goto LABEL_299;
        }
      }
    }
    IoStatusBlock = 0LL;
    DXGADAPTER::QueryFeatureInterface((__int64)a1, 31, (unsigned __int16)Object, 0x10u, &IoStatusBlock);
    if ( v121 == 3 )
    {
      if ( IoStatusBlock.Pointer )
      {
        goto LABEL_219;
      }
    }
    else
    {
      if ( v121 != 4 )
      {
        if ( v121 == 5 && (!IoStatusBlock.Pointer || !IoStatusBlock.Information) )
        {
          goto LABEL_219;
        }
        goto LABEL_427;
      }
      if ( !IoStatusBlock.Pointer )
      {
        goto LABEL_219;
      }
    }
    if ( IoStatusBlock.Information )
    {
      goto LABEL_219;
    }
LABEL_427:
    v123 = *((_DWORD *)a2 + 3);
    v124 = *((_DWORD *)a2 + 5);
    if ( !v124 )
    {
      *((_DWORD *)a2 + 4) = v123;
    }
    if ( v124 == 1 )
    {
      Pointer = (__int64 (__fastcall *)(_QWORD, PVOID *))IoStatusBlock.Pointer;
    }
    else
    {
      if ( v124 != 2 )
      {
        goto LABEL_465;
      }
      Pointer = (__int64 (__fastcall *)(_QWORD, PVOID *))IoStatusBlock.Information;
    }
    v131 = (PVOID)v123;
    StandardAllocation = Pointer(*((_QWORD *)a1 + 36), &v131);
    if ( StandardAllocation >= 0 )
    {
      *((_DWORD *)a2 + 4) = HIDWORD(v131);
    }
    goto LABEL_465;
  }
  if ( *((_DWORD *)a2 + 1) >= 0x10u )
  {
    v9 = *((_DWORD *)a2 + 3);
    v10 = DXGPROCESS::GetCurrent();
    if ( v10 )
    {
      if ( !v9 || (IsDrtEnabled = DxgkpIsDrtEnabled(), v12 = 4096, !IsDrtEnabled) )
      {
        v12 = 0;
      }
      *((_DWORD *)v10 + 102) = v12 | *((_DWORD *)v10 + 102) & 0xFFFFEFFF;
    }
    if ( !a1 )
    {
      goto LABEL_465;
    }
    if ( !*((_BYTE *)a1 + 209) )
    {
      goto LABEL_465;
    }
    v13 = *((_DWORD *)a2 + 1);
    v14 = *((_DWORD *)a1 + 1200);
    v15 = DXGPROCESS::GetHostProcess(v10);
    StandardAllocation = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                           (struct DXGADAPTER *)((char *)a1 + 4712),
                           v15,
                           v14,
                           0,
                           0,
                           D3DKMT_ESCAPE_DRT_TEST,
                           0,
                           v13,
                           (unsigned __int8 *)a2);
    v132 = StandardAllocation;
    if ( StandardAllocation >= 0 )
    {
      goto LABEL_465;
    }
    WdLogSingleEntry0(2LL);
    v16 = 274LL;
    v17 = L"VmBusSendEscape D3DKMT_ESCAPE_DRT_TEST failed";
    goto LABEL_381;
  }
  WdLogSingleEntry1(3LL, *((unsigned int *)a2 + 1));
  WdLogGlobalForLineNumber = 285;
  StandardAllocation = -1073741789;
LABEL_465:
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v141);
  return (unsigned int)StandardAllocation;
}

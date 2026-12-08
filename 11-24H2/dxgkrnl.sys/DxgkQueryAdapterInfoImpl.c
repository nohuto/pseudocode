/*
 * XREFs of ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?VmBusQueryAdapterInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkQueryAdapterInfo
 *     DxgkQueryAdapterInfoInternal
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@0E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CopyDListFileName@ADAPTER_RENDER@@QEBAJPEAGI@Z
 *     ?CopyUmdFileName@ADAPTER_RENDER@@QEBAJPEAU_D3DKMT_UMDFILENAMEINFO@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkpQueryRegistry@@YAJPEAVDXGADAPTER@@PEAXI@Z
 *     ?DxgkReadPnPRegistryPath@@YAJPEAVDXGADAPTER@@IW4_DXGK_PNP_KEY_TYPE@@PEAGPEAI@Z
 *     ?GetAdapterPerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATA@@@Z
 *     ?GetAdapterPerfDataCaps@DXGADAPTER@@QEAAJPEAU_D3DKMT_ADAPTER_PERFDATACAPS@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetDisplayOnlyDriverPreferPhysicallyContiguous@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayUMDFileName@ADAPTER_RENDER@@AEBAAEBU_UNICODE_STRING@@W4_KMT_DISPLAY_UMD_VERSION@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGpuVersion@DXGADAPTER@@QEAAJPEAU_D3DKMT_GPUVERSION@@@Z
 *     ?GetKmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     ?GetNodePerfData@DXGADAPTER@@QEAAJPEAU_D3DKMT_NODE_PERFDATA@@@Z
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?GetUmdFileVersion@ADAPTER_RENDER@@QEAAJPEAT_LARGE_INTEGER@@@Z
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?IsNullUmdDriver@@YAHAEBU_UNICODE_STRING@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PostProcessUMDFileName@@YAJW4_KMTQUERYADAPTERINFOTYPE@@PEAXI@Z
 *     ?QueryDriverCapsExt@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRIVERCAPS_EXT@@@Z
 *     ?QueryGpuMmuCaps@ADAPTER_RENDER@@QEBAXIPEAU_D3DKMT_GPUMMU_CAPS@@@Z
 *     ?QueryNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 *     ?QueryTrackedWorkloadSupport@DXGADAPTER@@QEAAJIW4DXGK_ENGINE_TYPE@@PEAH@Z
 *     ?QueryWDDM1_2Caps@DXGADAPTER@@QEBAXPEAU_D3DKMT_WDDM_1_2_CAPS@@@Z
 *     ?QueryWDDM1_3Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_1_3_CAPS@@@Z
 *     ?QueryWDDM2_0Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_0_CAPS@@@Z
 *     ?QueryWDDM2_7Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_7_CAPS@@@Z
 *     ?QueryWDDM2_9Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_2_9_CAPS@@@Z
 *     ?QueryWDDM3_0Caps@DXGADAPTER@@QEAAXPEAU_D3DKMT_WDDM_3_0_CAPS@@@Z
 *     ?Release@DXGPAIREDADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?VidMmGetTotalSegmentSize@VIDMM_EXPORT@@QEAAXPEBVVIDMM_GLOBAL@@IPEA_K11111@Z
 *     ?VmBusSendQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYADAPTERINFO@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiIsDriverUpdateInProgress
 *     DpiQueryAdapterRegistryInfo
 *     DpiReadBlockListInfo
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkInvalidateDeviceState
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastSupportInternal
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkQueryAdapterInfoImpl(const struct _D3DKMT_QUERYADAPTERINFO *a1, char a2, struct DXGADAPTER *a3)
{
  size_t *p_hAdapter; // rbx
  DXGPROCESS *Current; // r13
  unsigned int v7; // eax
  unsigned int *v8; // rax
  unsigned int *v9; // r14
  bool v10; // zf
  size_t v11; // r8
  const void *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGADAPTER **v22; // r9
  unsigned int v23; // r13d
  int PairingAdapters; // r12d
  ADAPTER_DISPLAY **v25; // rbx
  struct DXGADAPTER *v26; // r13
  int v27; // eax
  unsigned __int8 v28; // cf
  char v29; // al
  struct DXGADAPTER *v30; // rbx
  DXGADAPTER *v31; // rbx
  const void **v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // rdx
  _DWORD *v37; // rcx
  DXGPROCESS *v38; // r13
  unsigned int v39; // ebx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rdx
  int PnPRegistryPath; // eax
  size_t v44; // r8
  void *v45; // rcx
  __int64 v46; // r8
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  bool v48; // zf
  __int64 v49; // rcx
  DXGPROCESS *v50; // rdi
  int v51; // eax
  __int64 v52; // rbx
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  __int64 v54; // r8
  int v55; // eax
  __int64 v56; // rax
  struct DXGADAPTER *v57; // rdi
  struct DXGADAPTER *v58; // rbx
  int *AdapterType; // rax
  unsigned int v60; // ecx
  unsigned int v61; // ecx
  struct DXGADAPTER *v62; // rax
  int v63; // edx
  struct DXGADAPTER *v64; // rax
  __int64 v65; // rcx
  _EJOB *v66; // rbx
  char v67; // cl
  DXGADAPTER *v68; // rax
  DXGADAPTER *v69; // r10
  char v70; // cl
  _BOOL8 v71; // rax
  DXGADAPTER *v72; // rax
  __int64 v73; // rdx
  int v74; // eax
  __int64 v75; // rdx
  unsigned int NumDifferentPhysicalAdapters; // r8d
  struct DXGADAPTER *v77; // rbx
  char v78; // cl
  int v79; // eax
  unsigned __int8 IsDriverUpdateInProgress; // al
  void *v81; // rbx
  const wchar_t *v82; // r9
  struct DXGADAPTER *v83; // rdi
  __int64 v84; // rcx
  __int64 v85; // r8
  int v86; // eax
  __int64 v87; // rdx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // r8
  unsigned __int64 v91; // r9
  char *v92; // r8
  int v93; // eax
  struct DXGADAPTER *v94; // rbx
  int v95; // eax
  struct DXGADAPTER *v96; // rbx
  int v97; // eax
  int v98; // eax
  struct DXGADAPTER *v99; // rbx
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // r8
  int v103; // eax
  __int64 v104; // r10
  char v105; // al
  int v106; // eax
  __int64 v107; // r8
  int v108; // eax
  __int64 v109; // r10
  struct DXGADAPTER *v110; // rbx
  int MiracastSupportInternal; // eax
  _EJOB *HostSilo; // rax
  int v113; // ebx
  __int64 v114; // rax
  ADAPTER_RENDER *v115; // rdi
  __int64 v116; // rbx
  char v117; // cl
  struct DXGADAPTER *v118; // rbx
  __int64 v119; // rcx
  struct DXGADAPTER *v120; // rbx
  unsigned int v121; // eax
  __int64 v122; // rcx
  unsigned int v123; // r8d
  size_t v124; // r8
  struct DXGADAPTER *v125; // rax
  struct DXGADAPTER *v126; // rax
  struct DXGADAPTER *v127; // rdi
  const struct _UNICODE_STRING *DisplayUMDFileName; // rax
  __int64 v129; // rdx
  char **v130; // r8
  int v131; // ebx
  DXGADAPTER *v132; // rax
  int v133; // eax
  size_t v134; // rbx
  __int64 v135; // rdi
  struct DXGADAPTER *v136; // r10
  __int64 v137; // r8
  int v138; // ebx
  int v139; // ecx
  unsigned __int64 v140; // rax
  int DisplayOnlyDriverPreferPhysicallyContiguous; // eax
  int Registry; // [rsp+50h] [rbp-2B8h] BYREF
  DXGPROCESS *v143; // [rsp+58h] [rbp-2B0h] BYREF
  struct DXGADAPTER *v144; // [rsp+60h] [rbp-2A8h] BYREF
  __int128 Destination; // [rsp+68h] [rbp-2A0h] BYREF
  size_t Size; // [rsp+78h] [rbp-290h]
  char v147; // [rsp+80h] [rbp-288h] BYREF
  char v148; // [rsp+81h] [rbp-287h]
  DXGADAPTER *v149; // [rsp+88h] [rbp-280h] BYREF
  int v150; // [rsp+90h] [rbp-278h] BYREF
  __int64 v151; // [rsp+98h] [rbp-270h]
  char v152; // [rsp+A0h] [rbp-268h]
  struct DXGADAPTER *v153; // [rsp+A8h] [rbp-260h] BYREF
  unsigned int v154; // [rsp+B0h] [rbp-258h]
  _D3DKMT_WDDM_1_3_CAPS v155; // [rsp+B4h] [rbp-254h] BYREF
  unsigned int v156; // [rsp+B8h] [rbp-250h] BYREF
  struct DXGADAPTER *v157; // [rsp+C0h] [rbp-248h]
  unsigned int v158; // [rsp+C8h] [rbp-240h] BYREF
  __int64 v159; // [rsp+D0h] [rbp-238h] BYREF
  unsigned __int64 v160; // [rsp+D8h] [rbp-230h] BYREF
  struct DXGDEVICE *v161; // [rsp+E0h] [rbp-228h] BYREF
  void *v162; // [rsp+E8h] [rbp-220h]
  DXGADAPTER *v163[2]; // [rsp+F0h] [rbp-218h] BYREF
  int v164; // [rsp+100h] [rbp-208h] BYREF
  unsigned __int64 v165[2]; // [rsp+108h] [rbp-200h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v166; // [rsp+118h] [rbp-1F0h] BYREF
  __int128 v167; // [rsp+148h] [rbp-1C0h] BYREF
  int v168; // [rsp+158h] [rbp-1B0h]
  int *v169; // [rsp+160h] [rbp-1A8h]
  DXGADAPTER *v170; // [rsp+168h] [rbp-1A0h]
  struct DXGADAPTER *v171; // [rsp+170h] [rbp-198h]
  DXGPROCESS *v172; // [rsp+178h] [rbp-190h]
  int v173; // [rsp+180h] [rbp-188h]
  char v174; // [rsp+184h] [rbp-184h]
  char v175; // [rsp+185h] [rbp-183h]
  struct _DXGKARG_QUERYADAPTERINFO v176; // [rsp+188h] [rbp-180h] BYREF
  struct _D3DKMT_QUERYADAPTERINFO v177; // [rsp+1B8h] [rbp-150h] BYREF
  _BYTE v178[24]; // [rsp+1D0h] [rbp-138h] BYREF
  _BYTE v179[56]; // [rsp+1E8h] [rbp-120h] BYREF
  _BYTE v180[144]; // [rsp+220h] [rbp-E8h] BYREF
  wchar_t Str2[20]; // [rsp+2B0h] [rbp-58h] BYREF

  v148 = a2;
  p_hAdapter = (size_t *)&a1->hAdapter;
  v150 = -1;
  v151 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v152 = 1;
    v150 = 2015;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2015);
    }
  }
  else
  {
    v152 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v150, 2015);
  Current = DXGPROCESS::GetCurrent();
  v143 = Current;
  Registry = 0;
  v173 = -1;
  v169 = &Registry;
  v175 = a2;
  v172 = Current;
  if ( !Current )
  {
    v39 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3289;
    v82 = L"Invalid process context, returning 0x%I64x";
LABEL_312:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v82, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    Registry = -1073741811;
    goto LABEL_132;
  }
  if ( a3 && a2 )
  {
    v39 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3298;
    v82 = L"Not valid to provide pAdapter when calling from usermode, return 0x%I64x";
    goto LABEL_312;
  }
  Destination = 0LL;
  Size = 0LL;
  v162 = 0LL;
  v154 = 0;
  if ( a2 )
  {
    if ( (unsigned __int64)p_hAdapter >= MmUserProbeAddress )
    {
      p_hAdapter = (size_t *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, p_hAdapter, 0x18uLL);
  }
  else
  {
    Destination = *(_OWORD *)p_hAdapter;
    Size = p_hAdapter[2];
  }
  v173 = DWORD1(Destination);
  if ( !*((_QWORD *)&Destination + 1) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3323;
    Registry = -1073741811;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v150);
    if ( v152 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v150);
    }
    return 3221225485LL;
  }
  if ( !(_DWORD)Size )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3332;
    Registry = -1073741811;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v150);
    if ( v152 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v150);
    }
    return 3221225485LL;
  }
  v7 = (Size + 7) & 0xFFFFFFF8;
  v154 = v7;
  if ( v7 < (unsigned int)Size )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3346;
    Registry = -1073741811;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v150);
    if ( v152 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v150);
    }
    return 3221225485LL;
  }
  v8 = (unsigned int *)operator new[](v7, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v9 = v8;
  v165[1] = (unsigned __int64)v8;
  v162 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry1(3LL, -1073741801LL);
    WdLogGlobalForLineNumber = 3356;
    Registry = -1073741801;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v150);
    if ( v152 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v150);
    }
    return 3221225495LL;
  }
  if ( SDWORD1(Destination) <= 47 )
  {
    if ( DWORD1(Destination) == 47 )
    {
      goto LABEL_29;
    }
    if ( SDWORD1(Destination) > 25 )
    {
      if ( DWORD1(Destination) != 31
        && DWORD1(Destination) != 34
        && DWORD1(Destination) != 41
        && DWORD1(Destination) != 42
        && DWORD1(Destination) != 46 )
      {
        goto LABEL_18;
      }
      goto LABEL_29;
    }
    if ( DWORD1(Destination) == 25
      || DWORD1(Destination) == 1
      || DWORD1(Destination) == 7
      || DWORD1(Destination) == 9
      || DWORD1(Destination) == 16 )
    {
      goto LABEL_29;
    }
    v10 = DWORD1(Destination) == 23;
  }
  else
  {
    if ( SDWORD1(Destination) > 63 )
    {
      if ( DWORD1(Destination) != 64 && DWORD1(Destination) != 67 && (unsigned int)(DWORD1(Destination) - 71) >= 2 )
      {
        goto LABEL_18;
      }
      goto LABEL_29;
    }
    if ( DWORD1(Destination) == 63
      || DWORD1(Destination) == 48
      || DWORD1(Destination) == 50
      || DWORD1(Destination) == 51
      || DWORD1(Destination) == 61 )
    {
      goto LABEL_29;
    }
    v10 = DWORD1(Destination) == 62;
  }
  if ( !v10 )
  {
LABEL_18:
    memset(v8, 0, (unsigned int)Size);
    goto LABEL_65;
  }
LABEL_29:
  v11 = (unsigned int)Size;
  v12 = (const void *)*((_QWORD *)&Destination + 1);
  if ( v148 )
  {
    if ( *((_QWORD *)&Destination + 1) + (unsigned __int64)(unsigned int)Size < *((_QWORD *)&Destination + 1)
      || *((_QWORD *)&Destination + 1) + (unsigned __int64)(unsigned int)Size > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v8, v12, v11);
  }
  else
  {
    memmove(v8, *((const void **)&Destination + 1), (unsigned int)Size);
  }
LABEL_65:
  v149 = a3;
  v22 = &v149;
  if ( a3 )
  {
    v22 = 0LL;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v163, Destination, (struct _KTHREAD **)Current, v22, 1);
  v157 = v149;
  if ( !v149 )
  {
    v39 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 3423;
    goto LABEL_170;
  }
  v170 = v149;
  v23 = 0;
  if ( DWORD1(Destination) == 9 )
  {
    if ( (_DWORD)Size == 48 )
    {
LABEL_70:
      v23 = *v9;
      goto LABEL_71;
    }
    v39 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
    WdLogGlobalForLineNumber = 3444;
LABEL_170:
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
    Registry = -1073741811;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v163);
LABEL_132:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v150);
    if ( v152 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v150);
      }
    }
    return v39;
  }
  if ( DWORD1(Destination) == 67 )
  {
    if ( (_DWORD)Size == 8 )
    {
      goto LABEL_70;
    }
    v39 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
    WdLogGlobalForLineNumber = 3465;
    goto LABEL_170;
  }
LABEL_71:
  v144 = 0LL;
  v153 = 0LL;
  v160 = 0LL;
  v165[0] = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v149, v23, &v144, &v160, &v153, v165, 0);
  if ( PairingAdapters >= 0 || DWORD1(Destination) == 9 || DWORD1(Destination) == 67 )
  {
    v25 = (ADAPTER_DISPLAY **)v153;
  }
  else
  {
    v25 = 0LL;
    v153 = 0LL;
    PairingAdapters = DxgkpGetPairingAdapters(v157, v23, &v144, &v160, 0LL, 0LL, 0);
  }
  if ( PairingAdapters >= 0 )
  {
    v26 = v144;
    if ( v144 != v157 && v25 != (ADAPTER_DISPLAY **)v157 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3522;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter == pAdapterIn) || (pDisplayAdapter == pAdapterIn)",
        3522LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v25 && !v25[396] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3524;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter == NULL) || (pDisplayAdapter->IsDisplayAdapter())",
        3524LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !v26 || !*((_QWORD *)v26 + 397) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3526;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pRenderAdapter != NULL) && (pRenderAdapter->IsRenderAdapter())",
        3526LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( DWORD1(Destination) > 0x1B || (v27 = 138619200, v28 = _bittest(&v27, DWORD1(Destination)), v29 = 1, !v28) )
    {
      v29 = 0;
    }
    v171 = v26;
    v174 = v29;
    if ( v157 == v26 && *((_BYTE *)v157 + 209) || v26 && *((_BYTE *)v26 + 209) && !v29 )
    {
      if ( DWORD1(Destination) > 0x39 || (v56 = 0x210F85840908010LL, !_bittest64(&v56, SDWORD1(Destination))) )
      {
        if ( DWORD1(Destination) != 68 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v178, v26, 1);
          if ( *((_DWORD *)v26 + 50) == 1 )
          {
            *(_QWORD *)&v177.hAdapter = Destination;
            *(_QWORD *)&v177.PrivateDriverDataSize = Size;
            v177.pPrivateDriverData = v9;
            v86 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryAdapterInfo(
                    (struct DXGADAPTER *)((char *)v144 + 4712),
                    v143,
                    &v177);
            Registry = v86;
            if ( v86 >= 0 )
            {
              Registry = PostProcessUMDFileName(SDWORD1(Destination), (char *)v9, v154);
            }
            else
            {
              WdLogSingleEntry2(3LL, (unsigned int)Destination, v86);
              WdLogGlobalForLineNumber = 3578;
            }
          }
          else
          {
            Registry = -1073741130;
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v178);
          goto LABEL_129;
        }
      }
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v180, v26, (struct DXGADAPTER *const)v25);
    DXGADAPTER::ReleaseReference(v26);
    if ( v25 )
    {
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v25);
    }
    if ( DWORD1(Destination) == 67 || DWORD1(Destination) == 9 )
    {
      Registry = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v180, 0LL);
      if ( Registry >= 0 )
      {
        if ( !v25 || !v25[396] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3611;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
            3611LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( DWORD1(Destination) == 9 )
        {
          DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(v25[396], *v9);
          if ( *(_DWORD *)DisplayModeInfo )
          {
            *(_OWORD *)(v9 + 1) = *(_OWORD *)DisplayModeInfo;
            *(_OWORD *)(v9 + 5) = *((_OWORD *)DisplayModeInfo + 1);
            *(_QWORD *)(v9 + 9) = *((_QWORD *)DisplayModeInfo + 4);
            v9[11] = *((_DWORD *)DisplayModeInfo + 10);
          }
          else
          {
            Registry = -1071774919;
            WdLogSingleEntry2(3LL, *v9, (__int64)v25);
            WdLogGlobalForLineNumber = 3629;
          }
        }
        else if ( DWORD1(Destination) == 67 )
        {
          v158 = *v9;
          v156 = 0;
          *(_QWORD *)&v166.Type = 33LL;
          *(_QWORD *)&v166.InputDataSize = 4LL;
          *(_QWORD *)&v166.Flags.0 = 0LL;
          HIDWORD(v166.hKmdProcessHandle) = 0;
          v166.pOutputData = &v156;
          v166.OutputDataSize = 4;
          v166.pInputData = &v158;
          v74 = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v25, &v166, v46);
          Registry = v74;
          if ( v74 < 0 )
          {
            WdLogSingleEntry2(3LL, *v9, v74);
            WdLogGlobalForLineNumber = 3664;
          }
          else
          {
            v9[1] = v156;
          }
        }
        v38 = v143;
        goto LABEL_127;
      }
    }
    else
    {
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::DXGPAIREDADAPTERSTOPRESETLOCKSHARED(
        (DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v179,
        v26,
        (struct DXGADAPTER *)v25);
      if ( *((_DWORD *)v157 + 50) == 1 && *((_DWORD *)v144 + 50) == 1 )
      {
        v30 = v153;
        if ( !v153 )
        {
          goto LABEL_90;
        }
        if ( *((_DWORD *)v153 + 50) == 1 )
        {
          v30 = v153;
LABEL_90:
          if ( SDWORD1(Destination) <= 41 )
          {
            if ( DWORD1(Destination) == 41 )
            {
              if ( (_DWORD)Size != 24 )
              {
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 4815;
                goto LABEL_125;
              }
              PnPRegistryPath = DxgkReadPnPRegistryPath(
                                  v144,
                                  *v9,
                                  v9[1],
                                  *((volatile void **)v9 + 1),
                                  *((_QWORD *)v9 + 2));
              goto LABEL_153;
            }
            if ( SDWORD1(Destination) > 22 )
            {
              if ( SDWORD1(Destination) > 32 )
              {
                switch ( DWORD1(Destination) )
                {
                  case '!':
                    if ( (_DWORD)Size != 4 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4851;
                      goto LABEL_125;
                    }
                    v167 = 0LL;
                    v168 = 0;
                    MiracastSupportInternal = DxgkMiracastQueryMiracastSupportInternal((__int64)&v167);
                    if ( MiracastSupportInternal != -1073741637 )
                    {
                      if ( MiracastSupportInternal < 0 )
                      {
                        Registry = MiracastSupportInternal;
                        WdLogSingleEntry1(3LL, MiracastSupportInternal);
                        WdLogGlobalForLineNumber = 4865;
                        goto LABEL_125;
                      }
                      LODWORD(v49) = 2 - (BYTE8(v167) != 0);
                      goto LABEL_185;
                    }
                    goto LABEL_487;
                  case '"':
                    if ( (_DWORD)Size == 12 )
                    {
                      NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v144);
                      if ( (*(_DWORD *)(v75 + 2516) & 0x40) != 0 )
                      {
                        if ( *v9 < NumDifferentPhysicalAdapters )
                        {
                          ADAPTER_RENDER::QueryGpuMmuCaps(
                            *(ADAPTER_RENDER **)(v75 + 3176),
                            *v9,
                            (struct _D3DKMT_GPUMMU_CAPS *)(v9 + 1));
                        }
                        else
                        {
                          Registry = -1073741811;
                          WdLogSingleEntry2(3LL, *v9, -1073741811LL);
                          WdLogGlobalForLineNumber = 4909;
                        }
                      }
                      else
                      {
                        Registry = -1073741811;
                        WdLogSingleEntry1(3LL, -1073741811LL);
                        WdLogGlobalForLineNumber = 4899;
                      }
                    }
                    else
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4888;
                    }
                    goto LABEL_125;
                  case '#':
                    if ( (_DWORD)Size != 4 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4928;
                      goto LABEL_125;
                    }
                    v70 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 3092LL);
                    break;
                  case '$':
                    if ( (_DWORD)Size != 4 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4953;
                      goto LABEL_125;
                    }
                    LODWORD(v49) = *((_DWORD *)DXGGLOBAL::GetGlobal() + 364);
                    goto LABEL_185;
                  case '%':
                    if ( (_DWORD)Size != 4 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4971;
                      goto LABEL_125;
                    }
                    v70 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 3093LL);
                    break;
                  case '&':
                    if ( (_DWORD)Size != 4 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4996;
                      goto LABEL_125;
                    }
                    v70 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 3094LL);
                    break;
                  case '\'':
                    if ( (_DWORD)Size != 4 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 5021;
                      goto LABEL_125;
                    }
                    v70 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 3095LL);
                    break;
                  default:
                    if ( (_DWORD)Size != 4 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 5046;
                      goto LABEL_125;
                    }
                    v70 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 3096LL);
                    break;
                }
                v71 = v70 != 0;
LABEL_274:
                *v9 = v71;
                goto LABEL_125;
              }
              switch ( DWORD1(Destination) )
              {
                case 0x20:
                  if ( (_DWORD)Size == 4 )
                  {
                    QueryDriverCapsExt(v30, (struct _D3DKMT_DRIVERCAPS_EXT *)v9);
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4833;
                  }
                  goto LABEL_125;
                case 0x17:
                  if ( (_DWORD)Size == 16 )
                  {
                    if ( v9[1] )
                    {
                      if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) == 0 )
                      {
                        Registry = -1073741790;
                        WdLogSingleEntry1(3LL, -1073741790LL);
                        WdLogGlobalForLineNumber = 4487;
                        goto LABEL_125;
                      }
                      if ( v9[1] )
                      {
                        *(_DWORD *)(*((_QWORD *)v144 + 397) + 1240LL) = v9[3];
                        goto LABEL_125;
                      }
                    }
                    v110 = v144;
                    v9[2] = ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v144 + 397));
                    v9[3] = *(_DWORD *)(*((_QWORD *)v110 + 397) + 1240LL);
                    goto LABEL_125;
                  }
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4482;
LABEL_125:
                  v38 = v143;
LABEL_126:
                  DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v179);
LABEL_127:
                  if ( Registry >= 0 && (*((_DWORD *)v38 + 102) & 0x200) != 0 )
                  {
                    Registry = PostProcessUMDFileName(SDWORD1(Destination), (char *)v9, Size);
                  }
                  goto LABEL_128;
                case 0x18:
                  if ( (_DWORD)Size == 4 )
                  {
                    DXGADAPTER::QueryWDDM2_0Caps(v144, (struct _D3DKMT_WDDM_2_0_CAPS *)v9);
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4541;
                  }
                  goto LABEL_125;
                case 0x19:
                  if ( (_DWORD)Size != 78 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4631;
                    goto LABEL_125;
                  }
                  PnPRegistryPath = DXGADAPTER::QueryNodeMetadata(v144, *v9, (struct _DXGK_NODEMETADATA *)(v9 + 1));
                  goto LABEL_153;
              }
              v33 = (unsigned int)(DWORD1(Destination) - 26);
              if ( DWORD1(Destination) == 26 )
              {
                if ( (_DWORD)Size == 520 )
                {
                  v107 = *((_QWORD *)v144 + 397);
                  *(_WORD *)v9 = 0;
                  v108 = RtlStringCbCopyNW((char *)v9, v33, *(char **)(v107 + 648), *(unsigned __int16 *)(v107 + 640));
                  Registry = v108;
                  if ( v108 < 0 )
                  {
                    WdLogSingleEntry3(4LL, (__int64)v9, v109, v108);
                    WdLogGlobalForLineNumber = 4660;
                  }
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4648;
                }
                goto LABEL_125;
              }
              if ( DWORD1(Destination) == 27 )
              {
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4701;
                  goto LABEL_125;
                }
                LODWORD(v49) = (*((_DWORD *)v149 + 111) >> 9) & 1;
                goto LABEL_185;
              }
              if ( DWORD1(Destination) != 28 )
              {
                v34 = (unsigned int)(DWORD1(Destination) - 29);
                if ( DWORD1(Destination) == 29 )
                {
                  if ( (_DWORD)Size == 520 )
                  {
                    v102 = *((_QWORD *)v144 + 397);
                    *(_WORD *)v9 = 0;
                    v103 = RtlStringCbCopyNW((char *)v9, v34, *(char **)(v102 + 664), *(unsigned __int16 *)(v102 + 656));
                    Registry = v103;
                    if ( v103 < 0 )
                    {
                      WdLogSingleEntry3(4LL, (__int64)v9, v104, v103);
                      WdLogGlobalForLineNumber = 4686;
                    }
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4674;
                  }
                  goto LABEL_125;
                }
                if ( DWORD1(Destination) != 30 )
                {
                  if ( (_DWORD)Size != 28 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4775;
                    goto LABEL_125;
                  }
                  v35 = DXGADAPTER::GetNumDifferentPhysicalAdapters(v144);
                  if ( (unsigned int)v36 >= v35 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, v36, -1073741811LL);
                    WdLogGlobalForLineNumber = 4799;
                    goto LABEL_125;
                  }
                  _mm_lfence();
                  v37 = *(_DWORD **)(*(_QWORD *)(344LL * (unsigned int)v36 + *((_QWORD *)v144 + 380) + 8) + 64LL);
                  v9[1] = v37[281];
                  v9[2] = v37[282];
                  v9[3] = v37[283];
                  v9[4] = v37[284];
                  v9[5] = v37[285];
                  v9[6] = v37[280];
                  goto LABEL_124;
                }
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4745;
                  goto LABEL_125;
                }
                *v9 = DXGADAPTER::GetNumDifferentPhysicalAdapters(v144);
                v38 = v143;
                if ( (*((_DWORD *)v143 + 102) & 0x100) != 0
                  && (**(_DWORD **)(v73 + 3056) & 0x1000000) == 0
                  && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v73 + 216) + 64LL) + 40LL) + 28LL) >= 0xF003u )
                {
                  *v9 = 1;
                }
LABEL_223:
                Registry = 0;
                goto LABEL_126;
              }
              if ( (_DWORD)Size != 4 )
              {
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 4719;
                goto LABEL_125;
              }
              v105 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 2508LL) >> 4;
LABEL_408:
              LODWORD(v71) = v105 & 1;
              goto LABEL_274;
            }
            if ( DWORD1(Destination) == 22 )
            {
LABEL_208:
              if ( (_DWORD)Size != 4 )
              {
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 4511;
                goto LABEL_125;
              }
              Registry = -1073741823;
              v68 = v144;
              if ( DWORD1(Destination) == 22 )
              {
                v68 = v149;
              }
              if ( !v68 )
              {
                goto LABEL_125;
              }
              DXGADAPTER::QueryWDDM1_3Caps(v68, (struct _D3DKMT_WDDM_1_3_CAPS *)v9);
              if ( !v69 || v149 == v69 )
              {
                goto LABEL_124;
              }
              v155.0 = 0;
              DXGADAPTER::QueryWDDM1_3Caps(v69, &v155);
              v61 = *(_BYTE *)&v155.0 & 0x20 | *v9 & 0xFFFFFFDF;
              goto LABEL_207;
            }
            if ( SDWORD1(Destination) <= 11 )
            {
              if ( DWORD1(Destination) == 11 )
              {
                goto LABEL_262;
              }
              if ( DWORD1(Destination) )
              {
                if ( DWORD1(Destination) == 1 )
                {
                  if ( (_DWORD)Size == 524 )
                  {
                    v94 = v144;
                    v95 = ADAPTER_RENDER::CopyUmdFileName(
                            *((ADAPTER_RENDER **)v144 + 397),
                            (struct _D3DKMT_UMDFILENAMEINFO *)v9);
                    Registry = v95;
                    if ( v95 < 0 )
                    {
                      WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v94, v95);
                      WdLogGlobalForLineNumber = 3723;
                    }
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3714;
                  }
                  goto LABEL_125;
                }
                v42 = (unsigned int)(DWORD1(Destination) - 2);
                switch ( DWORD1(Destination) )
                {
                  case 2:
                    if ( (_DWORD)Size == 528 )
                    {
                      v38 = v143;
                      v90 = *((_QWORD *)v144 + 397);
                      if ( (*((_DWORD *)v143 + 102) & 8) != 0 )
                      {
                        v9[130] = *(_DWORD *)(v90 + 712);
                        v9[131] = *(_DWORD *)(v90 + 716);
                        v91 = *(unsigned __int16 *)(v90 + 696);
                        v92 = *(char **)(v90 + 704);
                      }
                      else
                      {
                        v9[130] = *(_DWORD *)(v90 + 688);
                        v9[131] = *(_DWORD *)(v90 + 692);
                        v91 = *(unsigned __int16 *)(v90 + 672);
                        v92 = *(char **)(v90 + 680);
                      }
                      v93 = RtlStringCbCopyNW((char *)v9, v42, v92, v91);
                      Registry = v93;
                      if ( v93 < 0 )
                      {
                        WdLogSingleEntry1(2LL, v93);
                        WdLogGlobalForLineNumber = 3931;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"CopyIcdFileName failed with 0x%I64x",
                          Registry,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      goto LABEL_126;
                    }
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3908;
                    goto LABEL_125;
                  case 3:
                    if ( (_DWORD)Size != 24 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 3947;
                      goto LABEL_125;
                    }
                    v159 = 0LL;
                    (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64 *, __int64 *, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 760LL) + 8LL) + 56LL))(
                      *(_QWORD *)(*((_QWORD *)v144 + 397) + 768LL),
                      0LL,
                      &v159,
                      &v159,
                      &v159,
                      v9,
                      v9 + 2,
                      v9 + 4);
                    goto LABEL_124;
                  case 4:
                    goto LABEL_513;
                  case 5:
                    if ( (_DWORD)Size != 12 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4131;
                      goto LABEL_125;
                    }
                    PnPRegistryPath = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 736LL) + 8LL)
                                                                                        + 512LL))(
                                        *(_QWORD *)(*((_QWORD *)v144 + 397) + 744LL),
                                        v9);
                    goto LABEL_153;
                  case 6:
LABEL_218:
                    if ( (_DWORD)Size != 12 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4152;
                      goto LABEL_125;
                    }
                    Registry = -1073741823;
                    v64 = v144;
                    if ( DWORD1(Destination) == 6 )
                    {
                      v64 = v149;
                    }
                    v38 = v143;
                    if ( !v64 )
                    {
                      goto LABEL_126;
                    }
                    v65 = *(_QWORD *)(*((_QWORD *)v64 + 27) + 64LL);
                    *v9 = *(_DWORD *)(v65 + 1144);
                    v9[1] = *(unsigned __int16 *)(v65 + 1150);
                    v9[2] = (unsigned __int16)*(_DWORD *)(v65 + 1148);
                    goto LABEL_223;
                }
                if ( DWORD1(Destination) != 7 )
                {
                  if ( DWORD1(Destination) == 8 )
                  {
LABEL_332:
                    if ( (_DWORD)Size != 2080 )
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 4177;
                      goto LABEL_125;
                    }
                    Registry = -1073741823;
                    v125 = v144;
                    if ( DWORD1(Destination) == 8 )
                    {
                      v125 = v149;
                    }
                    if ( !v125 )
                    {
                      goto LABEL_125;
                    }
                    PnPRegistryPath = DpiQueryAdapterRegistryInfo(*((_QWORD *)v125 + 27), (char *)v9);
                    goto LABEL_153;
                  }
                  goto LABEL_564;
                }
                if ( (_DWORD)Size != 12 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4017;
                  goto LABEL_125;
                }
                v87 = *(_QWORD *)(*((_QWORD *)v144 + 397) + 760LL);
                v50 = v143;
                v88 = *((_QWORD *)v143 + 8);
                if ( v88 )
                {
                  v89 = *(_QWORD *)(v88 + 8LL * (unsigned int)(*(_DWORD *)v87 - 1));
                }
                else
                {
                  v89 = 0LL;
                }
                v55 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)(v87 + 8) + 352LL))(v89, v9);
              }
              else
              {
                memset(&v176, 0, 24);
                *(_OWORD *)&v176.OutputDataSize = 0LL;
                v176.pOutputData = v9;
                v176.OutputDataSize = Size;
                v50 = v143;
                v51 = *((_DWORD *)v143 + 102);
                if ( (v51 & 0x100) != 0 )
                {
                  v176.Flags.Value = (v176.Flags.Value | 1) ^ ((*(_BYTE *)&v176.Flags.0 | 1) ^ (unsigned __int8)(2 * *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v143 + 74) + 592LL) + 336LL))) & 2;
                }
                v52 = *((_QWORD *)v144 + 397);
                KeEnterCriticalRegion();
                ExAcquirePushLockSharedEx((PULONG_PTR)(v52 + 72), 0);
                _InterlockedAdd((volatile signed __int32 *)(v52 + 88), 1u);
                RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(v50, *((_DWORD *)v144 + 60));
                if ( RenderAdapterInfo )
                {
                  v176.hKmdProcessHandle = (HANDLE)*((_QWORD *)RenderAdapterInfo + 6);
                }
                _InterlockedDecrement((volatile signed __int32 *)(v52 + 88));
                ExReleasePushLockSharedEx((PULONG_PTR)(v52 + 72), 0);
                KeLeaveCriticalRegion();
                v55 = DXGADAPTER::DdiQueryAdapterInfo(v144, &v176, v54);
              }
              Registry = v55;
              goto LABEL_192;
            }
            switch ( DWORD1(Destination) )
            {
              case 0xC:
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4244;
                  goto LABEL_125;
                }
                *v9 = 0;
                v61 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 2516LL) >> 5) & 1;
LABEL_207:
                *v9 = v61;
                goto LABEL_124;
              case 0xD:
LABEL_211:
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4266;
                  goto LABEL_125;
                }
                Registry = -1073741823;
                v62 = v144;
                if ( DWORD1(Destination) == 13 )
                {
                  v62 = v149;
                }
                if ( !v62 )
                {
                  goto LABEL_125;
                }
                v63 = *((_DWORD *)v62 + 763);
                *v9 = v63;
                v50 = v143;
                if ( (*((_DWORD *)v143 + 102) & 0x100) != 0
                  && *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v143 + 74) + 592LL) + 392LL) <= 0x10u
                  && v63 > 2600 )
                {
                  *v9 = 2600;
                }
                Registry = 0;
LABEL_192:
                v38 = v50;
                goto LABEL_126;
              case 0xF:
LABEL_136:
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4301;
                  goto LABEL_125;
                }
                Registry = -1073741823;
                v57 = v144;
                v58 = v144;
                if ( DWORD1(Destination) == 15 )
                {
                  v58 = v149;
                }
                if ( !v58 )
                {
                  goto LABEL_125;
                }
                AdapterType = DXGADAPTER::GetAdapterType(v58, &v164);
                v60 = *AdapterType;
                *v9 = *AdapterType;
                if ( v57 )
                {
                  v60 ^= ((unsigned __int16)v60 ^ (unsigned __int16)(*((unsigned __int8 *)v57 + 212) << 8)) & 0x100;
                  *v9 = v60;
                }
                if ( !*((_DWORD *)v58 + 854) )
                {
                  goto LABEL_124;
                }
                v61 = v60 | 0x2000;
                goto LABEL_207;
              case 0x10:
                if ( (_DWORD)Size != 8 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4334;
                  goto LABEL_125;
                }
                if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 4) == 0 )
                {
                  Registry = -1073741790;
                  WdLogSingleEntry1(3LL, -1073741790LL);
                  WdLogGlobalForLineNumber = 4343;
                  goto LABEL_125;
                }
                DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Release((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v179);
                PnPRegistryPath = OutputDuplThunks<_D3DKMT_OUTPUTDUPLCONTEXTSCOUNT *>::RunForAdapter(
                                    v149,
                                    v101,
                                    *v9,
                                    (__int64)v9,
                                    (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_d61da4d51b31b33ef5e605a1dd45d7b4_::_lambda_invoker_cdecl_);
                goto LABEL_153;
              case 0x11:
                goto LABEL_149;
              case 0x12:
                if ( (_DWORD)Size != 8 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4389;
                  goto LABEL_125;
                }
                PnPRegistryPath = ADAPTER_RENDER::GetUmdFileVersion(
                                    *((union _LARGE_INTEGER **)v144 + 397),
                                    (union _LARGE_INTEGER *)v9);
                goto LABEL_153;
              case 0x13:
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4425;
                  goto LABEL_125;
                }
                if ( v30 && (*((_DWORD *)v30 + 111) & 0x100) != 0
                  || !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 2987LL) )
                {
                  goto LABEL_487;
                }
                goto LABEL_386;
              case 0x14:
                if ( (_DWORD)Size != 4 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4457;
                  goto LABEL_125;
                }
                v48 = ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v144 + 397)) == 0;
                goto LABEL_184;
              case 0x15:
                if ( (_DWORD)Size == 520 )
                {
                  if ( (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
                  {
                    if ( (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
                    {
                      if ( (_BYTE)word_14016BF1C
                        && *((_BYTE *)v144 + 2991)
                        && ((v98 = *((_DWORD *)v144 + 756), (v98 & 0x20) == 0) || (v98 & 0x80u) == 0) )
                      {
                        v99 = v144;
                        v100 = ADAPTER_RENDER::CopyDListFileName(*((ADAPTER_RENDER **)v144 + 397), (char *)v9);
                        Registry = v100;
                        if ( v100 < 0 )
                        {
                          WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v99, v100);
                          WdLogGlobalForLineNumber = 3833;
                        }
                      }
                      else
                      {
                        Registry = -1073741637;
                        WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v144, -1073741637LL);
                        WdLogGlobalForLineNumber = 3843;
                      }
                    }
                  }
                  else if ( (_BYTE)word_14016BF1C
                         && (v96 = v144, *((_BYTE *)v144 + 2991))
                         && (*((_DWORD *)v144 + 756) & 0x20) == 0 )
                  {
                    v97 = ADAPTER_RENDER::CopyDListFileName(*((ADAPTER_RENDER **)v144 + 397), (char *)v9);
                    Registry = v97;
                    if ( v97 < 0 )
                    {
                      WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v96, v97);
                      WdLogGlobalForLineNumber = 3802;
                    }
                  }
                  else
                  {
                    Registry = -1073741637;
                    WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v144, -1073741637LL);
                    WdLogGlobalForLineNumber = 3812;
                  }
                }
                else
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 3783;
                }
                goto LABEL_125;
            }
          }
          else
          {
            if ( SDWORD1(Destination) <= 61 )
            {
              if ( DWORD1(Destination) == 61 )
              {
                if ( (_DWORD)Size != 56 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 5246;
                  goto LABEL_125;
                }
                PnPRegistryPath = DXGADAPTER::GetNodePerfData(v144, (struct _D3DKMT_NODE_PERFDATA *)v9);
                goto LABEL_153;
              }
              if ( SDWORD1(Destination) > 51 )
              {
                if ( DWORD1(Destination) != 52 )
                {
                  if ( DWORD1(Destination) != 53 )
                  {
                    if ( DWORD1(Destination) != 54 )
                    {
                      if ( DWORD1(Destination) != 55 )
                      {
                        if ( DWORD1(Destination) != 56 )
                        {
                          if ( DWORD1(Destination) != 57 )
                          {
                            if ( DWORD1(Destination) != 58 )
                            {
                              if ( DWORD1(Destination) != 59 )
                              {
                                if ( (_DWORD)Size != 80 )
                                {
                                  Registry = -1073741811;
                                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                                  WdLogGlobalForLineNumber = 4093;
                                  goto LABEL_125;
                                }
                                v31 = v149;
                                if ( !*((_QWORD *)v149 + 27) )
                                {
                                  WdLogSingleEntry0(1LL);
                                  WdLogGlobalForLineNumber = 4101;
                                  DxgkLogInternalTriageEvent(
                                    0LL,
                                    262146LL,
                                    0xFFFFFFFFLL,
                                    L"pAdapterIn->GetFdo() != NULL",
                                    4101LL,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL);
                                }
                                v32 = (const void **)((*(_QWORD *)(*((_QWORD *)v31 + 27) + 64LL) + 4904LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v31 + 27) + 64LL) + 4912LL) != 0LL));
                                if ( !v32 )
                                {
                                  Registry = -1073741823;
                                  goto LABEL_125;
                                }
                                memset(v9, 0, 0x50uLL);
                                v124 = 78LL;
                                if ( *(_WORD *)v32 < 0x4Eu )
                                {
                                  v124 = *(unsigned __int16 *)v32;
                                }
                                memmove(v9, v32[1], v124);
LABEL_124:
                                Registry = 0;
                                goto LABEL_125;
                              }
                              goto LABEL_208;
                            }
LABEL_149:
                            if ( (_DWORD)Size != 12 )
                            {
                              Registry = -1073741811;
                              WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                              WdLogGlobalForLineNumber = 4365;
                              goto LABEL_125;
                            }
                            Registry = -1073741823;
                            v72 = v144;
                            if ( DWORD1(Destination) == 17 )
                            {
                              v72 = v149;
                            }
                            if ( !v72 )
                            {
                              goto LABEL_125;
                            }
                            DXGADAPTER::QueryWDDM1_2Caps(v72, (struct _D3DKMT_WDDM_1_2_CAPS *)v9);
                            goto LABEL_124;
                          }
                          goto LABEL_136;
                        }
                        goto LABEL_211;
                      }
LABEL_262:
                      if ( (_DWORD)Size != 4 )
                      {
                        Registry = -1073741811;
                        WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                        WdLogGlobalForLineNumber = 4202;
                        goto LABEL_125;
                      }
                      Registry = -1073741823;
                      v77 = v144;
                      if ( DWORD1(Destination) == 11 )
                      {
                        v77 = v149;
                      }
                      if ( !v77 )
                      {
                        goto LABEL_125;
                      }
                      v78 = 0;
                      v147 = 0;
                      v79 = *((_DWORD *)v77 + 111);
                      if ( (v79 & 0x20) != 0 || (v79 & 4) != 0 )
                      {
                        IsDriverUpdateInProgress = 0;
                      }
                      else
                      {
                        IsDriverUpdateInProgress = DpiIsDriverUpdateInProgress(*((_QWORD *)v77 + 27), &v147);
                        v78 = v147;
                      }
                      *v9 = IsDriverUpdateInProgress;
                      if ( v78 )
                      {
                        v81 = (void *)*((_QWORD *)v77 + 27);
                        ObfReferenceObject(v81);
                        DXGPAIREDADAPTERSTOPRESETLOCKSHARED::Release((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v179);
                        DxgkInvalidateDeviceState((__int64)v81);
                        ObfDereferenceObject(v81);
                      }
                      goto LABEL_124;
                    }
                    goto LABEL_332;
                  }
                  goto LABEL_218;
                }
LABEL_513:
                if ( (_DWORD)Size != 16 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4064;
                  goto LABEL_125;
                }
                v126 = v144;
                if ( DWORD1(Destination) == 4 )
                {
                  v126 = v149;
                }
                v38 = v143;
                if ( !v126 )
                {
                  Registry = -1073741823;
                  goto LABEL_126;
                }
                *(_OWORD *)v9 = *(_OWORD *)((char *)v126 + 300);
                goto LABEL_223;
              }
              switch ( DWORD1(Destination) )
              {
                case '3':
                  goto LABEL_459;
                case '*':
                  if ( (_DWORD)Size != 56 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3976;
                    goto LABEL_125;
                  }
                  v121 = DXGADAPTER::GetNumDifferentPhysicalAdapters(v144);
                  if ( v123 >= v121 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, *v9, -1073741811LL);
                    WdLogGlobalForLineNumber = 4000;
                  }
                  else
                  {
                    VIDMM_EXPORT::VidMmGetTotalSegmentSize(
                      *(VIDMM_EXPORT **)(*(_QWORD *)(v122 + 3176) + 760LL),
                      *(const struct VIDMM_GLOBAL **)(*(_QWORD *)(v122 + 3176) + 768LL),
                      v123,
                      (unsigned __int64 *)v9 + 4,
                      (unsigned __int64 *)v9 + 5,
                      (unsigned __int64 *)v9 + 6,
                      (unsigned __int64 *)v9 + 1,
                      (unsigned __int64 *)v9 + 2,
                      (unsigned __int64 *)v9 + 3);
                  }
                  goto LABEL_124;
                case '+':
                  if ( (_DWORD)Size != 4 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5071;
                    goto LABEL_125;
                  }
                  v48 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)v144 + 397) + 16LL) + 3097LL) == 0;
LABEL_184:
                  v49 = !v48;
LABEL_185:
                  *v9 = v49;
                  goto LABEL_125;
                case ',':
                  if ( (_DWORD)Size == 1 )
                  {
                    *(_BYTE *)v9 = 1;
                    v120 = v144;
                    if ( *((_DWORD *)v144 + 105) == 1297040209 )
                    {
                      wcscpy(Str2, L"Qualcomm Adreno 530");
                      if ( !wcsncmp(*((const wchar_t **)v144 + 246), Str2, 0x14uLL) )
                      {
                        v38 = v143;
                        if ( (*(_DWORD *)(*((_QWORD *)v120 + 380) + 16LL) & 0x10) == 0 )
                        {
                          *(_BYTE *)v9 = 0;
                        }
                        goto LABEL_126;
                      }
                    }
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5096;
                  }
                  goto LABEL_125;
              }
              if ( DWORD1(Destination) != 45 )
              {
                switch ( DWORD1(Destination) )
                {
                  case '.':
                    if ( (_DWORD)Size == 12 )
                    {
                      if ( v9[1] )
                      {
                        v114 = *v9;
                        v38 = v143;
                        if ( (unsigned int)v114 < 0x10 )
                        {
                          *(_BYTE *)(v114 + *((_QWORD *)v144 + 397) + 1224) = v9[2] != 0;
                        }
                        goto LABEL_126;
                      }
                      v115 = (ADAPTER_RENDER *)*((_QWORD *)v144 + 397);
                      v116 = *v9;
                      if ( ADAPTER_RENDER::IsMultiPlaneOverlaySupported(v115) && (unsigned int)v116 < 0x10 )
                      {
                        v117 = *((_BYTE *)v115 + v116 + 1224);
                      }
                      else
                      {
                        v117 = 0;
                      }
                      v9[2] = v117 != 0;
                    }
                    else
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                      WdLogGlobalForLineNumber = 5171;
                    }
                    goto LABEL_125;
                  case '/':
                    if ( (_DWORD)Size == 8 )
                    {
                      v161 = 0LL;
                      v38 = v143;
                      DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
                        (DXGDEVICEBYHANDLE *)&v143,
                        *v9,
                        (struct _KTHREAD **)v143,
                        &v161);
                      if ( v161 )
                      {
                        *((_BYTE *)v9 + 4) = *((_BYTE *)v161 + 1954);
                        v113 = 0;
                      }
                      else
                      {
                        WdLogSingleEntry1(2LL, *v9);
                        WdLogGlobalForLineNumber = 5208;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Invalid hDevice (0x%I64x) specified",
                          *v9,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        v113 = -1073741811;
                      }
                      Registry = v113;
                      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v143);
                      goto LABEL_126;
                    }
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5193;
                    goto LABEL_125;
                  case '0':
                    v66 = 0LL;
                    v38 = v143;
                    if ( (*((_DWORD *)v143 + 102) & 0x200) != 0 )
                    {
                      HostSilo = PsGetHostSilo();
                      v66 = PsAttachSiloToCurrentThread(HostSilo);
                    }
                    Registry = DxgkpQueryRegistry(v144, (char *)v9, Size);
                    if ( v66 )
                    {
                      PsAttachSiloToCurrentThread(v66);
                    }
                    goto LABEL_126;
                }
                if ( DWORD1(Destination) != 49 )
                {
LABEL_459:
                  if ( (unsigned int)Size < 8 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5225;
                    goto LABEL_125;
                  }
                  PnPRegistryPath = DpiReadBlockListInfo(*((_QWORD *)v144 + 27), v9, Size, DWORD1(Destination) == 50);
                  goto LABEL_153;
                }
                if ( (_DWORD)Size != 8 )
                {
                  Registry = -1073741811;
                  WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                  WdLogGlobalForLineNumber = 4407;
                  goto LABEL_125;
                }
                PnPRegistryPath = ADAPTER_RENDER::GetKmdFileVersion(
                                    *((ADAPTER_RENDER **)v144 + 397),
                                    (union _LARGE_INTEGER *)v9);
LABEL_153:
                Registry = PnPRegistryPath;
                goto LABEL_125;
              }
              if ( (_DWORD)Size != 4 )
              {
                Registry = -1073741811;
                WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                WdLogGlobalForLineNumber = 5143;
                goto LABEL_125;
              }
              v118 = v144;
              if ( ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*((ADAPTER_RENDER **)v144 + 397)) )
              {
                v119 = *(_QWORD *)(*((_QWORD *)v118 + 397) + 16LL);
                if ( (!*(_QWORD *)(v119 + 1224) || !*(_BYTE *)(v119 + 3097))
                  && (!*(_QWORD *)(v119 + 1232) || !*(_BYTE *)(v119 + 3097)) )
                {
LABEL_487:
                  *v9 = 0;
                  goto LABEL_125;
                }
              }
LABEL_386:
              *v9 = 1;
              goto LABEL_125;
            }
            if ( SDWORD1(Destination) <= 73 )
            {
              switch ( DWORD1(Destination) )
              {
                case 'I':
                  if ( (_DWORD)Size != 4 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3855;
                    goto LABEL_125;
                  }
                  if ( !(_BYTE)word_14016BF1C || !*((_BYTE *)v144 + 2991) )
                  {
                    Registry = -1073741637;
                    WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v144, -1073741637LL);
                    WdLogGlobalForLineNumber = 3869;
                    goto LABEL_125;
                  }
                  v106 = *((_DWORD *)v144 + 756) >> 5;
                  goto LABEL_407;
                case '>':
                  if ( (_DWORD)Size != 64 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5263;
                    goto LABEL_125;
                  }
                  PnPRegistryPath = DXGADAPTER::GetAdapterPerfData(v144, (struct _D3DKMT_ADAPTER_PERFDATA *)v9);
                  goto LABEL_153;
                case '?':
                  if ( (_DWORD)Size != 40 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5280;
                    goto LABEL_125;
                  }
                  PnPRegistryPath = DXGADAPTER::GetAdapterPerfDataCaps(v144, (struct _D3DKMT_ADAPTER_PERFDATACAPS *)v9);
                  goto LABEL_153;
                case '@':
                  if ( (_DWORD)Size != 132 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5297;
                    goto LABEL_125;
                  }
                  PnPRegistryPath = DXGADAPTER::GetGpuVersion(v144, (struct _D3DKMT_GPUVERSION *)v9);
                  goto LABEL_153;
                case 'A':
                case 'B':
                  if ( (_DWORD)Size != 0x2000 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5316;
                    goto LABEL_125;
                  }
                  Registry = -1073741823;
                  v132 = v144;
                  if ( DWORD1(Destination) == 65 )
                  {
                    v132 = v149;
                  }
                  if ( !v132 )
                  {
                    goto LABEL_125;
                  }
                  DXGADAPTER::GetDeviceDescriptor(v132, 0x2000u, (unsigned __int16 *)v9);
                  goto LABEL_124;
                case 'D':
                  if ( (_DWORD)Size != 1 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5364;
                    goto LABEL_125;
                  }
                  if ( v144 )
                  {
                    v67 = *((_BYTE *)v144 + 210);
                  }
                  else
                  {
                    v67 = 0;
                  }
                  *(_BYTE *)v9 = v67;
                  goto LABEL_124;
                case 'F':
                  if ( (_DWORD)Size == 4 )
                  {
                    DXGADAPTER::QueryWDDM2_7Caps(v144, (struct _D3DKMT_WDDM_2_7_CAPS *)v9);
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4559;
                  }
                  goto LABEL_125;
                case 'G':
                  if ( (_DWORD)Size == 524 )
                  {
                    v127 = v144;
                    if ( *v9
                      || (DisplayUMDFileName = (const struct _UNICODE_STRING *)ADAPTER_RENDER::GetDisplayUMDFileName(
                                                                                 *((_QWORD *)v144 + 397),
                                                                                 0),
                          (unsigned int)IsNullUmdDriver(DisplayUMDFileName)) )
                    {
                      v131 = -1073741811;
                    }
                    else
                    {
                      v131 = RtlStringCbCopyNW((char *)v9 + 4, v129, v130[1], *(unsigned __int16 *)v130);
                    }
                    Registry = v131;
                    if ( v131 < 0 )
                    {
                      WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v127, v131);
                      WdLogGlobalForLineNumber = 5348;
                    }
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5339;
                  }
                  goto LABEL_125;
                case 'H':
                  if ( (_DWORD)Size != 12 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5384;
                    goto LABEL_125;
                  }
                  PnPRegistryPath = DXGADAPTER::QueryTrackedWorkloadSupport(
                                      v144,
                                      *v9,
                                      (enum DXGK_ENGINE_TYPE)v9[1],
                                      (int *)v9 + 2);
                  goto LABEL_153;
              }
            }
            else
            {
              switch ( DWORD1(Destination) )
              {
                case 'J':
                  if ( (_DWORD)Size == 8 )
                  {
                    if ( v30 )
                    {
                      *(_QWORD *)v9 = 0LL;
                      v140 = 0LL;
                      if ( !*((_QWORD *)v30 + 397) )
                      {
                        DisplayOnlyDriverPreferPhysicallyContiguous = ADAPTER_DISPLAY::GetDisplayOnlyDriverPreferPhysicallyContiguous(*((ADAPTER_DISPLAY **)v30 + 396));
                        v140 = DisplayOnlyDriverPreferPhysicallyContiguous ^ (*(_QWORD *)v9 ^ DisplayOnlyDriverPreferPhysicallyContiguous) & 0xFFFFFFFFFFFFFFFEuLL;
                        *(_QWORD *)v9 = v140;
                      }
                      if ( *((_BYTE *)v30 + 3018) )
                      {
                        *(_QWORD *)v9 = v140 | 2;
                      }
                      if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
                        && (*((_DWORD *)v30 + 756) & 0x100) != 0 )
                      {
                        *(_QWORD *)v9 |= 4uLL;
                      }
                    }
                    else
                    {
                      Registry = -1073741811;
                      WdLogSingleEntry1(3LL, -1073741811LL);
                      WdLogGlobalForLineNumber = 5408;
                    }
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5402;
                  }
                  goto LABEL_125;
                case 'K':
                  if ( (_DWORD)Size == 4 )
                  {
                    DXGADAPTER::QueryWDDM2_9Caps(v144, (struct _D3DKMT_WDDM_2_9_CAPS *)v9);
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4577;
                  }
                  goto LABEL_125;
                case 'L':
                  if ( (_DWORD)Size != 4 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 5441;
                    goto LABEL_125;
                  }
                  v139 = *((_DWORD *)v144 + 629);
                  if ( (v139 & 0x10000) != 0 )
                  {
                    *v9 = 3;
                    goto LABEL_125;
                  }
                  v38 = v143;
                  if ( (v139 & 0x8000) != 0 )
                  {
                    *v9 = 2;
                    goto LABEL_126;
                  }
                  v133 = (unsigned __int8)v139 >> 4;
LABEL_574:
                  *v9 = v133 & 1;
                  goto LABEL_126;
                case 'M':
                  if ( (_DWORD)Size == 4 )
                  {
                    DXGADAPTER::QueryWDDM3_0Caps(v144, (struct _D3DKMT_WDDM_3_0_CAPS *)v9);
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4595;
                  }
                  goto LABEL_125;
                case 'N':
                  if ( (unsigned int)Size >= 0x208 )
                  {
                    v136 = v144;
                    v137 = *((_QWORD *)v144 + 397);
                    if ( *(_WORD *)(v137 + 592) )
                    {
                      v138 = RtlStringCbCopyNW(
                               (char *)v9,
                               (unsigned int)(DWORD1(Destination) - 78),
                               *(char **)(v137 + 600),
                               *(unsigned __int16 *)(v137 + 592));
                    }
                    else
                    {
                      v138 = -1073741811;
                    }
                    Registry = v138;
                    if ( v138 < 0 )
                    {
                      WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v136, v138);
                      WdLogGlobalForLineNumber = 3745;
                    }
                  }
                  else
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3736;
                  }
                  goto LABEL_125;
                case 'O':
                  v134 = 520LL;
                  if ( (unsigned int)Size < 0x208 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3759;
                    goto LABEL_125;
                  }
                  v135 = *(_QWORD *)(*((_QWORD *)v144 + 27) + 64LL);
                  memset(v9, 0, 0x208uLL);
                  if ( *(_WORD *)(v135 + 2896) <= 0x208u )
                  {
                    v134 = *(unsigned __int16 *)(v135 + 2896);
                  }
                  memmove(v9, *(const void **)(v135 + 2904), v134);
                  *((_WORD *)v9 + 1) = 92;
                  goto LABEL_124;
                case 'P':
                  if ( (_DWORD)Size != 4 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 4613;
                    goto LABEL_125;
                  }
                  *v9 = 0;
                  v38 = v143;
                  if ( !*((_QWORD *)v144 + 397) )
                  {
                    goto LABEL_126;
                  }
                  v133 = *((_DWORD *)v144 + 628) >> 11;
                  goto LABEL_574;
                case 'Q':
                  if ( (_DWORD)Size != 4 )
                  {
                    Registry = -1073741811;
                    WdLogSingleEntry2(3LL, (unsigned int)Size, -1073741811LL);
                    WdLogGlobalForLineNumber = 3880;
                    goto LABEL_125;
                  }
                  if ( !(_BYTE)word_14016BF1C || !*((_BYTE *)v144 + 2991) )
                  {
                    Registry = -1073741637;
                    WdLogSingleEntry3(4LL, (__int64)v9, (__int64)v144, -1073741637LL);
                    WdLogGlobalForLineNumber = 3894;
                    goto LABEL_125;
                  }
                  v106 = *((_DWORD *)v144 + 756) >> 7;
LABEL_407:
                  v105 = ~(_BYTE)v106;
                  goto LABEL_408;
              }
            }
          }
LABEL_564:
          Registry = -1073741811;
          WdLogSingleEntry2(3LL, SDWORD1(Destination), -1073741811LL);
          WdLogGlobalForLineNumber = 5473;
          goto LABEL_125;
        }
      }
      Registry = -1073741130;
      DXGPAIREDADAPTERSTOPRESETLOCKSHARED::~DXGPAIREDADAPTERSTOPRESETLOCKSHARED((DXGPAIREDADAPTERSTOPRESETLOCKSHARED *)v179);
    }
LABEL_128:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v180);
LABEL_129:
    if ( Registry >= 0 )
    {
      v44 = (unsigned int)Size;
      v45 = (void *)*((_QWORD *)&Destination + 1);
      if ( v148
        && ((unsigned __int64)(unsigned int)Size + *((_QWORD *)&Destination + 1) > MmUserProbeAddress
         || (unsigned __int64)(unsigned int)Size + *((_QWORD *)&Destination + 1) <= *((_QWORD *)&Destination + 1)) )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v45, v9, v44);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
    v39 = Registry;
    if ( v163[0] )
    {
      DXGADAPTER::ReleaseReference(v163[0]);
    }
    goto LABEL_132;
  }
  v83 = v157;
  WdLogSingleEntry2(2LL, (__int64)v157, v23);
  WdLogGlobalForLineNumber = 3513;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to get pairing adapters from adapter 0x%I64x VidPn source 0x%I64x!",
    (__int64)v83,
    v23,
    0LL,
    0LL,
    0LL);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v9);
  Registry = PairingAdapters;
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v163);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v150);
  if ( v152 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v84, &EventProfilerExit, v85, v150);
  }
  return (unsigned int)PairingAdapters;
}

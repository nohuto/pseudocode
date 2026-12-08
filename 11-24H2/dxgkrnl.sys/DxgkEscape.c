/*
 * XREFs of DxgkEscape
 * Callers:
 *     ?VmBusEscape@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ??1ENSURE_CONTEXT_DEREFERENCE@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGUSERCRIT@@QEAAXH@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?ActivateStoringInvalidModesForTestPurposes@ADAPTER_DISPLAY@@QEAAJH@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DdiEscape@DXGADAPTER@@QEAAJPEBU_DXGKARG_ESCAPE@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?DmmEscape@@YAJQEAVDXGADAPTER@@QEAU_D3DKMT_DMM_ESCAPE_INTERNAL@@@Z
 *     ?DpiBrightnessEscape@@YAJPEAU_DEVICE_OBJECT@@PEAU_D3DKMT_BRIGHTNESS_INFO@@@Z
 *     ?DxgDbgTakeSnapshot@@YAJPEAXKPEAK@Z
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeEvictByCriteria@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeEvictByNtHandle@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkEnableDisableTargetAsHMD@@YAJPEAU_D3DKMT_SOFTGPU_LUID_TARGET@@IEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAEPEAPEAVDXGSYNCOBJECT@@@Z
 *     ?DxgkpEscapeVidMmDelayExecution@@YAJPEAVDXGDEVICE@@IIKPEA_K@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     ?Escape@DXGDEVICE@@QEAAJPEAU_D3DKMT_DEVICE_ESCAPE@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDiagnosticsBuffer@@YAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@IH@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetInvalidModesForTestPurposes@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_DISPLAYMODELIST@@@Z
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?InternalEscapeEnabled@@YAEXZ
 *     ?IsAMDDriverEscapeAllowed@@YAHPEAX_K@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?IsCurrentConsoleSession@@YAEXZ
 *     ?IsCurrentProcessAdmin@@YAEXZ
 *     ?IsDiagnosticAllowed@DXGADAPTER@@QEBAEXZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?IsVmProcessOrVmValidation@DXGPROCESS@@QEAAEPEAVDXGADAPTER@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceBddFallbackAdapter@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReportDisplayState@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_DXGK_DIAGNOSTICS@@I@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     ?TdrDbgCtrl@@YAJW4_TDR_DBG_CTRL@@@Z
 *     ?VidMmProcessVerifierOption@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@W4_D3DKMT_VERIFIER_OPTION_MODE@@W4_D3DKMT_PROCESS_VERIFIER_OPTION_TYPE@@PEAT_D3DKMT_PROCESS_VERIFIER_OPTION_DATA@@@Z
 *     ?VidSchEscape@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@PEAU_D3DKMT_VIDSCH_ESCAPE@@@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 *     _DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetAdapterMiracastInfo
 *     DxgkHandleCcdDatabaseRequests
 *     DxgkHandleIndirectEscape
 *     DxgkHandleMiracastEscape
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     DxgkWriteUserModeDiagEntry
 *     Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 *     OutputDuplGetDebugInfo
 *     OutputDuplGetDiagnosticBuffer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkEscape(__int64 a1, __int64 a2, __int64 a3)
{
  struct _D3DKMT_ESCAPE *v3; // rbx
  __int64 v4; // r13
  struct DXGPROCESS *Current; // rsi
  int *v6; // r15
  char CurrentThreadPreviousMode; // al
  __int64 v8; // rsi
  int v9; // ebx
  UINT PrivateDriverDataSize; // eax
  size_t v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  size_t v15; // r8
  void *pPrivateDriverData; // rdx
  char *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  size_t v25; // r8
  void *v26; // rcx
  char *v27; // rax
  int v28; // eax
  struct DXGPROCESS *v29; // rax
  __int64 v30; // rbx
  struct DXGADAPTER *v31; // rsi
  DXGGLOBAL *Global; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  D3DKMT_HANDLE hAdapter; // esi
  __int64 v36; // rbx
  __int64 v37; // r13
  __int64 v38; // rdx
  unsigned int v39; // ecx
  unsigned int v40; // esi
  __int64 v41; // rbx
  __int64 v42; // r8
  unsigned int v43; // ecx
  int v44; // ecx
  __int64 v45; // rdx
  D3DKMT_HANDLE hDevice; // edx
  DXGPROCESS *v47; // rsi
  D3DKMT_HANDLE v48; // eax
  __int64 v49; // r10
  unsigned int v50; // ecx
  int v51; // ecx
  D3DKMT_HANDLE hContext; // edx
  D3DKMT_HANDLE v53; // eax
  __int64 v54; // r10
  unsigned int v55; // ecx
  int v56; // ecx
  DXGADAPTER *v57; // r13
  unsigned __int64 v58; // rcx
  __int64 v59; // rdx
  size_t v60; // r8
  void *v61; // rcx
  char *v62; // rax
  bool v63; // zf
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  char v67; // r8
  __int64 v68; // rdx
  __int64 v69; // r9
  enum _D3DKMT_ESCAPETYPE Type; // r12d
  char v71; // al
  unsigned __int8 v72; // r12
  __int64 v73; // rcx
  unsigned int v74; // eax
  char v75; // al
  int v76; // ecx
  int v77; // esi
  int v78; // ebx
  int HostProcess; // eax
  int v80; // eax
  unsigned __int64 v81; // rdx
  int DebugInfo; // eax
  const wchar_t *v83; // r9
  __int64 v84; // rcx
  struct _VIDSCH_GLOBAL *v85; // rdx
  unsigned int v86; // eax
  _BYTE **v87; // r8
  VIDSCH_EXPORT *v88; // rcx
  struct _D3DKMT_VIDSCH_ESCAPE *v89; // r8
  int v90; // ecx
  __int64 v91; // rcx
  __int64 v92; // rdx
  _QWORD *v93; // rbx
  _QWORD *v94; // rdx
  DXGPROCESS *v95; // r13
  bool IsVmProcessOrVmValidation; // al
  __int64 v97; // r8
  __int64 v98; // rsi
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  PERESOURCE *v100; // rax
  struct DXGADAPTER *v101; // rbx
  __int64 v102; // r8
  struct _DXGKARG_ESCAPE *v103; // rdx
  DXGADAPTER *v104; // rcx
  ADAPTER_DISPLAY *v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  unsigned int CurrentProcessSessionId; // eax
  DXGDEVICE *v111; // r11
  char v112; // r9
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v114; // r8d
  int v115; // eax
  const wchar_t *v116; // r9
  unsigned int v117; // eax
  __int64 v118; // rax
  int v119; // eax
  __int64 v120; // rcx
  __int64 v121; // r8
  size_t v122; // rdx
  void *v123; // rcx
  char *v124; // rax
  int DiagnosticsBuffer; // eax
  char *v126; // rax
  __int64 v127; // rcx
  __int64 v128; // r8
  __int64 v129; // rcx
  __int64 v130; // r8
  int v131; // eax
  char *v132; // rax
  __int64 v133; // rcx
  __int64 v134; // r8
  enum _D3DKMT_PROCESS_VERIFIER_OPTION_TYPE v135[2]; // [rsp+20h] [rbp-558h]
  char v136; // [rsp+20h] [rbp-558h]
  enum _D3DKMT_ESCAPETYPE v137[2]; // [rsp+28h] [rbp-550h]
  char v138; // [rsp+28h] [rbp-550h]
  int v139; // [rsp+50h] [rbp-528h] BYREF
  __int64 v140; // [rsp+58h] [rbp-520h]
  char v141; // [rsp+60h] [rbp-518h]
  char v142; // [rsp+68h] [rbp-510h]
  unsigned __int8 v143[7]; // [rsp+69h] [rbp-50Fh] BYREF
  __int64 v144; // [rsp+70h] [rbp-508h] BYREF
  __int64 v145; // [rsp+78h] [rbp-500h] BYREF
  struct _D3DKMT_ESCAPE Destination; // [rsp+80h] [rbp-4F8h] BYREF
  __int128 v147; // [rsp+A0h] [rbp-4D8h] BYREF
  unsigned __int64 v148; // [rsp+B0h] [rbp-4C8h] BYREF
  DXGADAPTER *v149[2]; // [rsp+B8h] [rbp-4C0h] BYREF
  unsigned int v150; // [rsp+C8h] [rbp-4B0h]
  DXGPROCESS *v151; // [rsp+D0h] [rbp-4A8h] BYREF
  _BYTE v152[24]; // [rsp+D8h] [rbp-4A0h] BYREF
  DXGDEVICE *v153; // [rsp+F0h] [rbp-488h]
  struct DXGADAPTER *v154; // [rsp+F8h] [rbp-480h]
  LARGE_INTEGER Interval; // [rsp+100h] [rbp-478h] BYREF
  __int64 v156; // [rsp+108h] [rbp-470h]
  unsigned int v157; // [rsp+110h] [rbp-468h] BYREF
  DXGADAPTER *v158; // [rsp+118h] [rbp-460h] BYREF
  __int64 v159; // [rsp+120h] [rbp-458h]
  struct DXGSYNCOBJECT *v160; // [rsp+128h] [rbp-450h] BYREF
  struct _DXGKARG_ESCAPE v161; // [rsp+130h] [rbp-448h] BYREF
  int v162; // [rsp+160h] [rbp-418h] BYREF
  unsigned __int64 v163; // [rsp+168h] [rbp-410h] BYREF
  char v164[8]; // [rsp+170h] [rbp-408h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v165; // [rsp+178h] [rbp-400h]
  _BYTE v166[24]; // [rsp+180h] [rbp-3F8h] BYREF
  struct _DXGKARG_ESCAPE v167; // [rsp+198h] [rbp-3E0h] BYREF
  __int64 v168; // [rsp+1C8h] [rbp-3B0h] BYREF
  struct _D3DDDI_ESCAPEFLAGS::$DB860278E5E511C34FE0F76D94154466::$9A2C51F7B5B2EC690ABA117774D32C3A Value; // [rsp+1D0h] [rbp-3A8h]
  int v170; // [rsp+1D4h] [rbp-3A4h]
  int *v171; // [rsp+1D8h] [rbp-3A0h]
  UINT v172; // [rsp+1E0h] [rbp-398h]
  int v173; // [rsp+1E4h] [rbp-394h]
  __int64 v174; // [rsp+1E8h] [rbp-390h]
  __int64 v175; // [rsp+1F0h] [rbp-388h]
  _BYTE v176[24]; // [rsp+1F8h] [rbp-380h] BYREF
  _BYTE v177[64]; // [rsp+210h] [rbp-368h] BYREF
  DXGADAPTER *v178[18]; // [rsp+250h] [rbp-328h] BYREF
  _OWORD v179[3]; // [rsp+2E0h] [rbp-298h] BYREF
  _OWORD v180[3]; // [rsp+310h] [rbp-268h] BYREF
  _BYTE Src[512]; // [rsp+340h] [rbp-238h] BYREF

  v3 = (struct _D3DKMT_ESCAPE *)a1;
  v139 = -1;
  v140 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v141 = 1;
    v139 = 2016;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2016);
    }
  }
  else
  {
    v141 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v139, 2016);
  v4 = 0LL;
  v153 = 0LL;
  v159 = 0LL;
  Current = DXGPROCESS::GetCurrent();
  v151 = Current;
  v6 = (int *)Src;
  Interval.QuadPart = (LONGLONG)Src;
  memset(&Destination, 0, sizeof(Destination));
  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v142 = CurrentThreadPreviousMode;
  if ( !Current )
  {
    LODWORD(v8) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1502;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_31;
  }
  if ( CurrentThreadPreviousMode == 1 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (struct _D3DKMT_ESCAPE *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(&Destination, v3, 0x20uLL);
  }
  else
  {
    Destination = *v3;
  }
  if ( Destination.Type == D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK )
  {
    if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 440LL))() )
    {
      goto LABEL_200;
    }
  }
  else if ( Destination.Type >= D3DKMT_ESCAPE_WIN32K_START )
  {
    v9 = (*(__int64 (__fastcall **)(struct _D3DKMT_ESCAPE *))(*((_QWORD *)Current + 11) + 432LL))(&Destination);
    goto LABEL_549;
  }
  if ( (Destination.Type == D3DKMT_ESCAPE_VIDMM
     || Destination.Type == D3DKMT_ESCAPE_VIDSCH
     || (unsigned int)(Destination.Type - 28) <= 1)
    && !InternalEscapeEnabled() )
  {
    WdLogSingleEntry1(3LL, Destination.Type);
    WdLogGlobalForLineNumber = 1545;
    goto LABEL_200;
  }
  if ( Destination.Type == D3DKMT_ESCAPE_VIDMM && Destination.PrivateDriverDataSize < 0x840 )
  {
LABEL_528:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v139);
    if ( v141 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v127, &EventProfilerExit, v128, v139);
    }
    LODWORD(v8) = -1073741811;
    return (unsigned int)v8;
  }
  v147 = 0LL;
  PrivateDriverDataSize = Destination.PrivateDriverDataSize;
  if ( Destination.Type == D3DKMT_ESCAPE_VIDSCH )
  {
    PrivateDriverDataSize = 48;
    if ( Destination.PrivateDriverDataSize > 0x30 )
    {
      PrivateDriverDataSize = Destination.PrivateDriverDataSize;
    }
  }
  v11 = PrivateDriverDataSize;
  if ( PrivateDriverDataSize > 0x200 )
  {
    v6 = (int *)operator new[](PrivateDriverDataSize, 0x4B677844u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    Interval.QuadPart = (LONGLONG)v6;
    *(_QWORD *)&v147 = v6;
  }
  if ( !v6 )
  {
    LODWORD(v8) = -1073741801;
    WdLogSingleEntry2(6LL, v11, -1073741801LL);
    WdLogGlobalForLineNumber = 1613;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating private driver data (size 0x%I64x), returning 0x%I64x",
      v11,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
LABEL_30:
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v147);
LABEL_31:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v139);
    if ( v141 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v139);
      }
    }
    return (unsigned int)v8;
  }
  if ( Destination.Type == D3DKMT_ESCAPE_VIDSCH )
  {
    memset(v6, 0, v11);
  }
  if ( v142 == 1 )
  {
    v15 = Destination.PrivateDriverDataSize;
    pPrivateDriverData = Destination.pPrivateDriverData;
    v17 = (char *)Destination.pPrivateDriverData + Destination.PrivateDriverDataSize;
    if ( v17 < Destination.pPrivateDriverData || (unsigned __int64)v17 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v6, pPrivateDriverData, v15);
  }
  else
  {
    memmove(v6, Destination.pPrivateDriverData, Destination.PrivateDriverDataSize);
  }
  if ( (*(_BYTE *)&Destination.Flags.0 & 0x40) != 0
    && (Destination.Type || !Destination.hAdapter || (*(_BYTE *)&Destination.Flags.0 & 1) != 0) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1644;
LABEL_527:
    DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v147);
    goto LABEL_528;
  }
  if ( Destination.Type > D3DKMT_ESCAPE_SOFTGPU_ENABLE_DISABLE_HMD )
  {
    switch ( Destination.Type )
    {
      case D3DKMT_ESCAPE_IDD_REQUEST:
LABEL_537:
        if ( Destination.Type == D3DKMT_ESCAPE_IDD_REQUEST )
        {
          v131 = DxgkHandleIndirectEscape(Destination.PrivateDriverDataSize, (unsigned int *)v6);
        }
        else
        {
          v131 = DxgkHandleMiracastEscape(Destination.PrivateDriverDataSize, v6);
        }
        v9 = v131;
        if ( (int)(v131 + 0x80000000) >= 0 && v131 != -2147483643 )
        {
          goto LABEL_548;
        }
        if ( v142 == 1 )
        {
          v25 = Destination.PrivateDriverDataSize;
          v26 = Destination.pPrivateDriverData;
          v132 = (char *)Destination.pPrivateDriverData + Destination.PrivateDriverDataSize;
          if ( (unsigned __int64)v132 > MmUserProbeAddress || v132 <= Destination.pPrivateDriverData )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
LABEL_546:
          memmove(v26, v6, v25);
          goto LABEL_548;
        }
        goto LABEL_547;
      case D3DKMT_ESCAPE_LOG_CODEPOINT_PACKET:
        if ( Destination.PrivateDriverDataSize != 16 )
        {
          goto LABEL_527;
        }
        v154 = 0LL;
        DxgkLogCodePointPacket(*v6, v6[1], v6[2], v6[3], 0LL);
LABEL_533:
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v147);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v139);
        if ( v141 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v129, &EventProfilerExit, v130, v139);
        }
        return 0LL;
      case D3DKMT_ESCAPE_LOG_USERMODE_DAIG_PACKET:
        if ( Destination.PrivateDriverDataSize < 0x30 || Destination.PrivateDriverDataSize < v6[1] )
        {
          goto LABEL_527;
        }
        v22 = DxgkWriteUserModeDiagEntry((struct _DXGK_DIAG_HEADER *)v6);
        goto LABEL_76;
      case D3DKMT_ESCAPE_GET_EXTERNAL_DIAGNOSTICS:
        goto LABEL_516;
      case D3DKMT_ESCAPE_GET_DISPLAY_CONFIGURATIONS|D3DKMT_ESCAPE_TDRDBGCTRL:
        if ( Destination.PrivateDriverDataSize < 4 )
        {
          goto LABEL_527;
        }
        v22 = DxgkHandleCcdDatabaseRequests(*v6, Destination.PrivateDriverDataSize, (__int64)v6);
        goto LABEL_76;
      case D3DKMT_ESCAPE_WIN32K_BDD_FALLBACK:
        v22 = DxgkpProcessBddFallbackRequest();
        goto LABEL_76;
    }
    goto LABEL_105;
  }
  switch ( Destination.Type )
  {
    case D3DKMT_ESCAPE_SOFTGPU_ENABLE_DISABLE_HMD:
      if ( g_OSTestSigningEnabled )
      {
        if ( Destination.PrivateDriverDataSize != 200 )
        {
          goto LABEL_527;
        }
        v29 = DXGPROCESS::GetCurrent();
        if ( !v29 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1843;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid process context",
            1843LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_527;
        }
        DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v176, v29);
        DXGUSERCRIT::Acquire((DXGUSERCRIT *)v176, 1u);
        v164[0] = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v164, 0LL, 0x2Eu, 0);
        v9 = DxgkEnableDisableTargetAsHMD((struct _D3DKMT_SOFTGPU_LUID_TARGET *)v6, v6[48], *((_BYTE *)v6 + 196), v165);
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v164);
        DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v176);
        goto LABEL_548;
      }
      goto LABEL_199;
    case D3DKMT_ESCAPE_VIDMM:
      v28 = *v6;
      if ( *v6 == 5 )
      {
        v22 = DxgEscapeEvict((struct _D3DKMT_VIDMM_ESCAPE *)v6);
        goto LABEL_76;
      }
      if ( v28 == 6 )
      {
        v22 = DxgEscapeEvictByNtHandle((struct _D3DKMT_VIDMM_ESCAPE *)v6);
        goto LABEL_76;
      }
      if ( v28 == 13 )
      {
        v22 = DxgEscapeEvictByCriteria((struct _D3DKMT_VIDMM_ESCAPE *)v6);
        goto LABEL_76;
      }
LABEL_105:
      v30 = 0LL;
      v156 = 0LL;
      v158 = 0LL;
      v154 = 0LL;
      if ( Destination.Type == D3DKMT_ESCAPE_BDD_FALLBACK )
      {
        v31 = 0LL;
        v154 = 0LL;
        if ( IsCurrentConsoleSession() || IsCurrentProcessAdmin() )
        {
          Global = DXGGLOBAL::GetGlobal();
          v31 = DXGGLOBAL::ReferenceBddFallbackAdapter(Global, &v148);
          v154 = v31;
        }
        if ( !v31 )
        {
          DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v147);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v139);
          if ( v141 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v139);
          }
          return 3221226021LL;
        }
        *((_QWORD *)&v147 + 1) = v31;
        Current = v151;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v166, (struct _KTHREAD **)Current);
      hAdapter = Destination.hAdapter;
      if ( !Destination.hAdapter )
      {
LABEL_134:
        if ( !v30 )
        {
          v45 = hAdapter;
          LODWORD(v8) = -1073741811;
          WdLogSingleEntry2(3LL, v45, -1073741811LL);
          WdLogGlobalForLineNumber = 1969;
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v166);
          goto LABEL_30;
        }
        hDevice = Destination.hDevice;
        v47 = v151;
        if ( !Destination.hDevice )
        {
          goto LABEL_151;
        }
        v48 = (Destination.hDevice >> 6) & 0xFFFFFF;
        if ( v48 < *((_DWORD *)v151 + 74) )
        {
          v49 = *((_QWORD *)v151 + 35);
          v50 = *(_DWORD *)(v49 + 16LL * v48 + 8);
          if ( Destination.hDevice >> 30 == ((v50 >> 5) & 3) && (v50 & 0x2000) == 0 )
          {
            v51 = v50 & 0x1F;
            if ( v51 )
            {
              if ( v51 == 3 )
              {
                v4 = *(_QWORD *)(v49 + 16LL * v48);
                v153 = (DXGDEVICE *)v4;
                goto LABEL_145;
              }
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
              hDevice = Destination.hDevice;
            }
          }
        }
        v153 = 0LL;
        v4 = 0LL;
LABEL_145:
        if ( !v4 || v30 != *(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL) && v30 != *(_QWORD *)(v4 + 1896) )
        {
          WdLogSingleEntry2(3LL, v30, hDevice);
          WdLogGlobalForLineNumber = 1986;
LABEL_149:
          DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v166);
          goto LABEL_527;
        }
LABEL_151:
        hContext = Destination.hContext;
        if ( !Destination.hContext )
        {
          v8 = 0LL;
          goto LABEL_165;
        }
        v53 = (Destination.hContext >> 6) & 0xFFFFFF;
        if ( v53 < *((_DWORD *)v47 + 74) )
        {
          v54 = *((_QWORD *)v47 + 35);
          v55 = *(_DWORD *)(v54 + 16LL * v53 + 8);
          if ( Destination.hContext >> 30 == ((v55 >> 5) & 3) && (v55 & 0x2000) == 0 )
          {
            v56 = v55 & 0x1F;
            if ( v56 )
            {
              if ( v56 == 7 )
              {
                v8 = *(_QWORD *)(v54 + 16LL * v53);
                v159 = v8;
                goto LABEL_159;
              }
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
              hContext = Destination.hContext;
            }
          }
        }
        v159 = 0LL;
        v8 = 0LL;
LABEL_159:
        if ( !v8 || !v4 || v4 != *(_QWORD *)(v8 + 16) )
        {
          WdLogSingleEntry3(3LL, v30, v4, hContext);
          WdLogGlobalForLineNumber = 2009;
          goto LABEL_149;
        }
LABEL_165:
        if ( v4 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v4 + 64), 1uLL);
          v30 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL);
          v156 = v30;
        }
        if ( v8 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v8 + 32), 1uLL);
        }
        _InterlockedAdd64((volatile signed __int64 *)(v30 + 24), 1uLL);
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v166);
        if ( *(_DWORD *)(v30 + 2328) >= 0x5023u )
        {
          if ( (*(_BYTE *)&Destination.Flags.0 & 0x10) != 0 || (Destination.Flags.Value & 0xFFFFFF00) != 0 )
          {
            WdLogSingleEntry1(3LL, v30);
            WdLogGlobalForLineNumber = 2034;
            goto LABEL_527;
          }
          if ( (*(_BYTE *)&Destination.Flags.0 & 0x20) != 0 )
          {
            WdLogSingleEntry1(3LL, v30);
            WdLogGlobalForLineNumber = 2039;
            goto LABEL_527;
          }
        }
        v149[0] = (DXGADAPTER *)v30;
        v149[1] = (DXGADAPTER *)-1LL;
        v145 = v4;
        v144 = v8;
        v163 = 0LL;
        LODWORD(v8) = DxgkpGetPairingAdapters((struct DXGADAPTER *)v30, 0, &v158, &v163, 0LL, 0LL, 0);
        v57 = v158;
        if ( (int)v8 >= 0 )
        {
          DXGADAPTER::ReleaseReference(v158);
        }
        if ( Destination.Type != D3DKMT_ESCAPE_VIDMM )
        {
          if ( Destination.Type == D3DKMT_ESCAPE_DRT_TEST )
          {
            v58 = v6[2];
            if ( (unsigned int)v58 <= 0x2E )
            {
              v59 = 0x512744204000LL;
              if ( _bittest64(&v59, v58) )
              {
                if ( (_DWORD)v58 == 33 )
                {
                  v9 = -1073741823;
                }
                else
                {
                  if ( (_DWORD)v58 == 32 )
                  {
                    v9 = -1073741823;
                  }
                  else
                  {
                    v9 = DxgkDrtTestEscape((struct DXGADAPTER *)v30, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v6, 0LL);
                  }
                  if ( v9 >= 0 )
                  {
                    if ( v142 == 1 )
                    {
                      v60 = Destination.PrivateDriverDataSize;
                      v61 = Destination.pPrivateDriverData;
                      v62 = (char *)Destination.pPrivateDriverData + Destination.PrivateDriverDataSize;
                      if ( (unsigned __int64)v62 > MmUserProbeAddress || v62 <= Destination.pPrivateDriverData )
                      {
                        *(_BYTE *)MmUserProbeAddress = 0;
                      }
                      memmove(v61, v6, v60);
                    }
                    else
                    {
                      memmove(Destination.pPrivateDriverData, v6, Destination.PrivateDriverDataSize);
                    }
                  }
                }
                goto LABEL_193;
              }
            }
          }
LABEL_209:
          COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v178, (struct DXGADAPTER *const)v30, 0LL);
          COREACCESS::COREACCESS((COREACCESS *)v177, v154);
          v150 = 0;
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v152,
            (struct DXGADAPTER *)v30,
            v67);
          Type = Destination.Type;
          if ( Destination.Type == D3DKMT_ESCAPE_BDD_FALLBACK )
          {
            COREACCESS::AcquireShared((COREACCESS *)v177, 0LL);
          }
          else if ( (*(_BYTE *)&Destination.Flags.0 & 1) != 0 )
          {
            v71 = 0;
            if ( Destination.Type == D3DKMT_ESCAPE_DRIVERPRIVATE || Destination.Type == D3DKMT_ESCAPE_VIDSCH && *v6 == 3 )
            {
              v71 = 1;
            }
            v72 = v71;
            if ( *(_QWORD *)(v30 + 3176) )
            {
              v72 = 1;
            }
            LODWORD(v8) = COREADAPTERACCESS::AcquireExclusive((__int64)v178, (unsigned int)v72 + 2, 2);
            if ( (int)v8 < 0 )
            {
              goto LABEL_511;
            }
            if ( !v72 )
            {
              v73 = *(_QWORD *)(v30 + 3176);
              if ( v73 )
              {
                ADAPTER_RENDER::FlushScheduler(v73, 2, 0xFFFFFFFFLL, 0);
              }
            }
            v150 = 1;
          }
          else
          {
            if ( Destination.Type != D3DKMT_ESCAPE_DRT_TEST || v6[2] != 23 || (v74 = v6[3] - 2, v143[0] = 1, v74 > 1) )
            {
              v143[0] = 0;
            }
            if ( Destination.Type == D3DKMT_ESCAPE_DRIVERPRIVATE
              && ((*DXGADAPTER::GetAdapterType((DXGADAPTER *)v30, &v162) & 0x10) != 0
               || *(_BYTE *)&Destination.Flags.0 < 0
               || *(_DWORD *)(v30 + 2328) >= 0x5023u && (*(_BYTE *)&Destination.Flags.0 & 8) != 0) )
            {
              DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v152);
              if ( *(_DWORD *)(v30 + 200) != 1 )
              {
LABEL_233:
                LODWORD(v8) = -1073741130;
LABEL_511:
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v152);
                COREACCESS::~COREACCESS((COREACCESS *)v177);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
                ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v144);
                ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v145);
                DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v149);
                goto LABEL_30;
              }
              v57 = v158;
            }
            else
            {
              if ( v143[0] )
              {
LABEL_238:
                if ( !Destination.hDevice )
                {
LABEL_241:
                  v143[0] = 1;
                  v160 = 0LL;
                  if ( Type == D3DKMT_ESCAPE_DRIVERPRIVATE && (*(_BYTE *)&Destination.Flags.0 & 0x40) != 0 )
                  {
                    if ( !v57 )
                    {
LABEL_244:
                      LODWORD(v8) = -1073741811;
                      goto LABEL_511;
                    }
                    LODWORD(v8) = DxgkpDriverKnownEscape(
                                    v151,
                                    v57,
                                    (unsigned int *)v6,
                                    Destination.PrivateDriverDataSize,
                                    v143,
                                    &v160);
                    if ( (int)v8 < 0 )
                    {
                      goto LABEL_503;
                    }
                    Type = Destination.Type;
                  }
                  if ( v57 && *((_BYTE *)v57 + 209) )
                  {
                    v30 = (__int64)v57;
                    v156 = (__int64)v57;
                    v75 = 0;
                    if ( Type == D3DKMT_ESCAPE_DRIVERPRIVATE && v143[0]
                      || (unsigned int)Type <= D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION
                      && (v76 = 805306378, _bittest(&v76, Type)) )
                    {
                      v75 = 1;
                    }
                    if ( Type == D3DKMT_ESCAPE_DRT_TEST && v6[2] == 49 )
                    {
                      LODWORD(v8) = DxgkDrtTestEscape(v57, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v6, v178);
                      if ( (int)v8 < 0 )
                      {
                        goto LABEL_503;
                      }
                      v75 = 1;
                      Type = Destination.Type;
                    }
                    if ( v75 )
                    {
                      if ( v159 )
                      {
                        v150 = *(_DWORD *)(v159 + 28);
                      }
                      else
                      {
                        v150 = 0;
                      }
                      if ( v153 )
                      {
                        v77 = *((_DWORD *)v153 + 118);
                      }
                      else
                      {
                        v77 = 0;
                      }
                      v78 = *((_DWORD *)v57 + 1200);
                      HostProcess = DXGPROCESS::GetHostProcess(v151);
                      v80 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
                              (DXGADAPTER *)((char *)v57 + 4712),
                              HostProcess,
                              v78,
                              v77,
                              v150,
                              Type,
                              Destination.Flags,
                              Destination.PrivateDriverDataSize,
                              (unsigned __int8 *)v6);
                      v8 = v80;
                      if ( v80 < 0 )
                      {
                        WdLogSingleEntry1(2LL, v80);
                        WdLogGlobalForLineNumber = 2412;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Paravirtualized escape failed: 0x%I64x",
                          v8,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                      }
                      goto LABEL_503;
                    }
                  }
                  if ( Type <= D3DKMT_ESCAPE_ACTIVATE_SPECIFIC_DIAG )
                  {
                    if ( Type != D3DKMT_ESCAPE_ACTIVATE_SPECIFIC_DIAG )
                    {
                      if ( Type > D3DKMT_ESCAPE_DEBUG_SNAPSHOT )
                      {
                        switch ( Type )
                        {
                          case D3DKMT_ESCAPE_DRT_TEST:
                            DebugInfo = DxgkDrtTestEscape(
                                          (struct DXGADAPTER *)v30,
                                          (struct _D3DKMT_DRT_ESCAPE_HEAD *)v6,
                                          v178);
                            goto LABEL_502;
                          case D3DKMT_ESCAPE_OUTPUTDUPL_SNAPSHOT:
                            if ( *(_QWORD *)(v30 + 3168) )
                            {
                              if ( Destination.PrivateDriverDataSize < 0x18 || Destination.PrivateDriverDataSize != *v6 )
                              {
                                goto LABEL_244;
                              }
                              DebugInfo = OutputDuplGetDebugInfo(v30, (__int64)v6);
                              goto LABEL_502;
                            }
                            WdLogSingleEntry2(2LL, v30, -1073741637LL);
                            WdLogGlobalForLineNumber = 2828;
                            v83 = L"Try to call D3DKMT_ESCAPE_OUTPUTDUPL_SNAPSHOT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                            goto LABEL_284;
                          case D3DKMT_ESCAPE_OUTPUTDUPL_DIAGNOSTICS:
                            if ( *(_QWORD *)(v30 + 3168) )
                            {
                              if ( Destination.PrivateDriverDataSize < 8
                                || Destination.PrivateDriverDataSize != (unsigned int)v6[1] + 8LL )
                              {
                                goto LABEL_244;
                              }
                              DebugInfo = OutputDuplGetDiagnosticBuffer((struct DXGADAPTER *)v30, (__int64)v6);
                              goto LABEL_502;
                            }
                            WdLogSingleEntry2(2LL, v30, -1073741637LL);
                            WdLogGlobalForLineNumber = 2861;
                            v83 = L"Try to call D3DKMT_ESCAPE_OUTPUTDUPL_DIAGNOSTICS on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                            goto LABEL_284;
                          case D3DKMT_ESCAPE_BDD_PNP:
                            if ( (*(_DWORD *)(v30 + 444) & 0x20) == 0
                              || DXGADAPTER::IsBddFallbackDriver((DXGADAPTER *)v30) )
                            {
                              LODWORD(v8) = -1071775742;
                              goto LABEL_503;
                            }
                            v170 = 0;
                            v173 = 0;
                            v175 = 0LL;
                            v168 = 0LL;
                            v174 = 0LL;
                            Value = (struct _D3DDDI_ESCAPEFLAGS::$DB860278E5E511C34FE0F76D94154466::$9A2C51F7B5B2EC690ABA117774D32C3A)Destination.Flags.Value;
                            v172 = Destination.PrivateDriverDataSize;
                            v171 = v6;
                            v103 = (struct _DXGKARG_ESCAPE *)&v168;
                            break;
                          case D3DKMT_ESCAPE_BDD_FALLBACK:
                            v101 = v154;
                            if ( !DXGADAPTER::IsBddFallbackDriver(v154) )
                            {
                              WdLogSingleEntry0(1LL);
                              WdLogGlobalForLineNumber = 2890;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                262146LL,
                                0xFFFFFFFFLL,
                                L"pBddAdapter->IsBddFallbackDriver()",
                                2890LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            *((_DWORD *)&v167.Flags + 1) = 0;
                            memset(&v167.PrivateDriverDataSize + 1, 0, 20);
                            v167.hDevice = 0LL;
                            v167.Flags.Value = Destination.Flags.Value;
                            v167.PrivateDriverDataSize = Destination.PrivateDriverDataSize;
                            v167.pPrivateDriverData = v6;
                            v103 = &v167;
                            v104 = v101;
                            break;
                          default:
                            goto LABEL_464;
                        }
                        DebugInfo = DXGADAPTER::DdiEscape(v104, v103, v102);
                        goto LABEL_502;
                      }
                      if ( Type == D3DKMT_ESCAPE_DEBUG_SNAPSHOT )
                      {
                        if ( Destination.PrivateDriverDataSize < 8 )
                        {
                          goto LABEL_244;
                        }
                        DebugInfo = DxgDbgTakeSnapshot(
                                      v6 + 1,
                                      Destination.PrivateDriverDataSize - 4,
                                      (unsigned int *)v6);
                        goto LABEL_502;
                      }
                      if ( Type )
                      {
                        if ( Type == D3DKMT_ESCAPE_VIDMM )
                        {
                          if ( !v57 )
                          {
                            WdLogSingleEntry2(2LL, v30, -1073741637LL);
                            WdLogGlobalForLineNumber = 2548;
                            v83 = L"Try to call D3DKMT_ESCAPE_VIDMM on a display only adapter 0x%I64x (Status = 0x%I64x)!";
                            goto LABEL_284;
                          }
                          if ( v153 )
                          {
                            v92 = *((_QWORD *)v153 + 99);
                          }
                          else
                          {
                            v92 = 0LL;
                          }
                          if ( *v6 != 16 )
                          {
                            LOBYTE(v69) = v150;
                            DebugInfo = (*(__int64 (__fastcall **)(_QWORD, __int64, int *, __int64))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v57 + 397) + 760LL) + 8LL) + 24LL))(
                                          *(_QWORD *)(*((_QWORD *)v57 + 397) + 768LL),
                                          v92,
                                          v6,
                                          v69);
                            goto LABEL_502;
                          }
                          v93 = v6 + 6;
                          LODWORD(v8) = DxgkpEscapeVidMmDelayExecution(
                                          v153,
                                          v6[3],
                                          v6[2],
                                          v6[4],
                                          (unsigned __int64 *)v6 + 3);
                          if ( (int)v8 >= 0 )
                          {
                            v154 = (struct DXGADAPTER *)Destination.pPrivateDriverData;
                            if ( v142 == 1 )
                            {
                              v94 = (char *)Destination.pPrivateDriverData + 24;
                              v87 = (_BYTE **)MmUserProbeAddress;
                              if ( (char *)Destination.pPrivateDriverData + 24 >= (void *)MmUserProbeAddress )
                              {
                                v94 = (_QWORD *)MmUserProbeAddress;
                              }
                              *v94 = *v93;
LABEL_504:
                              if ( (int)v8 < 0 )
                              {
                                goto LABEL_511;
                              }
LABEL_505:
                              if ( v142 == 1 )
                              {
                                v122 = Destination.PrivateDriverDataSize;
                                v123 = Destination.pPrivateDriverData;
                                v124 = (char *)Destination.pPrivateDriverData + Destination.PrivateDriverDataSize;
                                if ( v124 > *v87 || v124 <= Destination.pPrivateDriverData )
                                {
                                  **v87 = 0;
                                }
                                memmove(v123, v6, v122);
                              }
                              else
                              {
                                memmove(Destination.pPrivateDriverData, v6, Destination.PrivateDriverDataSize);
                              }
                              goto LABEL_511;
                            }
                            *((_QWORD *)Destination.pPrivateDriverData + 3) = *v93;
                          }
                          goto LABEL_503;
                        }
                        if ( Type != D3DKMT_ESCAPE_TDRDBGCTRL )
                        {
                          if ( Type != D3DKMT_ESCAPE_VIDSCH )
                          {
                            if ( Type == D3DKMT_ESCAPE_DEVICE )
                            {
                              if ( Destination.PrivateDriverDataSize >= 0xC && v153 )
                              {
                                DebugInfo = DXGDEVICE::Escape(
                                              (ADAPTER_RENDER **)v153,
                                              (struct _D3DKMT_DEVICE_ESCAPE *)v6);
                                goto LABEL_502;
                              }
                              goto LABEL_399;
                            }
                            if ( Type == D3DKMT_ESCAPE_DMM )
                            {
                              if ( *(_QWORD *)(v30 + 3168) )
                              {
                                if ( Destination.PrivateDriverDataSize >= 0x80 )
                                {
                                  v81 = *((_QWORD *)v6 + 1);
                                  if ( v81 <= 0x19000 && (Destination.PrivateDriverDataSize == v81 + 127 || !v81) )
                                  {
                                    DebugInfo = DmmEscape(
                                                  (struct DXGADAPTER *const)v30,
                                                  (struct _D3DKMT_DMM_ESCAPE_INTERNAL *const)v6);
LABEL_502:
                                    LODWORD(v8) = DebugInfo;
                                    goto LABEL_503;
                                  }
                                }
                                goto LABEL_399;
                              }
                              WdLogSingleEntry2(2LL, v30, -1073741637LL);
                              WdLogGlobalForLineNumber = 2520;
                              v83 = L"Try to call D3DKMT_ESCAPE_DMM on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                              goto LABEL_284;
                            }
LABEL_464:
                            LODWORD(v8) = -1073741811;
                            WdLogSingleEntry1(3LL, Type);
                            WdLogGlobalForLineNumber = 3355;
                            goto LABEL_503;
                          }
                          if ( !v57 )
                          {
                            WdLogSingleEntry2(2LL, v30, -1073741637LL);
                            WdLogGlobalForLineNumber = 2610;
                            v83 = L"Try to call D3DKMT_ESCAPE_VIDSCH on a display only adapter 0x%I64x (Status = 0x%I64x)!";
LABEL_284:
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              v83,
                              v30,
                              -1073741637LL,
                              0LL,
                              0LL,
                              0LL);
                            goto LABEL_497;
                          }
                          if ( !*((_BYTE *)v57 + 209) )
                          {
                            v84 = *((_QWORD *)v57 + 397);
                            v85 = *(struct _VIDSCH_GLOBAL **)(v84 + 744);
                            if ( *v6 == 2 )
                            {
                              goto LABEL_244;
                            }
                            if ( *v6 == 3 )
                            {
                              if ( v150 )
                              {
                                v86 = 5000000;
                                if ( (unsigned int)v6[1] < 0x4C4B40 )
                                {
                                  v86 = v6[1];
                                }
                                Interval.QuadPart = -(__int64)v86;
                                KeDelayExecutionThread(0, 0, &Interval);
                                goto LABEL_297;
                              }
LABEL_399:
                              LODWORD(v8) = -1073741811;
                              goto LABEL_503;
                            }
                            v88 = *(VIDSCH_EXPORT **)(v84 + 736);
                            v89 = (struct _D3DKMT_VIDSCH_ESCAPE *)v6;
LABEL_299:
                            DebugInfo = VIDSCH_EXPORT::VidSchEscape(v88, v85, v89);
                            goto LABEL_502;
                          }
                          goto LABEL_497;
                        }
                        if ( !Destination.pPrivateDriverData )
                        {
                          goto LABEL_301;
                        }
                        if ( Destination.PrivateDriverDataSize < 4 )
                        {
                          goto LABEL_399;
                        }
                        if ( *v6 )
                        {
                          switch ( *v6 )
                          {
                            case 1:
                              v90 = 2;
                              break;
                            case 2:
                              v90 = 1;
                              break;
                            case 3:
                              v90 = 3;
                              break;
                            default:
                              v91 = (unsigned int)(*v6 - 4);
                              if ( *v6 == 4 || (v91 = (unsigned int)(*v6 - 5), *v6 == 5) )
                              {
                                if ( v57 )
                                {
                                  if ( *((_BYTE *)v57 + 209) )
                                  {
                                    goto LABEL_316;
                                  }
                                  LODWORD(v8) = TdrDbgCtrl(4);
                                  if ( (int)v8 >= 0 )
                                  {
                                    v85 = *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)v57 + 397) + 744LL);
                                    memset(v180, 0, sizeof(v180));
                                    LODWORD(v180[0]) = 2;
                                    DWORD1(v180[0]) = *v6;
                                    v88 = *(VIDSCH_EXPORT **)(*((_QWORD *)v57 + 397) + 736LL);
                                    v89 = (struct _D3DKMT_VIDSCH_ESCAPE *)v180;
                                    goto LABEL_299;
                                  }
                                  goto LABEL_503;
                                }
                                *(_QWORD *)(WdLogNewEntry5_WdTrace(v91, v68) + 24) = 0LL;
                                WdLogGlobalForLineNumber = 2713;
LABEL_320:
                                LODWORD(v8) = -1073741637;
                                goto LABEL_503;
                              }
                              switch ( *v6 )
                              {
                                case 6:
                                  v90 = 5;
                                  break;
                                case 7:
                                  v90 = 6;
                                  break;
                                case 8:
                                  if ( Destination.PrivateDriverDataSize < 8 )
                                  {
                                    goto LABEL_244;
                                  }
                                  if ( v57 )
                                  {
                                    if ( *((_BYTE *)v57 + 209) )
                                    {
LABEL_316:
                                      LODWORD(v8) = -1073741637;
                                      goto LABEL_511;
                                    }
                                    LODWORD(v8) = TdrDbgCtrl(4);
                                    if ( (int)v8 >= 0 )
                                    {
                                      v85 = *(struct _VIDSCH_GLOBAL **)(*((_QWORD *)v57 + 397) + 744LL);
                                      memset(v179, 0, sizeof(v179));
                                      LODWORD(v179[0]) = 2;
                                      *(_QWORD *)((char *)v179 + 4) = *(_QWORD *)v6;
                                      v88 = *(VIDSCH_EXPORT **)(*((_QWORD *)v57 + 397) + 736LL);
                                      v89 = (struct _D3DKMT_VIDSCH_ESCAPE *)v179;
                                      goto LABEL_299;
                                    }
LABEL_503:
                                    v87 = (_BYTE **)MmUserProbeAddress;
                                    goto LABEL_504;
                                  }
                                  *(_QWORD *)(WdLogNewEntry5_WdTrace((unsigned int)(*v6 - 7), v68) + 24) = v30;
                                  WdLogGlobalForLineNumber = 2751;
                                  goto LABEL_320;
                                default:
                                  goto LABEL_399;
                              }
                              break;
                          }
                        }
                        else
                        {
LABEL_301:
                          v90 = 0;
                        }
                        DebugInfo = TdrDbgCtrl(v90);
                        goto LABEL_502;
                      }
                      memset(&v161, 0, sizeof(v161));
                      if ( !v143[0] )
                      {
                        LODWORD(v8) = 0;
                        goto LABEL_367;
                      }
                      if ( *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_ESCAPE *))(v30 + 592) == DXGADAPTER::DefaultDdiEscape )
                      {
                        WdLogSingleEntry2(3LL, v30, -1073741637LL);
                        WdLogGlobalForLineNumber = 2489;
                      }
                      else
                      {
                        if ( !Destination.PrivateDriverDataSize || !Destination.pPrivateDriverData )
                        {
                          LODWORD(v8) = -1073741811;
                          WdLogSingleEntry3(
                            3LL,
                            Destination.PrivateDriverDataSize,
                            (__int64)Destination.pPrivateDriverData,
                            -1073741811LL);
                          WdLogGlobalForLineNumber = 2480;
                          goto LABEL_367;
                        }
                        if ( v153 )
                        {
                          v161.hDevice = (HANDLE)*((_QWORD *)v153 + 77);
                        }
                        if ( v159 )
                        {
                          v161.hContext = *(HANDLE *)(v159 + 184);
                        }
                        else
                        {
                          v161.hContext = 0LL;
                        }
                        v161.Flags.Value = Destination.Flags.Value;
                        if ( (*(_DWORD *)(v30 + 444) & 8) != 0
                          || *(_DWORD *)(v30 + 420) != 4098
                          || (unsigned int)IsAMDDriverEscapeAllowed(v6, Destination.PrivateDriverDataSize) )
                        {
                          if ( *(_BYTE *)&Destination.Flags.0 < 0 )
                          {
                            LODWORD(v8) = -1073741637;
                            WdLogSingleEntry1(2LL, -1073741637LL);
                            WdLogGlobalForLineNumber = 2450;
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              L"Driver Common Escape is block for (0x%I64x)",
                              -1073741637LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL);
                          }
                          else
                          {
                            v95 = v151;
                            IsVmProcessOrVmValidation = DXGPROCESS::IsVmProcessOrVmValidation(
                                                          v151,
                                                          (struct DXGADAPTER *)v30);
                            v161.Flags.Value = v161.Flags.Value & 0xFFFFFFDF | (32 * IsVmProcessOrVmValidation);
                            v161.PrivateDriverDataSize = Destination.PrivateDriverDataSize;
                            v161.pPrivateDriverData = v6;
                            v98 = *(_QWORD *)(v30 + 3176);
                            if ( v98 )
                            {
                              KeEnterCriticalRegion();
                              ExAcquirePushLockSharedEx((PULONG_PTR)(v98 + 72), 0);
                              _InterlockedAdd((volatile signed __int32 *)(v98 + 88), 1u);
                              RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(v95, *(_DWORD *)(v30 + 240));
                              if ( RenderAdapterInfo )
                              {
                                v161.hKmdProcessHandle = (HANDLE)*((_QWORD *)RenderAdapterInfo + 6);
                              }
                              _InterlockedDecrement((volatile signed __int32 *)(v98 + 88));
                              ExReleasePushLockSharedEx((PULONG_PTR)(v98 + 72), 0);
                              KeLeaveCriticalRegion();
                            }
                            LODWORD(v8) = DXGADAPTER::DdiEscape((DXGADAPTER *)v30, &v161, v97);
                          }
                          goto LABEL_367;
                        }
                      }
                      LODWORD(v8) = -1073741637;
LABEL_367:
                      if ( v160 )
                      {
                        v100 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
                        DXGGLOBAL::DestroySyncObject(v100, v160, 0, 0);
                        v160 = 0LL;
                      }
                      goto LABEL_503;
                    }
                    if ( Destination.PrivateDriverDataSize != 8 )
                    {
                      goto LABEL_244;
                    }
                    if ( *v6 )
                    {
                      if ( *v6 == 15 )
                      {
                        v105 = *(ADAPTER_DISPLAY **)(v30 + 3168);
                        if ( v105 )
                        {
                          DebugInfo = ADAPTER_DISPLAY::ActivateStoringInvalidModesForTestPurposes(v105, v6[1]);
                          goto LABEL_502;
                        }
                        WdLogSingleEntry2(2LL, v30, -1073741637LL);
                        WdLogGlobalForLineNumber = 2941;
                        v83 = L"Try to activate D3DKMT_ESCAPE_MODES_PRUNED_OUT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                        goto LABEL_284;
                      }
                      WdLogSingleEntry1(1LL, *v6);
                      WdLogGlobalForLineNumber = 2957;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"%I64d is not an escape type that needs (de)activation",
                        *v6,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_399;
                    }
                    *((_BYTE *)DXGGLOBAL::GetGlobal() + 1344) = v6[1] != 0;
LABEL_404:
                    LODWORD(v8) = 0;
                    goto LABEL_503;
                  }
                  if ( Type <= D3DKMT_ESCAPE_PROCESS_VERIFIER_OPTION )
                  {
                    switch ( Type )
                    {
                      case D3DKMT_ESCAPE_PROCESS_VERIFIER_OPTION:
                        if ( Destination.PrivateDriverDataSize >= 0x20 )
                        {
                          v115 = v6[3];
                          if ( v115 <= 1 && !*(_QWORD *)v6 )
                          {
                            if ( !v115 )
                            {
                              *((_OWORD *)v6 + 1) = 0LL;
                            }
                            if ( v6[2] == 1000 || v6[2] == 1001 )
                            {
                              if ( v57 )
                              {
                                DebugInfo = VIDMM_EXPORT::VidMmProcessVerifierOption(
                                              *(VIDMM_EXPORT **)(*((_QWORD *)v57 + 397) + 760LL),
                                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)v57 + 397) + 768LL),
                                              v151,
                                              v6[3],
                                              (enum _D3DKMT_PROCESS_VERIFIER_OPTION_TYPE)v6[2],
                                              (union _D3DKMT_PROCESS_VERIFIER_OPTION_DATA *)v6 + 1);
                                goto LABEL_502;
                              }
                              WdLogSingleEntry0(2LL);
                              WdLogGlobalForLineNumber = 3180;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"D3DKMT_ESCAPE_PROCESS_VERIFIER_OPTION for VidMm option must supply a render adapter",
                                3180LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                              goto LABEL_497;
                            }
                          }
                        }
                        break;
                      case D3DKMT_ESCAPE_MODES_PRUNED_OUT:
                        if ( *(_QWORD *)(v30 + 3168) )
                        {
                          if ( Destination.PrivateDriverDataSize < 8
                            || Destination.PrivateDriverDataSize < 44 * (unsigned __int64)(unsigned int)v6[1] + 8 )
                          {
                            goto LABEL_244;
                          }
                          DebugInfo = ADAPTER_DISPLAY::GetInvalidModesForTestPurposes(
                                        *(ADAPTER_DISPLAY **)(v30 + 3168),
                                        (struct _D3DKMT_DISPLAYMODELIST *)v6);
                          goto LABEL_502;
                        }
                        WdLogSingleEntry2(2LL, v30, -1073741637LL);
                        WdLogGlobalForLineNumber = 2970;
                        v83 = L"Try to call D3DKMT_ESCAPE_MODES_PRUNED_OUT on a render only adapter 0x%I64x (Status = 0x%I64x)!";
                        goto LABEL_284;
                      case D3DKMT_ESCAPE_WHQL_INFO:
                        if ( Destination.PrivateDriverDataSize < 4 )
                        {
                          goto LABEL_244;
                        }
                        *v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 216) + 64LL) + 2744LL);
                        goto LABEL_297;
                      case D3DKMT_ESCAPE_BRIGHTNESS:
                        if ( (*(_BYTE *)&Destination.Flags.0 & 1) == 0 || Destination.PrivateDriverDataSize < 0x60C )
                        {
                          goto LABEL_244;
                        }
                        if ( !DXGPROCESS::IsRemoteConnection(v151) )
                        {
                          DebugInfo = DpiBrightnessEscape(
                                        *(struct _DEVICE_OBJECT **)(v30 + 216),
                                        (struct _D3DKMT_BRIGHTNESS_INFO *)v6);
                          goto LABEL_502;
                        }
                        LODWORD(v8) = -1073741790;
                        WdLogSingleEntry2(3LL, v30, -1073741790LL);
                        WdLogGlobalForLineNumber = 3028;
                        goto LABEL_503;
                      case D3DKMT_ESCAPE_EDID_CACHE:
                        if ( Destination.PrivateDriverDataSize < 4
                          || Destination.PrivateDriverDataSize != (unsigned int)*v6 + 4LL )
                        {
                          goto LABEL_399;
                        }
                        if ( IsCurrentConsoleSession() || IsCurrentProcessAdmin() )
                        {
                          DebugInfo = (*(__int64 (__fastcall **)(DxgMonitor::EDIDCACHE *, int *))(*(_QWORD *)DxgMonitor::EDIDCACHE::s_pEdidCache
                                                                                                + 16LL))(
                                        DxgMonitor::EDIDCACHE::s_pEdidCache,
                                        v6);
                          goto LABEL_502;
                        }
                        memset(v6, 0, Destination.PrivateDriverDataSize);
                        goto LABEL_503;
                      case D3DKMT_ESCAPE_HISTORY_BUFFER_STATUS:
                        if ( Destination.PrivateDriverDataSize >= 8 )
                        {
                          if ( v57 )
                          {
                            v111 = v153;
                            if ( v153 )
                            {
                              v112 = 0;
                              if ( (qword_1401694D0 & 0x461C8ED7) != 0
                                && (qword_1401694D8 & 0xFFFFFFFFB9E37128uLL) == 0
                                && (qword_1401694D0 & 0x4000) != 0 )
                              {
                                NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(v57);
                                if ( NumDifferentPhysicalAdapters )
                                {
                                  while ( !*(_QWORD *)(344LL * v114
                                                     + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v57 + 397) + 16LL) + 3040LL)
                                                     + 40) )
                                  {
                                    if ( ++v114 >= NumDifferentPhysicalAdapters )
                                    {
                                      goto LABEL_430;
                                    }
                                  }
                                  v112 = 1;
                                }
                              }
LABEL_430:
                              *((_BYTE *)v111 + 1912) = v112;
                              *(_BYTE *)v6 = v112;
                              v6[1] = 0;
                              goto LABEL_297;
                            }
                          }
                        }
                        break;
                      case D3DKMT_ESCAPE_MIRACAST_ADAPTER_DIAG_INFO:
                        if ( Destination.PrivateDriverDataSize != 32 )
                        {
                          goto LABEL_244;
                        }
                        if ( !DXGADAPTER::IsDiagnosticAllowed((DXGADAPTER *)v30) )
                        {
                          CurrentProcessSessionId = PsGetCurrentProcessSessionId(
                                                      v107,
                                                      v106,
                                                      v108,
                                                      v109,
                                                      *(_QWORD *)v135,
                                                      *(_QWORD *)v137);
                          WdLogSingleEntry2(3LL, v30, CurrentProcessSessionId);
                          WdLogGlobalForLineNumber = 3087;
                          LODWORD(v8) = -1073741790;
                          goto LABEL_503;
                        }
                        DxgkGetAdapterMiracastInfo(*(_QWORD *)(v30 + 216), (__int64)v6);
LABEL_297:
                        LODWORD(v8) = 0;
                        v87 = (_BYTE **)MmUserProbeAddress;
                        goto LABEL_505;
                      default:
                        goto LABEL_464;
                    }
                    goto LABEL_418;
                  }
                  switch ( Type )
                  {
                    case D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION:
                      if ( Destination.PrivateDriverDataSize >= 0x20 )
                      {
                        v119 = v6[1];
                        if ( v119 <= 1 )
                        {
                          if ( !v119 )
                          {
                            *(_OWORD *)(v6 + 2) = 0LL;
                            *((_QWORD *)v6 + 3) = 0LL;
                          }
                          if ( *v6 == 1000 || *v6 == 1001 )
                          {
                            if ( v57 )
                            {
                              if ( !*((_BYTE *)v57 + 209) )
                              {
                                DebugInfo = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v57 + 397) + 760LL)
                                                                                                  + 8LL)
                                                                                      + 1056LL))(
                                              *(_QWORD *)(*((_QWORD *)v57 + 397) + 768LL),
                                              (unsigned int)v6[1]);
                                goto LABEL_502;
                              }
                            }
                            else
                            {
                              WdLogSingleEntry0(2LL);
                              WdLogGlobalForLineNumber = 3230;
                              DxgkLogInternalTriageEvent(
                                0LL,
                                0x40000LL,
                                0xFFFFFFFFLL,
                                L"D3DKMT_ESCAPE_ADAPTER_VERIFIER_OPTION for VidMm option must supply a render adapter",
                                3230LL,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                            }
                            break;
                          }
                        }
                      }
                      goto LABEL_418;
                    case D3DKMT_ESCAPE_DOD_SET_DIRTYRECT_MODE:
                      if ( Destination.PrivateDriverDataSize == 4 )
                      {
                        if ( !*(_QWORD *)(v30 + 3176) )
                        {
                          v118 = *(_QWORD *)(v30 + 3168);
                          if ( !*(_QWORD *)(v118 + 464) )
                          {
                            goto LABEL_244;
                          }
                          *(_DWORD *)(v118 + 472) = *v6;
                          goto LABEL_404;
                        }
                        WdLogSingleEntry1(3LL, v30);
                        WdLogGlobalForLineNumber = 3265;
                        goto LABEL_418;
                      }
                      WdLogSingleEntry1(2LL, Destination.PrivateDriverDataSize);
                      WdLogGlobalForLineNumber = 3258;
                      v116 = L"Supplied Buffer size for D3DKMT_ESCAPE_DOD_SET_DIRTYRECT_MODE (0x%I64x) was not the correct size";
                      goto LABEL_467;
                    case D3DKMT_ESCAPE_GET_DISPLAY_CONFIGURATIONS:
                      if ( DXGADAPTER::IsFullWDDMAdapter((DXGADAPTER *)v30) )
                      {
                        DebugInfo = ADAPTER_DISPLAY::ReportDisplayState(
                                      *(ADAPTER_DISPLAY **)(v30 + 3168),
                                      (struct _D3DKMT_DXGK_DIAGNOSTICS *)v6,
                                      Destination.PrivateDriverDataSize);
                        goto LABEL_502;
                      }
                      WdLogSingleEntry1(3LL, v30);
                      WdLogGlobalForLineNumber = 3279;
                      goto LABEL_418;
                    case D3DKMT_ESCAPE_QUERY_IOMMU_STATUS:
                      if ( !Destination.PrivateDriverDataSize )
                      {
                        WdLogSingleEntry1(2LL, 0LL);
                        WdLogGlobalForLineNumber = 3295;
                        v116 = L"Supplied Buffer size for D3DKMT_ESCAPE_QUERY_IOMMU_STATUS (0x%I64x) was to small";
                        goto LABEL_467;
                      }
                      if ( !v57 )
                      {
                        WdLogSingleEntry0(2LL);
                        WdLogGlobalForLineNumber = 3301;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"D3DKMT_ESCAPE_QUERY_IOMMU_STATUS must supply a render adapter",
                          3301LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        break;
                      }
                      if ( !*((_BYTE *)v57 + 209) )
                      {
                        LODWORD(v151) = 0;
                        SysMmQueryIommuState(
                          *((const struct SYSMM_ADAPTER **)v57 + 28),
                          (union SYSMM_IOMMU_STATE *)&v151);
                        LOBYTE(v117) = (_BYTE)v151;
                        goto LABEL_472;
                      }
                      break;
                    case D3DKMT_ESCAPE_QUERY_IOMMU_STATUS|D3DKMT_ESCAPE_TDRDBGCTRL:
                      if ( !Destination.PrivateDriverDataSize )
                      {
                        WdLogSingleEntry1(2LL, 0LL);
                        WdLogGlobalForLineNumber = 3326;
                        v116 = L"Supplied Buffer size for D3DKMT_ESCAPE_QUERY_DMA_REMAPPING_STATUS (0x%I64x) was to small";
LABEL_467:
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          v116,
                          Destination.PrivateDriverDataSize,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
LABEL_418:
                        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v152);
                        COREACCESS::~COREACCESS((COREACCESS *)v177);
                        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
LABEL_419:
                        ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v144);
                        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v145);
                        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v149);
                        goto LABEL_527;
                      }
                      if ( !v57 )
                      {
                        WdLogSingleEntry0(2LL);
                        WdLogGlobalForLineNumber = 3332;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"D3DKMT_ESCAPE_QUERY_DMA_REMAPPING_STATUS must supply a render adapter",
                          3332LL,
                          0LL,
                          0LL,
                          0LL,
                          0LL);
                        break;
                      }
                      if ( !*((_BYTE *)v57 + 209) )
                      {
                        v157 = 0;
                        SysMmQueryIommuState(
                          *((const struct SYSMM_ADAPTER **)v57 + 28),
                          (union SYSMM_IOMMU_STATE *)&v157);
                        v117 = v157 >> 1;
LABEL_472:
                        *(_BYTE *)v6 = v117 & 1;
                        goto LABEL_297;
                      }
                      break;
                    default:
                      goto LABEL_464;
                  }
LABEL_497:
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v152);
                  COREACCESS::~COREACCESS((COREACCESS *)v177);
                  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v178);
                  ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v144);
                  ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v145);
                  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v149);
                  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v147);
                  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v139);
                  if ( v141 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                  {
                    McTemplateK0q_EtwWriteTransfer(v120, &EventProfilerExit, v121, v139);
                  }
                  return 3221225659LL;
                }
                if ( *((_DWORD *)v153 + 152) == 1 )
                {
                  Type = Destination.Type;
                  v57 = v158;
                  goto LABEL_241;
                }
                goto LABEL_233;
              }
              LODWORD(v8) = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v178, 0LL);
              if ( (int)v8 < 0 )
              {
                goto LABEL_511;
              }
            }
          }
          Type = Destination.Type;
          goto LABEL_238;
        }
        if ( !v57 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 2205;
          goto LABEL_419;
        }
        if ( *v6 == 9 )
        {
          v63 = v6[4] == 0;
          if ( !v6[4] )
          {
            if ( !DxgkpIsDrtEnabled() )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 2185;
              ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v144);
              ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v145);
              DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v149);
              goto LABEL_199;
            }
            v63 = v6[4] == 0;
          }
          v138 = !v63;
          v136 = 1;
        }
        else
        {
          if ( *v6 != 10 )
          {
            goto LABEL_209;
          }
          v138 = 0;
          v136 = 0;
        }
        v66 = *((_QWORD *)v6 + 1);
        *((_QWORD *)v6 + 1) = 0LL;
        v9 = DxgEscapeSuspendResumeProcess(&Destination, (unsigned __int8 *)v6, v57, v66, v136, v138);
LABEL_193:
        ENSURE_CONTEXT_DEREFERENCE::~ENSURE_CONTEXT_DEREFERENCE((ENSURE_CONTEXT_DEREFERENCE *)&v144);
        ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v145);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v149);
        goto LABEL_548;
      }
      v36 = (Destination.hAdapter >> 6) & 0xFFFFFF;
      v150 = Destination.hAdapter >> 30;
      if ( (*((_DWORD *)v151 + 102) & 0x100) == 0 )
      {
        if ( (unsigned int)v36 < *((_DWORD *)v151 + 74) )
        {
          v41 = 2 * v36;
          v42 = *((_QWORD *)v151 + 35);
          v43 = *(_DWORD *)(v42 + 8 * v41 + 8);
          if ( Destination.hAdapter >> 30 == ((v43 >> 5) & 3) && (v43 & 0x2000) == 0 )
          {
            v44 = v43 & 0x1F;
            if ( v44 )
            {
              if ( v44 == 1 )
              {
                v30 = *(_QWORD *)(v42 + 8 * v41);
                goto LABEL_133;
              }
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
              hAdapter = Destination.hAdapter;
            }
          }
        }
        v30 = 0LL;
LABEL_133:
        v156 = v30;
        goto LABEL_134;
      }
      v37 = *((_QWORD *)v151 + 74);
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v37 + 248));
      if ( (unsigned int)v36 < *(_DWORD *)(v37 + 296) )
      {
        v38 = *(_QWORD *)(v37 + 280);
        v39 = *(_DWORD *)(v38 + 16LL * (unsigned int)v36 + 8);
        if ( v150 == ((v39 >> 5) & 3) && (v39 & 0x2000) == 0 && (v39 & 0x1F) != 0 )
        {
          v40 = (hAdapter >> 6) & 0xFFFFFF;
          if ( (*(_BYTE *)(v38 + 16LL * v40 + 8) & 0x1F) == 1 )
          {
            v30 = *(_QWORD *)(v38 + 16LL * v40);
            goto LABEL_124;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
      v30 = 0LL;
LABEL_124:
      _InterlockedDecrement((volatile signed __int32 *)(v37 + 264));
      ExReleasePushLockSharedEx((PULONG_PTR)(v37 + 248), 0);
      KeLeaveCriticalRegion();
      hAdapter = Destination.hAdapter;
      v4 = 0LL;
      goto LABEL_133;
    case D3DKMT_ESCAPE_DRT_TEST:
      if ( Destination.PrivateDriverDataSize < 0xC || Destination.PrivateDriverDataSize < v6[1] || *v6 != 1484026436 )
      {
        WdLogSingleEntry1(3LL, Destination.Type);
        WdLogGlobalForLineNumber = 1700;
        goto LABEL_527;
      }
      if ( !InternalEscapeEnabled() )
      {
        WdLogSingleEntry1(3LL, Destination.Type);
        WdLogGlobalForLineNumber = 1705;
        goto LABEL_199;
      }
      v20 = v6[2];
      if ( !(_DWORD)v20 && !Destination.hAdapter
        || (unsigned int)v20 <= 0x34 && (v21 = 0x14001093482000LL, _bittest64(&v21, v20))
        || (_DWORD)v20 == 54
        && (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
      {
        v22 = DxgkDrtTestEscape(0LL, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v6, 0LL);
LABEL_76:
        v9 = v22;
        goto LABEL_548;
      }
      v23 = v6[2];
      if ( (unsigned int)v23 <= 0x38 && (v24 = 0x100A00800000000LL, _bittest64(&v24, v23))
        || (_DWORD)v23 == 53
        && (unsigned int)Feature_DisplayMux_PostGA_BugBundle_3__private_IsEnabledDeviceUsageNoInline() )
      {
        v9 = DxgkDrtTestEscape(0LL, (struct _D3DKMT_DRT_ESCAPE_HEAD *)v6, 0LL);
        if ( v9 >= 0 )
        {
          if ( v142 == 1 )
          {
            v25 = Destination.PrivateDriverDataSize;
            v26 = Destination.pPrivateDriverData;
            v27 = (char *)Destination.pPrivateDriverData + Destination.PrivateDriverDataSize;
            if ( (unsigned __int64)v27 > MmUserProbeAddress || v27 <= Destination.pPrivateDriverData )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            goto LABEL_546;
          }
          goto LABEL_547;
        }
LABEL_548:
        DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v147);
LABEL_549:
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v139);
        if ( v141 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v133, &EventProfilerExit, v134, v139);
        }
        return (unsigned int)v9;
      }
      goto LABEL_105;
    case D3DKMT_ESCAPE_DIAGNOSTICS:
LABEL_516:
      DiagnosticsBuffer = GetDiagnosticsBuffer(
                            (struct _D3DKMT_DXGK_DIAGNOSTICS *)v6,
                            Destination.PrivateDriverDataSize,
                            Destination.Type == D3DKMT_ESCAPE_DIAGNOSTICS);
      v9 = DiagnosticsBuffer;
      if ( (int)(DiagnosticsBuffer + 0x80000000) >= 0 && DiagnosticsBuffer != -2147483643 )
      {
        goto LABEL_548;
      }
      if ( v142 == 1 )
      {
        v25 = Destination.PrivateDriverDataSize;
        v26 = Destination.pPrivateDriverData;
        v126 = (char *)Destination.pPrivateDriverData + Destination.PrivateDriverDataSize;
        if ( (unsigned __int64)v126 > MmUserProbeAddress || v126 <= Destination.pPrivateDriverData )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        goto LABEL_546;
      }
LABEL_547:
      memmove(Destination.pPrivateDriverData, v6, Destination.PrivateDriverDataSize);
      goto LABEL_548;
    case D3DKMT_ESCAPE_MIRACAST_DISPLAY_REQUEST:
      goto LABEL_537;
    case D3DKMT_ESCAPE_FORCE_BDDFALLBACK_HEADLESS:
      if ( g_OSTestSigningEnabled )
      {
        if ( Destination.PrivateDriverDataSize != 1 )
        {
          goto LABEL_527;
        }
        byte_14016BF1B = *(_BYTE *)v6;
        goto LABEL_533;
      }
LABEL_199:
      DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v147);
LABEL_200:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v139);
      if ( v141 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v64, &EventProfilerExit, v65, v139);
      }
      return 3221225506LL;
  }
  if ( Destination.Type != D3DKMT_ESCAPE_REQUEST_MACHINE_CRASH )
  {
    goto LABEL_105;
  }
  if ( Destination.PrivateDriverDataSize != 24 )
  {
    goto LABEL_527;
  }
  DxgkEscape_::_2_::ENSURE_DATA_DELETION::_ENSURE_DATA_DELETION((__int64)&v147);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v139);
  if ( v141 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v139);
  }
  return 3221225473LL;
}

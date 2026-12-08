/*
 * XREFs of ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?DmmDisableAllFailurePathsOnAdapter@@YAJPEAXKW4_DMM_CLIENT_TYPE@@PEAVDXGDEVICE@@@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmPowerOnOffTargetsFromSourceIfNecessary@@YAJQEAXEPEAU_DMM_SET_TIMING_RESULT@@@Z
 *     ?DmmRemovePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IE@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PowerOnOffVidPnTarget@VIDPN_MGR@@QEAAJIW4MONITOR_EVENT@@W4MONITOR_POWER_EVENT_PARAM@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3434@Z
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 *     ?CacheDisplayModeChangeRequest@VIDPN_MGR@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@W4_DMM_CLIENT_TYPE@@JW4_DMM_DISPMODECHANGE_TYPE@@IQEBE@Z
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?CheckDdiSetTimingsViolationOnPathInfo@VIDPN_MGR@@AEAAEAEAU_DXGK_SET_TIMING_PATH_INFO@@0@Z
 *     ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DdiSetTimingsFromVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETTIMINGSFROMVIDPN@@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DetermineScalingCapabilities@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DisableMPOPlanes@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FillFailedStatus@@YAXPEAUD3DKMT_VIDPN_SOURCE_MASKS@@J@Z
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?GetDisplayModeFromVidPnSource@DMMVIDPNTOPOLOGY@@QEBAJ_NIAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?GetVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAPEAVDXGDEVICE@@I@Z
 *     ?InvalidateDisplayModeListCacheOnSource@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?IsCddPrimaryStale@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?IsTargetForceable@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?LogMonitorHandleOnOffState@@YAXQEAUHDXGMONITOR__@@AEBU_GUID@@IW4Enum@MONITOR_ON_OFF_CALLER_ORIGIN@@@Z
 *     ?MarkCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?MonitorSetLastWireformatAndColorspace@@YAJPEAUHDXGMONITOR__@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?NotifyMultiPlaneOverlayDisable@DXGADAPTER@@QEAAXI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RequestPowerStateForTargets@VIDPN_MGR@@AEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@wistd@@QEAAX$$T@Z
 *     ?Resume@CVidSchSuspendResume@@QEAAXXZ
 *     ?SetCddDisplayMode@ADAPTER_DISPLAY@@QEAAXIAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetContentRect@ADAPTER_DISPLAY@@QEAAXIQEBUtagRECT@@@Z
 *     ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetHdrEnabled@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?SetLastCddIntegerVSync@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?SetSuspendSourceMask@CVidSchSuspendResume@@QEAAXI@Z
 *     ?SetSyncLockGroup@ADAPTER_DISPLAY@@QEAAXIKIW4_DXGK_SYNC_LOCK_STYLE@@K@Z
 *     ?SetTargetActivated@DMMVIDEOPRESENTTARGET@@QEAAXEE@Z
 *     ?SetVidPnPrimaryTarget@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?StartLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXE@Z
 *     ?UpdateOneCddPrimaryPrivateDriverData@ADAPTER_DISPLAY@@QEAAXIPEAVDXGADAPTER@@@Z
 *     ?UpdateTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEAAX_KW4_DXGK_CONNECTION_STATUS@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?VidSchRequestDeferredVidPnSourceVisibility@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 *     DxgkStatusChangeNotify
 *     LogSetTimingSourceMask
 *     memmove
 *     memset
 */

__int64 __fastcall VIDPN_MGR::SetTimingsFromVidPn(
        VIDPN_MGR *a1,
        unsigned int a2,
        int a3,
        struct DMMVIDPN *a4,
        struct D3DKMT_VIDPN_SOURCE_MASKS *a5,
        _BYTE *a6,
        unsigned __int8 a7,
        struct DXGDEVICE *a8,
        __int64 a9)
{
  unsigned __int64 v11; // r14
  struct DMMVIDPN *v12; // rdi
  int v13; // eax
  int v14; // r15d
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // r13
  SIZE_T v19; // rax
  __int64 v20; // rdi
  ADAPTER_RENDER *v21; // r8
  int v22; // r12d
  unsigned __int8 IsLegacyDisplayStateSynchronization; // al
  __int64 v24; // r8
  int v25; // ebx
  int v26; // ecx
  unsigned int v27; // r10d
  unsigned int v28; // r11d
  unsigned int v29; // r12d
  unsigned int v30; // ebx
  unsigned int v31; // ecx
  unsigned int v32; // r9d
  int v33; // r8d
  int v34; // eax
  int v35; // r8d
  int v36; // edx
  unsigned int v37; // ecx
  int v38; // r8d
  int v39; // edx
  unsigned int v40; // ebx
  int v41; // edi
  __int64 v42; // r13
  int v43; // ecx
  __int64 v44; // rcx
  struct DXGDEVICE *VidPnSourceOwner; // rax
  unsigned __int8 v46; // r9
  int v47; // ecx
  unsigned __int8 v48; // al
  D3DKMDT_HVIDPN v49; // rdx
  __int64 v50; // r8
  _DWORD *v51; // rbx
  unsigned __int8 v52; // r13
  unsigned __int8 v53; // al
  int v54; // r12d
  int v55; // eax
  ADAPTER_DISPLAY *v56; // rcx
  int v57; // eax
  DMMVIDEOPRESENTTARGET *TargetById; // rax
  __int64 v59; // r8
  int v60; // edx
  unsigned __int8 v61; // r12
  _OWORD *v62; // rax
  __int128 v63; // xmm3
  __int128 v64; // xmm4
  __int64 v65; // xmm0_8
  char *v66; // rax
  ADAPTER_DISPLAY *v67; // rcx
  int v68; // eax
  unsigned int v69; // r15d
  _BYTE *v70; // rdi
  VIDPN_MGR *v71; // r14
  __int64 v72; // r12
  __int128 v73; // xmm3
  __int128 v74; // xmm4
  __int64 v75; // xmm0_8
  char *v76; // rax
  unsigned int v77; // eax
  _BYTE *v78; // rbx
  unsigned int i; // r10d
  __int64 v80; // rax
  __int64 v81; // rdx
  char *v82; // rax
  __int128 v83; // xmm3
  __int128 v84; // xmm4
  __int64 v85; // xmm0_8
  unsigned int v86; // r12d
  __int64 v87; // rbx
  int v88; // r13d
  struct DMMVIDEOPRESENTTARGET *v89; // r15
  __int64 v90; // r8
  __int64 v91; // r9
  int TargetLinkTrainingStatus; // eax
  __int64 v93; // r9
  int v94; // eax
  int v95; // eax
  __int64 v96; // rdx
  DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  __int64 v98; // r8
  ADAPTER_DISPLAY *v99; // rbx
  unsigned int v100; // r15d
  int v101; // r12d
  const struct _DXGK_DISPLAYMODE_INFO *v102; // rax
  int v103; // ecx
  DMMVIDPNTOPOLOGY *v104; // rbx
  __int64 v105; // rdx
  __int64 v106; // r8
  int MostImportantVidPnPathTargetsFromSource; // eax
  unsigned int v108; // r10d
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  __int64 v110; // r8
  __int64 v111; // rbx
  void *v112; // rax
  ADAPTER_RENDER *v113; // rcx
  int v114; // eax
  __int64 v115; // rdx
  unsigned int m; // r9d
  __int64 v117; // r8
  int v118; // ebx
  int v119; // eax
  int v120; // r13d
  int v121; // ebx
  __int64 CurrentProcess; // rax
  __int128 *ProcessImageFileName; // rax
  unsigned int j; // ebx
  __int64 v125; // r15
  DMMVIDEOPRESENTTARGET *v126; // rax
  DMMVIDEOPRESENTTARGET *v127; // r13
  _BYTE *v128; // rdx
  _DWORD *v129; // r8
  int v130; // r9d
  int v131; // eax
  __int64 v132; // rcx
  __int64 v133; // r8
  __int64 v134; // r10
  unsigned int v135; // r15d
  struct DXGDEVICE *v136; // rbx
  int v137; // r12d
  ADAPTER_DISPLAY *v138; // rcx
  ADAPTER_DISPLAY *v139; // rbx
  const struct _D3DKMT_DISPLAYMODE *DisplayModeInfo; // rax
  int v141; // eax
  int v142; // r13d
  int v143; // eax
  __int64 v144; // r9
  DMMVIDPNTOPOLOGY *v145; // rbx
  int v146; // eax
  __int64 v147; // rdx
  __int64 v148; // r10
  unsigned int k; // r9d
  __int64 v150; // r8
  unsigned int v151; // ecx
  __int64 v153; // [rsp+20h] [rbp-E0h]
  char v154; // [rsp+70h] [rbp-90h]
  unsigned __int8 v155; // [rsp+71h] [rbp-8Fh]
  char v156; // [rsp+71h] [rbp-8Fh]
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v158; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v159; // [rsp+84h] [rbp-7Ch] BYREF
  int v160; // [rsp+88h] [rbp-78h]
  void *v161; // [rsp+90h] [rbp-70h] BYREF
  int v162; // [rsp+98h] [rbp-68h]
  unsigned int v163; // [rsp+9Ch] [rbp-64h] BYREF
  int v164; // [rsp+A0h] [rbp-60h] BYREF
  int v165; // [rsp+A4h] [rbp-5Ch]
  struct DXGDEVICE *v166; // [rsp+A8h] [rbp-58h]
  _BYTE *v167; // [rsp+B0h] [rbp-50h] BYREF
  VIDPN_MGR *v168; // [rsp+B8h] [rbp-48h]
  void *v169; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 ContainingAdapter; // [rsp+C8h] [rbp-38h] BYREF
  DMMVIDPNTOPOLOGY *v171; // [rsp+D0h] [rbp-30h]
  __int64 v172; // [rsp+D8h] [rbp-28h]
  unsigned int v173; // [rsp+E0h] [rbp-20h] BYREF
  int v174; // [rsp+E4h] [rbp-1Ch]
  unsigned int v175; // [rsp+E8h] [rbp-18h] BYREF
  int v176; // [rsp+ECh] [rbp-14h] BYREF
  struct DMMVIDPN *v177; // [rsp+F0h] [rbp-10h]
  PVOID v178; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v179; // [rsp+100h] [rbp+0h]
  ADAPTER_RENDER *v180[2]; // [rsp+108h] [rbp+8h] BYREF
  _DXGKARG_SETTIMINGSFROMVIDPN v181; // [rsp+118h] [rbp+18h] BYREF
  const struct DMMVIDPN *v182; // [rsp+140h] [rbp+40h]
  const struct DMMVIDPN *v183; // [rsp+148h] [rbp+48h] BYREF
  __int64 v184; // [rsp+150h] [rbp+50h] BYREF
  __int64 v185; // [rsp+158h] [rbp+58h] BYREF
  __int64 v186; // [rsp+160h] [rbp+60h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v187; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v188[24]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v189[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v190; // [rsp+1C0h] [rbp+C0h]
  struct _D3DDDI_RATIONAL v191[10]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v192; // [rsp+220h] [rbp+120h] BYREF
  GUID ActivityId; // [rsp+230h] [rbp+130h] BYREF

  v166 = a8;
  v179 = a9;
  v177 = a4;
  v160 = a3;
  v163 = a2;
  v168 = a1;
  v167 = a6;
  v159 = 0;
  ContainingAdapter = (unsigned __int64)VIDPN_MGR::GetContainingAdapter(a1);
  v11 = ContainingAdapter;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2510;
  }
  v173 = 0;
  *a6 = 0;
  v12 = v177;
  v158 = 0;
  Src = 0LL;
  v161 = 0LL;
  v169 = 0LL;
  v13 = VIDPN_MGR::BuildSetTimingsPathInfoFromClientVidPn(
          a1,
          a2,
          (__int64)v177,
          (__int64)a5,
          &v173,
          &v158,
          &Src,
          &v161,
          &v169);
  v14 = v13;
  v162 = v13;
  if ( v13 >= 0 )
  {
    if ( !v158 )
    {
      WdLogSingleEntry2(3LL, *(int *)(v11 + 416), *(unsigned int *)(v11 + 412));
      WdLogGlobalForLineNumber = 2560;
LABEL_287:
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v169);
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v161);
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&Src);
      return (unsigned int)v14;
    }
    if ( *((_DWORD *)a5 + 2) || *((_DWORD *)a5 + 3) || *((_DWORD *)a5 + 6) )
    {
      v154 = 1;
    }
    else
    {
      v154 = 0;
      if ( !*((_DWORD *)a5 + 10) && !*((_DWORD *)a5 + 8) && !*((_DWORD *)a5 + 13) )
      {
        DisplayScenarioJournalSetSetTimingPathInfo(*(_QWORD *)(v11 + 412), 0LL, 56 * v158, v158, (__int64)Src);
LABEL_286:
        v14 = 0;
        goto LABEL_287;
      }
    }
    v164 = 0;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(a1);
    v183 = ClientCommittedVidPnRef;
    if ( v12 )
    {
      ClientCommittedVidPnRef = v12;
    }
    v182 = ClientCommittedVidPnRef;
    v171 = (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96);
    v19 = 56LL * v158;
    if ( !is_mul_ok(v158, 0x38uLL) )
    {
      v19 = -1LL;
    }
    v178 = operator new[](v19, 0x4E506456u, POOL_FLAG_PAGED);
    if ( !v178 )
    {
      WdLogSingleEntry1(6LL, v158);
      WdLogGlobalForLineNumber = 2622;
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v178);
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v183, 0LL);
      v14 = -1073741801;
      goto LABEL_287;
    }
    memmove(v178, Src, 56LL * v158);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL));
    v20 = *((_QWORD *)a1 + 15);
    v21 = *(ADAPTER_RENDER **)(v11 + 3176);
    v22 = 0;
    v172 = v20;
    v180[1] = v21;
    v174 = 0;
    LODWORD(v180[0]) = 0;
    IsLegacyDisplayStateSynchronization = DXGADAPTER::IsLegacyDisplayStateSynchronization((DXGADAPTER *)v11);
    v25 = *(_DWORD *)(v11 + 3052);
    v155 = IsLegacyDisplayStateSynchronization;
    v165 = v25;
    if ( !v24 )
    {
LABEL_55:
      v40 = 0;
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 3168) + 96LL) )
      {
        v41 = v165;
        v42 = v179;
        do
        {
          v43 = *((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3);
          if ( _bittest(&v43, v40) )
          {
            v44 = *(_QWORD *)(v11 + 3176);
            if ( v44 && v41 < 2200 )
            {
              ADAPTER_RENDER::FlushScheduler(v44, 8, v40, 0);
            }
            if ( v166 )
            {
              if ( v42 )
              {
                VidPnSourceOwner = ADAPTER_DISPLAY::GetVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v11 + 3168), v40);
                if ( VidPnSourceOwner )
                {
                  if ( v22 || (v46 = 0, a7) )
                  {
                    v46 = 1;
                  }
                  ADAPTER_DISPLAY::DisablePrimaryOnDevice(*(ADAPTER_DISPLAY **)(v11 + 3168), VidPnSourceOwner, v40, v46);
                }
              }
            }
          }
          v47 = *((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6);
          if ( _bittest(&v47, v40) && *(_QWORD *)(v11 + 3176) && *(_BYTE *)(v11 + 3097) && v155 )
          {
            ADAPTER_DISPLAY::DisableMPOPlanes(*(ADAPTER_DISPLAY **)(v11 + 3168), v40, 0);
            *((_DWORD *)a5 + 16) |= 1 << v40;
          }
          ++v40;
        }
        while ( v40 < *(_DWORD *)(*(_QWORD *)(v11 + 3168) + 96LL) );
        v20 = v172;
        v14 = v162;
        ClientCommittedVidPnRef = v182;
      }
      if ( *((_DWORD *)a5 + 5) )
      {
        VIDPN_MGR::RequestPowerStateForTargets(v168, ClientCommittedVidPnRef);
      }
      v48 = DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v11);
      v51 = v178;
      if ( v48 )
      {
        v156 = (char)v49;
        if ( v154 == (_BYTE)v49 )
        {
          v52 = 0;
          goto LABEL_116;
        }
        v54 = v160;
        *(_QWORD *)&v181.SetFlags.Reserved = v49;
        *(&v181.PathCount + 1) = (unsigned int)v49;
        v192 = 0LL;
        if ( v160 == 4 )
        {
          DisplayLogSetMonitorPowerStage(0LL, 16LL, 0LL, (__int64)&v192);
          v49 = 0LL;
        }
        if ( ClientCommittedVidPnRef == (const struct DMMVIDPN *)-88LL )
        {
          v181.hFunctionalVidPn = v49;
        }
        else
        {
          v181.hFunctionalVidPn = (D3DKMDT_HVIDPN)ClientCommittedVidPnRef;
        }
        v56 = *(ADAPTER_DISPLAY **)(v11 + 3168);
        v181.pResultsFlags = (PDXGK_SET_TIMING_RESULTS)&v159;
        v181.PathCount = v158;
        v181.pSetTimingPathInfo = (DXGK_SET_TIMING_PATH_INFO *)Src;
        v57 = ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(v56, &v181, v50);
        v14 = v57;
        if ( v57 < 0 )
        {
          WdLogSingleEntry3(2LL, *(int *)(v11 + 416), *(unsigned int *)(v11 + 412), v57);
          WdLogGlobalForLineNumber = 2847;
        }
        if ( v158 == 1
          && ((v54 - 1) & 0xFFFFFFFD) == 0
          && (v14 < 0 || (*((_DWORD *)Src + 8) & 0xF000000) == 0xD000000)
          && (*((_DWORD *)Src + 3) & 4) != 0
          && ((v159 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 64LL) + 3652LL) & 3) != 0)
          && (TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v20, *(_DWORD *)Src)) != 0LL
          && !DMMVIDEOPRESENTTARGET::IsTargetForceable(TargetById) )
        {
          DisplayScenarioJournalSetSetTimingPathInfo(
            *(_QWORD *)(v11 + 412),
            (unsigned int)v14,
            56 * v158,
            v158,
            (__int64)Src);
          v51[3] = v51[3] & 0xFFFFFFF0 | 9;
          v60 = *((_DWORD *)a5 + 1);
          *((_DWORD *)a5 + 6) = v60 & (*((_DWORD *)a5 + 6) ^ *((_DWORD *)a5 + 5));
          *((_DWORD *)a5 + 5) = 0;
          *((_DWORD *)a5 + 20) = v60;
          if ( v14 < 0 )
          {
            v61 = 0;
          }
          else
          {
            v61 = v159 & 1;
          }
          v62 = Src;
          v159 = 0;
          v63 = *((_OWORD *)v51 + 1);
          v64 = *((_OWORD *)v51 + 2);
          v65 = *((_QWORD *)v51 + 6);
          *(_OWORD *)Src = *(_OWORD *)v51;
          v62[1] = v63;
          v62[2] = v64;
          *((_QWORD *)v62 + 6) = v65;
          v66 = (char *)ClientCommittedVidPnRef + 88;
          v52 = 0;
          *(_QWORD *)&v181.SetFlags.Reserved = 0LL;
          *(&v181.PathCount + 1) = 0;
          if ( v66 )
          {
            v181.hFunctionalVidPn = (D3DKMDT_HVIDPN)(v66 - 88);
          }
          else
          {
            v181.hFunctionalVidPn = 0LL;
          }
          v67 = *(ADAPTER_DISPLAY **)(v11 + 3168);
          v181.pResultsFlags = (PDXGK_SET_TIMING_RESULTS)&v159;
          v181.PathCount = v158;
          v181.pSetTimingPathInfo = (DXGK_SET_TIMING_PATH_INFO *)Src;
          v68 = ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(v67, &v181, v59);
          v14 = v68;
          if ( v68 < 0 )
          {
            WdLogSingleEntry4(2LL, *(unsigned int *)Src, *(int *)(v11 + 416), *(unsigned int *)(v11 + 412), v68);
            WdLogGlobalForLineNumber = 2930;
          }
          DxgkLogCodePointPacket(0x68u, *(_DWORD *)Src, v14, *((_BYTE *)Src + 35) & 0xF, *(_QWORD *)(v11 + 412));
          v159 = v159 & 0xFFFFFFFE | ((unsigned __int8)v159 | v61) & 1;
          v54 = v160;
        }
        else
        {
          v52 = 0;
        }
        if ( v54 == 4 )
        {
          DisplayLogSetMonitorPowerStage(0LL, 2147483664LL, (unsigned int)v14, (__int64)&v192);
        }
      }
      else
      {
        v156 = 1;
        if ( v154 == (_BYTE)v49 && *((_DWORD *)a5 + 10) == (_DWORD)v49 )
        {
          v52 = 0;
          v154 = 0;
LABEL_116:
          v54 = v160;
          goto LABEL_117;
        }
        v154 = 1;
        if ( a7 != (_BYTE)v49 || (v53 = (unsigned __int8)v49, v22) )
        {
          v53 = 1;
        }
        v54 = v160;
        v55 = VIDPN_MGR::CommitVidPnOnAdapter(
                v168,
                v163,
                v160,
                (__int64)ClientCommittedVidPnRef,
                v158,
                (__int64)Src,
                v161,
                a5,
                &v164,
                (__int64)v169,
                &v159,
                v166,
                v179,
                v53);
        v52 = 0;
        v14 = v55;
        if ( v55 < 0 )
        {
          WdLogSingleEntry3(2LL, *(int *)(v11 + 416), *(unsigned int *)(v11 + 412), v55);
          WdLogGlobalForLineNumber = 2992;
        }
      }
LABEL_117:
      DisplayScenarioJournalSetSetTimingPathInfo(
        *(_QWORD *)(v11 + 412),
        (unsigned int)v14,
        56 * v158,
        v158,
        (__int64)Src);
      LogSetTimingSourceMask(v11, a5);
      if ( v154 )
      {
        if ( v14 < 0 )
        {
          *((_DWORD *)a5 + 21) = -1;
          FillFailedStatus(a5, v14);
          for ( i = 0; i < v158; *(_DWORD *)((char *)Src + v81 + 16) |= 1u )
          {
            v80 = i++;
            v81 = 56 * v80;
            v82 = (char *)Src;
            v83 = *(_OWORD *)&v51[(unsigned __int64)v81 / 4 + 4];
            v84 = *(_OWORD *)&v51[(unsigned __int64)v81 / 4 + 8];
            v85 = *(_QWORD *)&v51[(unsigned __int64)v81 / 4 + 12];
            *(_OWORD *)((char *)Src + v81) = *(_OWORD *)&v51[(unsigned __int64)v81 / 4];
            *(_OWORD *)&v82[v81 + 16] = v83;
            *(_OWORD *)&v82[v81 + 32] = v84;
            *(_QWORD *)&v82[v81 + 48] = v85;
            *(_DWORD *)((char *)Src + v81 + 32) = *(_DWORD *)((_BYTE *)Src + v81 + 32) & 0xF0FFFFFF | 0xD000000;
          }
          v78 = v167;
          v77 = 1;
          v159 = 1;
          *v167 = (((v54 - 1) & 0xFFFFFFFD) != 0 ? 2 : 0) | *v167 & 0xFD;
        }
        else
        {
          v69 = 0;
          if ( v158 )
          {
            v70 = v167;
            v71 = v168;
            do
            {
              v72 = 56LL * v69;
              if ( VIDPN_MGR::CheckDdiSetTimingsViolationOnPathInfo(
                     v71,
                     (struct _DXGK_SET_TIMING_PATH_INFO *)&v51[(unsigned __int64)v72 / 4],
                     (struct _DXGK_SET_TIMING_PATH_INFO *)((char *)Src + v72)) )
              {
                if ( (*(_DWORD *)((_BYTE *)Src + v72 + 32) & 0xF000000) == 0xD000000 )
                {
                  *((_DWORD *)a5 + *((unsigned int *)v161 + v69) + 22) = -1073741506;
                  *((_DWORD *)a5 + 21) |= 1 << *((_DWORD *)v161 + v69);
                  *v70 = (((v160 - 1) & 0xFFFFFFFD) != 0 ? 2 : 0) | *v70 & 0xFD;
                }
              }
              else
              {
                v73 = *(_OWORD *)&v51[(unsigned __int64)v72 / 4 + 4];
                v74 = *(_OWORD *)&v51[(unsigned __int64)v72 / 4 + 8];
                v75 = *(_QWORD *)&v51[(unsigned __int64)v72 / 4 + 12];
                v76 = (char *)Src;
                *(_OWORD *)((char *)Src + v72) = *(_OWORD *)&v51[(unsigned __int64)v72 / 4];
                *(_OWORD *)&v76[v72 + 16] = v73;
                *(_OWORD *)&v76[v72 + 32] = v74;
                *(_QWORD *)&v76[v72 + 48] = v75;
                *(_DWORD *)((char *)Src + v72 + 32) = *(_DWORD *)((_BYTE *)Src + v72 + 32) & 0xF0FFFFFF | 0xD000000;
                *((_DWORD *)a5 + *((unsigned int *)v161 + v69) + 22) = -1073741437;
                *((_DWORD *)a5 + 21) |= 1 << *((_DWORD *)v161 + v69);
              }
              ++v69;
            }
            while ( v69 < v158 );
            v77 = v159;
            v52 = 0;
            v20 = v172;
            v11 = ContainingAdapter;
            v78 = v167;
          }
          else
          {
            v77 = v159;
            v78 = v167;
          }
        }
        if ( (v77 & 0xFFFFFFFE) != 0 )
        {
          WdLogSingleEntry1(1LL, (unsigned __int64)v77 >> 1);
          LOBYTE(v77) = v159;
          WdLogGlobalForLineNumber = 3114;
        }
        if ( (v77 & 1) != 0 )
        {
          *v78 |= 1u;
        }
      }
      ActivityId = 0LL;
      EtwActivityIdControl(3u, &ActivityId);
      v86 = 0;
      if ( v158 )
      {
        do
        {
          v87 = 56LL * v86;
          v165 = *((_DWORD *)v161 + v86);
          v88 = 1 << v165;
          v89 = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v20, *(_DWORD *)((char *)Src + v87));
          if ( v89 )
          {
            if ( v154 )
            {
              LogMonitorHandleOnOffState(
                *((_QWORD *)v89 + 14),
                &ActivityId,
                (*(_DWORD *)((char *)Src + v87 + 12) >> 2) & 1);
              if ( !v156 )
              {
                DxgkLogCodePointPacket(
                  0x58u,
                  *(_DWORD *)((char *)Src + v87),
                  *((_BYTE *)Src + v87 + 35) & 0xF | 0x80000000,
                  *(_DWORD *)((char *)Src + v87 + 24),
                  *(_QWORD *)(v11 + 412));
                if ( (unsigned int)dword_1401695C8 > 5 && tlgKeywordOn((__int64)&dword_1401695C8, 0x4000LL) )
                {
                  v175 = *((_BYTE *)Src + v87 + 35) & 0xF | 0x80000000;
                  v184 = *(_QWORD *)((char *)Src + v87 + 24);
                  v176 = *(_DWORD *)((char *)Src + v87);
                  v185 = *(_QWORD *)(v11 + 412);
                  LODWORD(v167) = 1;
                  v186 = 0x1000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                    (__int64)Src,
                    byte_140148EB5,
                    v90,
                    v91,
                    (__int64)&v186,
                    (__int64)&v167,
                    (__int64)&v185,
                    (__int64)&v176,
                    (__int64)&v184,
                    (__int64)&v175);
                }
                DxgkLogCodePointPacket(
                  0x59u,
                  *(_DWORD *)((char *)Src + v87),
                  *(_DWORD *)((char *)Src + v87 + 48),
                  0,
                  *(_QWORD *)(v11 + 412));
              }
              TargetLinkTrainingStatus = DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)v89, 0LL);
              if ( TargetLinkTrainingStatus != (*(_BYTE *)(v87 + v93 + 35) & 0xF) )
              {
                *((_DWORD *)a5 + 9) |= v88;
              }
              DMMVIDEOPRESENTTARGET::UpdateTargetLinkTrainingStatus(
                (__int64)v89,
                *((_QWORD *)Src + 7 * v86 + 3),
                *((_BYTE *)Src + 56 * v86 + 35) & 0xF);
              if ( (*((_DWORD *)Src + 14 * v86 + 8) & 0xF000000) == 0xC000000 )
              {
                DMMVIDEOPRESENTTARGET::StartLinkTrainingTimer(v89, 1u);
              }
              else
              {
                DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(v89);
              }
              *((_BYTE *)v89 + 414) = 0;
            }
            else
            {
              v94 = DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)v89, 0LL);
              *(_DWORD *)((char *)Src + v87 + 32) ^= (*(_DWORD *)((char *)Src + v87 + 32) ^ (v94 << 24)) & 0xF000000;
            }
            if ( (*((_DWORD *)Src + 14 * v86 + 3) & 4) != 0 && (v88 & *((_DWORD *)a5 + 18)) == 0 )
            {
              v95 = *((_DWORD *)a5 + 21) | v164;
              if ( !_bittest(&v95, v165) )
              {
                DMMVIDEOPRESENTTARGET::SetTargetActivated(v89, 1, 1u);
                if ( ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 6) | *((_DWORD *)a5 + 8) | *((_DWORD *)a5 + 9)) & v88) != 0 )
                {
                  v96 = 56LL * v86;
                  if ( (*(_DWORD *)((_BYTE *)Src + v96 + 32) & 0xF000000) == 0xE000000 )
                  {
                    PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(v171, *(_DWORD *)((char *)Src + v96));
                    DMMVIDPNPRESENTPATH::SetDriverGammaRamp(PathFromTarget, 0LL);
                  }
                }
              }
            }
            v98 = 56LL * v86;
            if ( (*(_DWORD *)((_BYTE *)Src + v98 + 32) & 0xF000000) != 0xD000000
              && ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 4)) & v88) != 0 )
            {
              MonitorSetLastWireformatAndColorspace(
                *((struct HDXGMONITOR__ **)v89 + 14),
                *(union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)((char *)Src + v98 + 8),
                *(enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)((char *)Src + v98 + 4));
            }
          }
          ++v86;
        }
        while ( v86 < v158 );
        v52 = 0;
      }
      CVidSchSuspendResume::Resume(v180);
      v99 = *(ADAPTER_DISPLAY **)(v11 + 3168);
      v100 = 0;
      if ( !*((_DWORD *)v99 + 24) )
      {
LABEL_228:
        for ( j = 0; j < v158; ++j )
        {
          v125 = 56LL * j;
          v126 = DMMVIDEOPRESENTTARGETSET::GetTargetById(
                   (DMMVIDEOPRESENTTARGETSET *)v20,
                   *(_DWORD *)((char *)Src + v125));
          v127 = v126;
          if ( v126 )
          {
            v128 = Src;
            if ( (*(_DWORD *)((_BYTE *)Src + v125 + 12) & 4) == 0
              || (v129 = v161, v130 = 1 << *((_DWORD *)v161 + j), (v130 & *((_DWORD *)a5 + 18)) != 0)
              || (v130 & *((_DWORD *)a5 + 21)) != 0 )
            {
              DMMVIDEOPRESENTTARGET::SetTargetActivated(
                v126,
                0,
                (*(_DWORD *)((_BYTE *)Src + v125 + 32) & 0xF000000) == 201326592);
              v128 = Src;
              v129 = v161;
            }
            if ( !v156
              && *((_BYTE *)v127 + 416)
              && ((*(_DWORD *)&v128[v125 + 32] & 0xF000000) != 0xE000000 || v128[v125 + 48] != 0xFF) )
            {
              v131 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(
                       *(ADAPTER_DISPLAY **)(v11 + 3168),
                       v129[j],
                       0LL,
                       0x800u,
                       a7);
              if ( v131 < 0 )
              {
                WdLogSingleEntry3(2LL, v11, *((unsigned int *)v161 + j), v131);
                WdLogGlobalForLineNumber = 3685;
              }
              if ( (*((_DWORD *)Src + 14 * j + 8) & 0xF000000) == 0xE000000 )
              {
                v132 = *(_QWORD *)(v11 + 3176);
                if ( v132 )
                {
                  VIDSCH_EXPORT::VidSchRequestDeferredVidPnSourceVisibility(
                    *(VIDSCH_EXPORT **)(v132 + 736),
                    *(struct _VIDSCH_GLOBAL **)(v132 + 744),
                    *((_DWORD *)v161 + j));
                }
                else
                {
                  v133 = *(_QWORD *)(*(_QWORD *)(v11 + 3168) + 464LL);
                  if ( v133 )
                  {
                    _InterlockedExchange(
                      (volatile __int32 *)(3040LL * *((unsigned int *)v161 + j) + *(_QWORD *)(v133 + 8) + 1080),
                      1);
                  }
                }
              }
            }
            *((_BYTE *)v127 + 416) = 0;
          }
          else if ( (*(_DWORD *)((_BYTE *)Src + v125 + 12) & 4) != 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3729;
          }
          if ( (*((_DWORD *)Src + 14 * j + 4) & 1) != 0 )
          {
            *((_DWORD *)a5 + 16) |= 1 << *((_DWORD *)v161 + j);
          }
        }
        auto_rc<DMMVIDPN>::reset((__int64 *)v168 + 40, 0LL);
        CVidSchSuspendResume::Resume(v180);
        v134 = *(_QWORD *)(v11 + 3168);
        v135 = 0;
        if ( *(_DWORD *)(v134 + 96) )
        {
          v136 = v166;
          do
          {
            v137 = 1 << v135;
            if ( ((1 << v135) & *((_DWORD *)a5 + 15)) != 0 )
            {
              ADAPTER_DISPLAY::InvalidateDisplayModeListCacheOnSource((PERESOURCE **)v134, v135);
            }
            if ( (v137 & *((_DWORD *)a5 + 16)) != 0 )
            {
              DXGADAPTER::NotifyMultiPlaneOverlayDisable((DXGADAPTER *)v11, v135);
            }
            if ( v136 && !v156 )
            {
              if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(*(ADAPTER_DISPLAY **)(v11 + 3168), v135, 0)
                && ADAPTER_DISPLAY::IsCddPrimaryStale(*(ADAPTER_DISPLAY **)(v11 + 3168), v135) )
              {
                ADAPTER_DISPLAY::DestroyCddAllocations(v138, v136, v135);
              }
              v139 = *(ADAPTER_DISPLAY **)(v11 + 3168);
              DisplayModeInfo = (const struct _D3DKMT_DISPLAYMODE *)ADAPTER_DISPLAY::GetDisplayModeInfo(v139, v135);
              ADAPTER_DISPLAY::SetCddDisplayMode((PERESOURCE **)v139, v135, DisplayModeInfo);
              v136 = v166;
            }
            if ( (v137 & *((_DWORD *)a5 + 21)) != 0 )
            {
              v141 = *((_DWORD *)a5 + v135 + 40);
              if ( (v141 & 7) != 0 )
              {
                *((_DWORD *)a5 + 4 * (v141 & 7) + 56) = 0;
                DxgkLogCodePointPacket(0x65u, v135, *((_DWORD *)a5 + v135 + 40) & 7, 2u, *(_QWORD *)(v11 + 412));
              }
              v142 = v160;
              v143 = ADAPTER_DISPLAY::SetVidPnSourceActive(
                       *(PERESOURCE ***)(v11 + 3168),
                       v135,
                       0,
                       0LL,
                       v160 == 4,
                       a7 != 0);
              if ( v143 < 0 )
              {
                WdLogSingleEntry3(2LL, v11, v135, v143);
                WdLogGlobalForLineNumber = 3853;
              }
              if ( v177 )
              {
                v145 = (struct DMMVIDPN *)((char *)v177 + 96);
                ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                  (__int64)v188,
                  ((unsigned __int64)v177 + 152) & -(__int64)((struct DMMVIDPN *)((char *)v177 + 96) != 0LL),
                  2u,
                  v144,
                  v153,
                  *((_QWORD *)v177 + 17));
                v146 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource(v145, v135);
                v147 = 0x80000000LL;
                if ( (int)(v146 + 0x80000000) >= 0 && v146 != -1071774919 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 3868;
                }
                ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                  (ApplyPermissionWithinThisScope *)v188,
                  v147);
              }
              v136 = v166;
              if ( v166 )
              {
                ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v11 + 3168), v166, v135);
              }
              if ( ((v142 - 1) & 0xFFFFFFFD) == 0 )
              {
                ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v11 + 3168), v135, 0);
                ADAPTER_DISPLAY::SetContentRect(*(ADAPTER_DISPLAY **)(v11 + 3168), v135, &stru_14016C668);
                ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v11 + 3168), v135, 0LL);
              }
              ADAPTER_DISPLAY::SetVidPnPrimaryTarget(*(ADAPTER_DISPLAY **)(v11 + 3168), v135, -1);
              ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange(*(PERESOURCE ***)(v11 + 3168), v135, 1);
              ADAPTER_DISPLAY::SetHdrEnabled(*(PERESOURCE ***)(v11 + 3168), v135, 0);
            }
            v134 = *(_QWORD *)(v11 + 3168);
            ++v135;
          }
          while ( v135 < *(_DWORD *)(v134 + 96) );
          v20 = v172;
        }
        if ( v177 )
        {
          ADAPTER_DISPLAY::SetSyncLockGroup(
            v134,
            1u,
            *((_DWORD *)a5 + 60),
            *((_DWORD *)a5 + 61),
            *((_DWORD *)a5 + 62),
            *((_DWORD *)a5 + 63));
          v148 = *(_QWORD *)(v11 + 3168);
          for ( k = 0; k < *(_DWORD *)(v148 + 96); v148 = *(_QWORD *)(v11 + 3168) )
          {
            v150 = k;
            v151 = *((_DWORD *)a5 + k++ + 40) & 7;
            *(_DWORD *)(4024 * v150 + *(_QWORD *)(v148 + 128) + 3804) = *((_DWORD *)a5 + 4 * v151 + 56) != 0 ? v151 : 0;
          }
        }
        DxgkInvalidateQdcCache();
        CVidSchSuspendResume::Resume(v180);
        if ( v20 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v20 + 64));
        }
        wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v178);
        auto_rc<DMMVIDPN const>::reset((__int64 *)&v183, 0LL);
        goto LABEL_286;
      }
      while ( 1 )
      {
        v162 = 0;
        memset(v191, 0, sizeof(v191));
        v101 = 1 << v100;
        if ( ((1 << v100) & *((_DWORD *)a5 + 3)) != 0 )
        {
          v162 = 2;
        }
        else if ( (v101 & *((_DWORD *)a5 + 10)) != 0 )
        {
          v162 = 4;
        }
        else if ( (*((_DWORD *)a5 + 2) & ~*((_DWORD *)a5 + 8) & v101) != 0 )
        {
          v162 = (*(_DWORD *)a5 & v101) != 0 ? 3 : 1;
          v52 = 0;
        }
        v102 = ADAPTER_DISPLAY::GetDisplayModeInfo(v99, v100);
        v103 = *((_DWORD *)a5 + 10) | *((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2);
        v104 = v171;
        *(_OWORD *)&v191[0].Numerator = *(_OWORD *)v102;
        *(_OWORD *)&v191[2].Numerator = *((_OWORD *)v102 + 1);
        *(_OWORD *)&v191[4].Numerator = *((_OWORD *)v102 + 2);
        *(_OWORD *)&v191[6].Numerator = *((_OWORD *)v102 + 3);
        *(_OWORD *)&v191[8].Numerator = *((_OWORD *)v102 + 4);
        if ( (v103 & v101) != 0 )
        {
          DMMVIDPNTOPOLOGY::GetDisplayModeFromVidPnSource(v171, ((v160 - 1) & 0xFFFFFFFD) == 0, v100, v191);
        }
        if ( (v101 & *((_DWORD *)a5 + 21)) != 0 )
        {
          goto LABEL_224;
        }
        if ( (v101 & v164) == 0 )
        {
          break;
        }
LABEL_226:
        v99 = *(ADAPTER_DISPLAY **)(v11 + 3168);
        if ( ++v100 >= *((_DWORD *)v99 + 24) )
        {
          v20 = v172;
          goto LABEL_228;
        }
      }
      if ( (v101 & *((_DWORD *)a5 + 10)) != 0 )
      {
        ADAPTER_DISPLAY::SetDisplayModeInfo(
          *(PERESOURCE ***)(v11 + 3168),
          v100,
          (const struct _DXGK_DISPLAYMODE_INFO *const)v191);
        OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(
          *(_QWORD *)(*(_QWORD *)(v11 + 3168) + 120LL),
          v100,
          0LL,
          0,
          0,
          1);
        v189[0] = 11LL;
        v189[1] = 0LL;
        v190 = 0LL;
        if ( (int)DxgkStatusChangeNotify((int *)v189, v105, v106) < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3385;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"NT_SUCCESS(NotificationStatus)",
            3385LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      if ( ((*((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6) | *((_DWORD *)a5 + 8) | *((_DWORD *)a5 + 9)) & v101) != 0 )
      {
        v163 = 0;
        MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(v104, v100, &v163);
        if ( (int)(MostImportantVidPnPathTargetsFromSource + 0x80000000) < 0
          || MostImportantVidPnPathTargetsFromSource == -1071774919 )
        {
          if ( MostImportantVidPnPathTargetsFromSource >= 0 )
          {
            v108 = v163;
            if ( v163 != -1 )
            {
              for ( m = 0; ; ++m )
              {
                v52 = 0;
                if ( m >= v158 )
                {
                  break;
                }
                if ( v100 == *((_DWORD *)v161 + m) )
                {
                  v117 = 56LL * m;
                  if ( v163 == *(_DWORD *)((char *)Src + v117)
                    && (*(_DWORD *)((_BYTE *)Src + v117 + 32) & 0xF000000) == 0xE000000
                    && (*(_DWORD *)((_BYTE *)Src + v117 + 12) & 4) != 0
                    && (v101 & *((_DWORD *)a5 + 18)) == 0 )
                  {
                    *((_DWORD *)a5 + 19) |= v101;
                    v52 = 1;
                    goto LABEL_180;
                  }
                }
              }
            }
          }
        }
        else
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3420;
        }
        v108 = -1;
LABEL_180:
        ADAPTER_DISPLAY::SetVidPnPrimaryTarget(*(ADAPTER_DISPLAY **)(v11 + 3168), v100, v108);
        if ( (v101 & *((_DWORD *)a5 + 2)) != 0 )
        {
          v191[5].Denominator = 1;
          v191[6] = (struct _D3DDDI_RATIONAL)1LL;
          if ( *(_QWORD *)(v11 + 3176) )
          {
            DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(
                                           *(ADAPTER_DISPLAY **)(v11 + 3168),
                                           v100);
            v111 = (__int64)DisplayedPrimaryAllocation;
            if ( DisplayedPrimaryAllocation )
            {
              if ( (*((_BYTE *)DisplayedPrimaryAllocation + 4) & 0x10) != 0 )
              {
                v111 = 0LL;
              }
              if ( v111 )
              {
                v112 = *(void **)(v111 + 16);
                v113 = *(ADAPTER_RENDER **)(v11 + 3176);
                memset(&v187.Width, 0, 40);
                v187.hAllocation = v112;
                v114 = ADAPTER_RENDER::DdiDescribeAllocation(v113, &v187, v110);
                if ( v114 < 0 )
                {
                  WdLogSingleEntry3(3LL, v111, v100, v114);
                  WdLogGlobalForLineNumber = 3530;
                }
                else if ( v187.Width == v191[0].Numerator
                       && v187.Height == v191[0].Denominator
                       && v187.Format == v191[1].Numerator
                       && *(_QWORD *)&v187.RefreshRate == *(_QWORD *)&v191[7]
                       && (LOBYTE(v115) = v52,
                           (((unsigned __int8)~(v191[5].Numerator >> 4) ^ (unsigned __int8)~(*(_DWORD *)(v111 + 4) >> 12)) & 1) == 0) )
                {
                  *(struct _D3DDDI_RATIONAL *)&v191[5].Denominator = (struct _D3DDDI_RATIONAL)v187.MultisampleMethod;
                  v191[6].Denominator = v187.PrivateDriverFormatAttribute;
                }
                else if ( v156 || (*(_DWORD *)(v111 + 4) & 2) == 0 )
                {
                  WdLogSingleEntry0(1LL, v115);
                  WdLogGlobalForLineNumber = 3518;
                }
              }
            }
          }
        }
        v118 = v160;
        v119 = ADAPTER_DISPLAY::SetVidPnSourceActive(
                 *(PERESOURCE ***)(v11 + 3168),
                 v100,
                 v52,
                 (const struct _DXGK_DISPLAYMODE_INFO *)v191,
                 v160 == 4,
                 a7 != 0);
        v120 = v119;
        if ( v119 >= 0 )
        {
          ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange(*(PERESOURCE ***)(v11 + 3168), v100, 0);
          if ( (v101 & *((_DWORD *)a5 + 3)) == 0 )
          {
            v52 = 0;
            ContainingAdapter = 0LL;
            if ( (int)DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v171, v100, &ContainingAdapter) < 0 || !ContainingAdapter )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3577;
            }
            if ( ((*((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2)) & v101) != 0 )
            {
              if ( ((v118 - 1) & 0xFFFFFFFD) == 0 )
              {
                ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v11 + 3168), v100, 1);
              }
              ADAPTER_DISPLAY::SetDisplayModeInfo(
                *(PERESOURCE ***)(v11 + 3168),
                v100,
                (const struct _DXGK_DISPLAYMODE_INFO *const)v191);
              ADAPTER_DISPLAY::SetLastCddIntegerVSync(*(ADAPTER_DISPLAY **)(v11 + 3168), v100, v191[1].Denominator);
              ADAPTER_DISPLAY::DetermineScalingCapabilities(*(ADAPTER_DISPLAY **)(v11 + 3168), v100);
              ADAPTER_DISPLAY::SetHdrEnabled(*(PERESOURCE ***)(v11 + 3168), v100, (v101 & *((_DWORD *)a5 + 64)) != 0);
              if ( v166 && v179 )
              {
                ADAPTER_DISPLAY::UpdateOneCddPrimaryPrivateDriverData(
                  *(ADAPTER_DISPLAY **)(v11 + 3168),
                  v100,
                  *(struct DXGADAPTER **)(*((_QWORD *)v166 + 2) + 16LL));
              }
            }
            goto LABEL_224;
          }
          if ( ((v118 - 1) & 0xFFFFFFFD) != 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3564;
          }
          ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v11 + 3168), v100, 0);
          ADAPTER_DISPLAY::SetContentRect(*(ADAPTER_DISPLAY **)(v11 + 3168), v100, &stru_14016C668);
          ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v11 + 3168), v100, 0LL);
          ADAPTER_DISPLAY::SetHdrEnabled(*(PERESOURCE ***)(v11 + 3168), v100, 0);
        }
        else
        {
          WdLogSingleEntry3(2LL, v11, v100, v119);
          *((_DWORD *)a5 + v100 + 22) = v120;
          *((_DWORD *)a5 + 21) |= v101;
          WdLogGlobalForLineNumber = 3548;
        }
        v52 = 0;
      }
LABEL_224:
      v121 = v162;
      if ( v162 )
      {
        CurrentProcess = PsGetCurrentProcess();
        ProcessImageFileName = (__int128 *)PsGetProcessImageFileName(CurrentProcess);
        VIDPN_MGR::CacheDisplayModeChangeRequest(
          (__int64)v168,
          v100,
          (__int64)v191,
          1,
          *((_DWORD *)a5 + v100 + 22),
          v121,
          *(_DWORD *)(*(_QWORD *)(v11 + 3168) + 424LL),
          ProcessImageFileName);
      }
      goto LABEL_226;
    }
    v26 = *(_DWORD *)(v24 + 756);
    if ( a7 )
    {
      if ( v26 )
      {
LABEL_32:
        if ( v25 >= 2200 )
        {
          v27 = 0;
          v28 = 0;
          v29 = 0;
          v30 = 0;
          v31 = 0;
          v32 = *(_DWORD *)(*(_QWORD *)(v11 + 3168) + 96LL);
          if ( v32 )
          {
            v33 = *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6);
            v34 = *((_DWORD *)a5 + 2);
            if ( v155 )
            {
              v37 = 0;
              v38 = v34 | v33;
              do
              {
                v39 = 1 << v37;
                if ( ((1 << v37) & v38) != 0 )
                {
                  v27 |= v39;
                }
                else if ( (v39 & *(_DWORD *)a5) != 0 )
                {
                  v28 |= v39;
                  if ( !a7 )
                  {
                    v30 |= v39;
                  }
                }
                ++v37;
              }
              while ( v37 < v32 );
              v14 = v162;
            }
            else
            {
              v35 = v34 | v33;
              do
              {
                v36 = 1 << v31;
                if ( ((1 << v31) & v35) != 0 )
                {
                  v27 |= v36;
                  v29 |= v36;
                }
                else if ( (v36 & *(_DWORD *)a5) != 0 )
                {
                  v28 |= v36;
                  if ( !a7 )
                  {
                    v30 |= v36;
                  }
                }
                ++v31;
              }
              while ( v31 < v32 );
              ClientCommittedVidPnRef = v182;
            }
          }
          ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(*(ADAPTER_RENDER **)(v11 + 3176), v27, v28, v29, v30);
          *((_DWORD *)a5 + 16) |= v29;
          if ( v30 )
          {
            CVidSchSuspendResume::SetSuspendSourceMask((CVidSchSuspendResume *)v180, v30);
            v22 = (int)v180[0];
          }
          else
          {
            v22 = v174;
          }
        }
        else
        {
          ADAPTER_RENDER::FlushScheduler(*(_QWORD *)(v11 + 3176), 8, 0xFFFFFFFFLL, 0);
        }
        goto LABEL_55;
      }
    }
    else if ( !v26 )
    {
      goto LABEL_32;
    }
    WdLogSingleEntry0(1LL, 0LL);
    WdLogGlobalForLineNumber = 2677;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(i_DoNotSuspend && pDisplayAdapter->GetRenderCore()->GetSchedulerSuspendSourceMask()) || (!i_DoNotSuspend && !pDis"
       "playAdapter->GetRenderCore()->GetSchedulerSuspendSourceMask())",
      2677LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_32;
  }
  WdLogSingleEntry2(2LL, (__int64)v12, v13);
  v15 = v169;
  WdLogGlobalForLineNumber = 2542;
  v169 = 0LL;
  if ( v15 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
  }
  v16 = v161;
  v161 = 0LL;
  if ( v16 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
  }
  v17 = Src;
  Src = 0LL;
  if ( v17 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17);
  }
  return (unsigned int)v14;
}

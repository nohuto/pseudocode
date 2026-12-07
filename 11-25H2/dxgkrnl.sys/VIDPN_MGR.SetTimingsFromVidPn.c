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
  __int64 v103; // rdx
  __int64 v104; // rcx
  DMMVIDPNTOPOLOGY *v105; // rbx
  __int64 v106; // rdx
  __int64 v107; // r8
  int MostImportantVidPnPathTargetsFromSource; // eax
  unsigned int v109; // r10d
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  __int64 v111; // r8
  __int64 v112; // rbx
  void *v113; // rax
  ADAPTER_RENDER *v114; // rcx
  int v115; // eax
  __int64 v116; // rdx
  unsigned int m; // r9d
  __int64 v118; // r8
  int v119; // ebx
  int v120; // eax
  int v121; // r13d
  int v122; // ebx
  __int64 CurrentProcess; // rax
  __int128 *ProcessImageFileName; // rax
  unsigned int j; // ebx
  __int64 v126; // r15
  DMMVIDEOPRESENTTARGET *v127; // rax
  DMMVIDEOPRESENTTARGET *v128; // r13
  _BYTE *v129; // rdx
  _DWORD *v130; // r8
  int v131; // r9d
  int v132; // eax
  __int64 v133; // rcx
  __int64 v134; // r8
  __int64 v135; // r10
  unsigned int v136; // r15d
  struct DXGDEVICE *v137; // rbx
  int v138; // r12d
  ADAPTER_DISPLAY *v139; // rcx
  ADAPTER_DISPLAY *v140; // rbx
  const struct _D3DKMT_DISPLAYMODE *DisplayModeInfo; // rax
  int v142; // eax
  int v143; // r13d
  int v144; // eax
  __int64 v145; // r9
  DMMVIDPNTOPOLOGY *v146; // rbx
  int v147; // eax
  __int64 v148; // rdx
  __int64 v149; // r10
  unsigned int k; // r9d
  __int64 v151; // r8
  unsigned int v152; // ecx
  __int64 v154; // [rsp+20h] [rbp-E0h]
  char v155; // [rsp+70h] [rbp-90h]
  unsigned __int8 v156; // [rsp+71h] [rbp-8Fh]
  char v157; // [rsp+71h] [rbp-8Fh]
  void *Src; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v159; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v160; // [rsp+84h] [rbp-7Ch] BYREF
  int v161; // [rsp+88h] [rbp-78h]
  void *v162; // [rsp+90h] [rbp-70h] BYREF
  int v163; // [rsp+98h] [rbp-68h]
  unsigned int v164; // [rsp+9Ch] [rbp-64h] BYREF
  int v165; // [rsp+A0h] [rbp-60h] BYREF
  int v166; // [rsp+A4h] [rbp-5Ch]
  struct DXGDEVICE *v167; // [rsp+A8h] [rbp-58h]
  _BYTE *v168; // [rsp+B0h] [rbp-50h] BYREF
  VIDPN_MGR *v169; // [rsp+B8h] [rbp-48h]
  void *v170; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 ContainingAdapter; // [rsp+C8h] [rbp-38h] BYREF
  DMMVIDPNTOPOLOGY *v172; // [rsp+D0h] [rbp-30h]
  __int64 v173; // [rsp+D8h] [rbp-28h]
  unsigned int v174; // [rsp+E0h] [rbp-20h] BYREF
  int v175; // [rsp+E4h] [rbp-1Ch]
  unsigned int v176; // [rsp+E8h] [rbp-18h] BYREF
  int v177; // [rsp+ECh] [rbp-14h] BYREF
  struct DMMVIDPN *v178; // [rsp+F0h] [rbp-10h]
  PVOID v179; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v180; // [rsp+100h] [rbp+0h]
  ADAPTER_RENDER *v181[2]; // [rsp+108h] [rbp+8h] BYREF
  _DXGKARG_SETTIMINGSFROMVIDPN v182; // [rsp+118h] [rbp+18h] BYREF
  const struct DMMVIDPN *v183; // [rsp+140h] [rbp+40h]
  const struct DMMVIDPN *v184; // [rsp+148h] [rbp+48h] BYREF
  __int64 v185; // [rsp+150h] [rbp+50h] BYREF
  __int64 v186; // [rsp+158h] [rbp+58h] BYREF
  __int64 v187; // [rsp+160h] [rbp+60h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v188; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v189[24]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v190[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v191; // [rsp+1C0h] [rbp+C0h]
  struct _D3DDDI_RATIONAL v192[10]; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v193; // [rsp+220h] [rbp+120h] BYREF
  GUID ActivityId; // [rsp+230h] [rbp+130h] BYREF

  v167 = a8;
  v180 = a9;
  v178 = a4;
  v161 = a3;
  v164 = a2;
  v169 = a1;
  v168 = a6;
  v160 = 0;
  ContainingAdapter = (unsigned __int64)VIDPN_MGR::GetContainingAdapter(a1);
  v11 = ContainingAdapter;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)ContainingAdapter) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2510;
  }
  v174 = 0;
  *a6 = 0;
  v12 = v178;
  v159 = 0;
  Src = 0LL;
  v162 = 0LL;
  v170 = 0LL;
  v13 = VIDPN_MGR::BuildSetTimingsPathInfoFromClientVidPn(
          a1,
          a2,
          (__int64)v178,
          (__int64)a5,
          &v174,
          &v159,
          &Src,
          &v162,
          &v170);
  v14 = v13;
  v163 = v13;
  if ( v13 >= 0 )
  {
    if ( !v159 )
    {
      WdLogSingleEntry2(3LL, *(int *)(v11 + 416), *(unsigned int *)(v11 + 412));
      WdLogGlobalForLineNumber = 2560;
LABEL_287:
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v170);
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v162);
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&Src);
      return (unsigned int)v14;
    }
    if ( *((_DWORD *)a5 + 2) || *((_DWORD *)a5 + 3) || *((_DWORD *)a5 + 6) )
    {
      v155 = 1;
    }
    else
    {
      v155 = 0;
      if ( !*((_DWORD *)a5 + 10) && !*((_DWORD *)a5 + 8) && !*((_DWORD *)a5 + 13) )
      {
        DisplayScenarioJournalSetSetTimingPathInfo(*(_QWORD *)(v11 + 412), 0LL, 56 * v159, v159, (__int64)Src);
LABEL_286:
        v14 = 0;
        goto LABEL_287;
      }
    }
    v165 = 0;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(a1);
    v184 = ClientCommittedVidPnRef;
    if ( v12 )
    {
      ClientCommittedVidPnRef = v12;
    }
    v183 = ClientCommittedVidPnRef;
    v172 = (const struct DMMVIDPN *)((char *)ClientCommittedVidPnRef + 96);
    v19 = 56LL * v159;
    if ( !is_mul_ok(v159, 0x38uLL) )
    {
      v19 = -1LL;
    }
    v179 = operator new[](v19, 0x4E506456u, POOL_FLAG_PAGED);
    if ( !v179 )
    {
      WdLogSingleEntry1(6LL, v159);
      WdLogGlobalForLineNumber = 2622;
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v179);
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v184, 0LL);
      v14 = -1073741801;
      goto LABEL_287;
    }
    memmove(v179, Src, 56LL * v159);
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL));
    v20 = *((_QWORD *)a1 + 15);
    v21 = *(ADAPTER_RENDER **)(v11 + 3176);
    v22 = 0;
    v173 = v20;
    v181[1] = v21;
    v175 = 0;
    LODWORD(v181[0]) = 0;
    IsLegacyDisplayStateSynchronization = DXGADAPTER::IsLegacyDisplayStateSynchronization((DXGADAPTER *)v11);
    v25 = *(_DWORD *)(v11 + 3052);
    v156 = IsLegacyDisplayStateSynchronization;
    v166 = v25;
    if ( !v24 )
    {
LABEL_55:
      v40 = 0;
      if ( *(_DWORD *)(*(_QWORD *)(v11 + 3168) + 96LL) )
      {
        v41 = v166;
        v42 = v180;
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
            if ( v167 )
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
          if ( _bittest(&v47, v40) && *(_QWORD *)(v11 + 3176) && *(_BYTE *)(v11 + 3097) && v156 )
          {
            ADAPTER_DISPLAY::DisableMPOPlanes(*(ADAPTER_DISPLAY **)(v11 + 3168), v40, 0);
            *((_DWORD *)a5 + 16) |= 1 << v40;
          }
          ++v40;
        }
        while ( v40 < *(_DWORD *)(*(_QWORD *)(v11 + 3168) + 96LL) );
        v20 = v173;
        v14 = v163;
        ClientCommittedVidPnRef = v183;
      }
      if ( *((_DWORD *)a5 + 5) )
      {
        VIDPN_MGR::RequestPowerStateForTargets(v169, ClientCommittedVidPnRef);
      }
      v48 = DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)v11);
      v51 = v179;
      if ( v48 )
      {
        v157 = (char)v49;
        if ( v155 == (_BYTE)v49 )
        {
          v52 = 0;
          goto LABEL_116;
        }
        v54 = v161;
        *(_QWORD *)&v182.SetFlags.Reserved = v49;
        *(&v182.PathCount + 1) = (unsigned int)v49;
        v193 = 0LL;
        if ( v161 == 4 )
        {
          DisplayLogSetMonitorPowerStage(0LL, 16LL, 0LL, (__int64)&v193);
          v49 = 0LL;
        }
        if ( ClientCommittedVidPnRef == (const struct DMMVIDPN *)-88LL )
        {
          v182.hFunctionalVidPn = v49;
        }
        else
        {
          v182.hFunctionalVidPn = (D3DKMDT_HVIDPN)ClientCommittedVidPnRef;
        }
        v56 = *(ADAPTER_DISPLAY **)(v11 + 3168);
        v182.pResultsFlags = (PDXGK_SET_TIMING_RESULTS)&v160;
        v182.PathCount = v159;
        v182.pSetTimingPathInfo = (DXGK_SET_TIMING_PATH_INFO *)Src;
        v57 = ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(v56, &v182, v50);
        v14 = v57;
        if ( v57 < 0 )
        {
          WdLogSingleEntry3(2LL, *(int *)(v11 + 416), *(unsigned int *)(v11 + 412), v57);
          WdLogGlobalForLineNumber = 2847;
        }
        if ( v159 == 1
          && ((v54 - 1) & 0xFFFFFFFD) == 0
          && (v14 < 0 || (*((_DWORD *)Src + 8) & 0xF000000) == 0xD000000)
          && (*((_DWORD *)Src + 3) & 4) != 0
          && ((v160 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 216) + 64LL) + 3652LL) & 3) != 0)
          && (TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v20, *(_DWORD *)Src)) != 0LL
          && !DMMVIDEOPRESENTTARGET::IsTargetForceable(TargetById) )
        {
          DisplayScenarioJournalSetSetTimingPathInfo(
            *(_QWORD *)(v11 + 412),
            (unsigned int)v14,
            56 * v159,
            v159,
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
            v61 = v160 & 1;
          }
          v62 = Src;
          v160 = 0;
          v63 = *((_OWORD *)v51 + 1);
          v64 = *((_OWORD *)v51 + 2);
          v65 = *((_QWORD *)v51 + 6);
          *(_OWORD *)Src = *(_OWORD *)v51;
          v62[1] = v63;
          v62[2] = v64;
          *((_QWORD *)v62 + 6) = v65;
          v66 = (char *)ClientCommittedVidPnRef + 88;
          v52 = 0;
          *(_QWORD *)&v182.SetFlags.Reserved = 0LL;
          *(&v182.PathCount + 1) = 0;
          if ( v66 )
          {
            v182.hFunctionalVidPn = (D3DKMDT_HVIDPN)(v66 - 88);
          }
          else
          {
            v182.hFunctionalVidPn = 0LL;
          }
          v67 = *(ADAPTER_DISPLAY **)(v11 + 3168);
          v182.pResultsFlags = (PDXGK_SET_TIMING_RESULTS)&v160;
          v182.PathCount = v159;
          v182.pSetTimingPathInfo = (DXGK_SET_TIMING_PATH_INFO *)Src;
          v68 = ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(v67, &v182, v59);
          v14 = v68;
          if ( v68 < 0 )
          {
            WdLogSingleEntry4(2LL, *(unsigned int *)Src, *(int *)(v11 + 416), *(unsigned int *)(v11 + 412), v68);
            WdLogGlobalForLineNumber = 2930;
          }
          DxgkLogCodePointPacket(0x68u, *(_DWORD *)Src, v14, *((_BYTE *)Src + 35) & 0xF, *(_QWORD *)(v11 + 412));
          v160 = v160 & 0xFFFFFFFE | ((unsigned __int8)v160 | v61) & 1;
          v54 = v161;
        }
        else
        {
          v52 = 0;
        }
        if ( v54 == 4 )
        {
          DisplayLogSetMonitorPowerStage(0LL, 2147483664LL, (unsigned int)v14, (__int64)&v193);
        }
      }
      else
      {
        v157 = 1;
        if ( v155 == (_BYTE)v49 && *((_DWORD *)a5 + 10) == (_DWORD)v49 )
        {
          v52 = 0;
          v155 = 0;
LABEL_116:
          v54 = v161;
          goto LABEL_117;
        }
        v155 = 1;
        if ( a7 != (_BYTE)v49 || (v53 = (unsigned __int8)v49, v22) )
        {
          v53 = 1;
        }
        v54 = v161;
        v55 = VIDPN_MGR::CommitVidPnOnAdapter(
                v169,
                v164,
                v161,
                (__int64)ClientCommittedVidPnRef,
                v159,
                (__int64)Src,
                v162,
                a5,
                &v165,
                (__int64)v170,
                &v160,
                v167,
                v180,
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
        56 * v159,
        v159,
        (__int64)Src);
      LogSetTimingSourceMask(v11, a5);
      if ( v155 )
      {
        if ( v14 < 0 )
        {
          *((_DWORD *)a5 + 21) = -1;
          FillFailedStatus(a5, v14);
          for ( i = 0; i < v159; *(_DWORD *)((char *)Src + v81 + 16) |= 1u )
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
          v78 = v168;
          v77 = 1;
          v160 = 1;
          *v168 = (((v54 - 1) & 0xFFFFFFFD) != 0 ? 2 : 0) | *v168 & 0xFD;
        }
        else
        {
          v69 = 0;
          if ( v159 )
          {
            v70 = v168;
            v71 = v169;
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
                  *((_DWORD *)a5 + *((unsigned int *)v162 + v69) + 22) = -1073741506;
                  *((_DWORD *)a5 + 21) |= 1 << *((_DWORD *)v162 + v69);
                  *v70 = (((v161 - 1) & 0xFFFFFFFD) != 0 ? 2 : 0) | *v70 & 0xFD;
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
                *((_DWORD *)a5 + *((unsigned int *)v162 + v69) + 22) = -1073741437;
                *((_DWORD *)a5 + 21) |= 1 << *((_DWORD *)v162 + v69);
              }
              ++v69;
            }
            while ( v69 < v159 );
            v77 = v160;
            v52 = 0;
            v20 = v173;
            v11 = ContainingAdapter;
            v78 = v168;
          }
          else
          {
            v77 = v160;
            v78 = v168;
          }
        }
        if ( (v77 & 0xFFFFFFFE) != 0 )
        {
          WdLogSingleEntry1(1LL, (unsigned __int64)v77 >> 1);
          LOBYTE(v77) = v160;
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
      if ( v159 )
      {
        do
        {
          v87 = 56LL * v86;
          v166 = *((_DWORD *)v162 + v86);
          v88 = 1 << v166;
          v89 = DMMVIDEOPRESENTTARGETSET::GetTargetById((DMMVIDEOPRESENTTARGETSET *)v20, *(_DWORD *)((char *)Src + v87));
          if ( v89 )
          {
            if ( v155 )
            {
              LogMonitorHandleOnOffState(
                *((_QWORD *)v89 + 14),
                &ActivityId,
                (*(_DWORD *)((char *)Src + v87 + 12) >> 2) & 1);
              if ( !v157 )
              {
                DxgkLogCodePointPacket(
                  0x58u,
                  *(_DWORD *)((char *)Src + v87),
                  *((_BYTE *)Src + v87 + 35) & 0xF | 0x80000000,
                  *(_DWORD *)((char *)Src + v87 + 24),
                  *(_QWORD *)(v11 + 412));
                if ( (unsigned int)dword_14016A5B8 > 5 && tlgKeywordOn((__int64)&dword_14016A5B8, 0x4000LL) )
                {
                  v176 = *((_BYTE *)Src + v87 + 35) & 0xF | 0x80000000;
                  v185 = *(_QWORD *)((char *)Src + v87 + 24);
                  v177 = *(_DWORD *)((char *)Src + v87);
                  v186 = *(_QWORD *)(v11 + 412);
                  LODWORD(v168) = 1;
                  v187 = 0x1000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                    (__int64)Src,
                    byte_14014A162,
                    v90,
                    v91,
                    (__int64)&v187,
                    (__int64)&v168,
                    (__int64)&v186,
                    (__int64)&v177,
                    (__int64)&v185,
                    (__int64)&v176);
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
              v95 = *((_DWORD *)a5 + 21) | v165;
              if ( !_bittest(&v95, v166) )
              {
                DMMVIDEOPRESENTTARGET::SetTargetActivated(v89, 1, 1u);
                if ( ((*((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 6) | *((_DWORD *)a5 + 8) | *((_DWORD *)a5 + 9)) & v88) != 0 )
                {
                  v96 = 56LL * v86;
                  if ( (*(_DWORD *)((_BYTE *)Src + v96 + 32) & 0xF000000) == 0xE000000 )
                  {
                    PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(v172, *(_DWORD *)((char *)Src + v96));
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
        while ( v86 < v159 );
        v52 = 0;
      }
      CVidSchSuspendResume::Resume(v181);
      v99 = *(ADAPTER_DISPLAY **)(v11 + 3168);
      v100 = 0;
      if ( !*((_DWORD *)v99 + 24) )
      {
LABEL_228:
        for ( j = 0; j < v159; ++j )
        {
          v126 = 56LL * j;
          v127 = DMMVIDEOPRESENTTARGETSET::GetTargetById(
                   (DMMVIDEOPRESENTTARGETSET *)v20,
                   *(_DWORD *)((char *)Src + v126));
          v128 = v127;
          if ( v127 )
          {
            v129 = Src;
            if ( (*(_DWORD *)((_BYTE *)Src + v126 + 12) & 4) == 0
              || (v130 = v162, v131 = 1 << *((_DWORD *)v162 + j), (v131 & *((_DWORD *)a5 + 18)) != 0)
              || (v131 & *((_DWORD *)a5 + 21)) != 0 )
            {
              DMMVIDEOPRESENTTARGET::SetTargetActivated(
                v127,
                0,
                (*(_DWORD *)((_BYTE *)Src + v126 + 32) & 0xF000000) == 201326592);
              v129 = Src;
              v130 = v162;
            }
            if ( !v157
              && *((_BYTE *)v128 + 416)
              && ((*(_DWORD *)&v129[v126 + 32] & 0xF000000) != 0xE000000 || v129[v126 + 48] != 0xFF) )
            {
              v132 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(
                       *(ADAPTER_DISPLAY **)(v11 + 3168),
                       v130[j],
                       0LL,
                       0x800u,
                       a7);
              if ( v132 < 0 )
              {
                WdLogSingleEntry3(2LL, v11, *((unsigned int *)v162 + j), v132);
                WdLogGlobalForLineNumber = 3685;
              }
              if ( (*((_DWORD *)Src + 14 * j + 8) & 0xF000000) == 0xE000000 )
              {
                v133 = *(_QWORD *)(v11 + 3176);
                if ( v133 )
                {
                  VIDSCH_EXPORT::VidSchRequestDeferredVidPnSourceVisibility(
                    *(VIDSCH_EXPORT **)(v133 + 736),
                    *(struct _VIDSCH_GLOBAL **)(v133 + 744),
                    *((_DWORD *)v162 + j));
                }
                else
                {
                  v134 = *(_QWORD *)(*(_QWORD *)(v11 + 3168) + 464LL);
                  if ( v134 )
                  {
                    _InterlockedExchange(
                      (volatile __int32 *)(3040LL * *((unsigned int *)v162 + j) + *(_QWORD *)(v134 + 8) + 1080),
                      1);
                  }
                }
              }
            }
            *((_BYTE *)v128 + 416) = 0;
          }
          else if ( (*(_DWORD *)((_BYTE *)Src + v126 + 12) & 4) != 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3729;
          }
          if ( (*((_DWORD *)Src + 14 * j + 4) & 1) != 0 )
          {
            *((_DWORD *)a5 + 16) |= 1 << *((_DWORD *)v162 + j);
          }
        }
        auto_rc<DMMVIDPN>::reset((__int64 *)v169 + 40, 0LL);
        CVidSchSuspendResume::Resume(v181);
        v135 = *(_QWORD *)(v11 + 3168);
        v136 = 0;
        if ( *(_DWORD *)(v135 + 96) )
        {
          v137 = v167;
          do
          {
            v138 = 1 << v136;
            if ( ((1 << v136) & *((_DWORD *)a5 + 15)) != 0 )
            {
              ADAPTER_DISPLAY::InvalidateDisplayModeListCacheOnSource((PERESOURCE **)v135, v136);
            }
            if ( (v138 & *((_DWORD *)a5 + 16)) != 0 )
            {
              DXGADAPTER::NotifyMultiPlaneOverlayDisable((DXGADAPTER *)v11, v136);
            }
            if ( v137 && !v157 )
            {
              if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(*(ADAPTER_DISPLAY **)(v11 + 3168), v136, 0)
                && ADAPTER_DISPLAY::IsCddPrimaryStale(*(ADAPTER_DISPLAY **)(v11 + 3168), v136) )
              {
                ADAPTER_DISPLAY::DestroyCddAllocations(v139, v137, v136);
              }
              v140 = *(ADAPTER_DISPLAY **)(v11 + 3168);
              DisplayModeInfo = (const struct _D3DKMT_DISPLAYMODE *)ADAPTER_DISPLAY::GetDisplayModeInfo(v140, v136);
              ADAPTER_DISPLAY::SetCddDisplayMode((PERESOURCE **)v140, v136, DisplayModeInfo);
              v137 = v167;
            }
            if ( (v138 & *((_DWORD *)a5 + 21)) != 0 )
            {
              v142 = *((_DWORD *)a5 + v136 + 40);
              if ( (v142 & 7) != 0 )
              {
                *((_DWORD *)a5 + 4 * (v142 & 7) + 56) = 0;
                DxgkLogCodePointPacket(0x65u, v136, *((_DWORD *)a5 + v136 + 40) & 7, 2u, *(_QWORD *)(v11 + 412));
              }
              v143 = v161;
              v144 = ADAPTER_DISPLAY::SetVidPnSourceActive(
                       *(PERESOURCE ***)(v11 + 3168),
                       v136,
                       0,
                       0LL,
                       v161 == 4,
                       a7 != 0);
              if ( v144 < 0 )
              {
                WdLogSingleEntry3(2LL, v11, v136, v144);
                WdLogGlobalForLineNumber = 3853;
              }
              if ( v178 )
              {
                v146 = (struct DMMVIDPN *)((char *)v178 + 96);
                ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                  (__int64)v189,
                  ((unsigned __int64)v178 + 152) & -(__int64)((struct DMMVIDPN *)((char *)v178 + 96) != 0LL),
                  2u,
                  v145,
                  v154,
                  *((_QWORD *)v178 + 17));
                v147 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource(v146, v136);
                v148 = 0x80000000LL;
                if ( (int)(v147 + 0x80000000) >= 0 && v147 != -1071774919 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 3868;
                }
                ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                  (ApplyPermissionWithinThisScope *)v189,
                  v148);
              }
              v137 = v167;
              if ( v167 )
              {
                ADAPTER_DISPLAY::DestroyCddAllocations(*(ADAPTER_DISPLAY **)(v11 + 3168), v167, v136);
              }
              if ( ((v143 - 1) & 0xFFFFFFFD) == 0 )
              {
                ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v11 + 3168), v136, 0);
                ADAPTER_DISPLAY::SetContentRect(*(ADAPTER_DISPLAY **)(v11 + 3168), v136, &stru_14016D5E8);
                ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v11 + 3168), v136, 0LL);
              }
              ADAPTER_DISPLAY::SetVidPnPrimaryTarget(*(ADAPTER_DISPLAY **)(v11 + 3168), v136, -1);
              ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange(*(PERESOURCE ***)(v11 + 3168), v136, 1);
              ADAPTER_DISPLAY::SetHdrEnabled(*(PERESOURCE ***)(v11 + 3168), v136, 0);
            }
            v135 = *(_QWORD *)(v11 + 3168);
            ++v136;
          }
          while ( v136 < *(_DWORD *)(v135 + 96) );
          v20 = v173;
        }
        if ( v178 )
        {
          ADAPTER_DISPLAY::SetSyncLockGroup(
            v135,
            1u,
            *((_DWORD *)a5 + 60),
            *((_DWORD *)a5 + 61),
            *((_DWORD *)a5 + 62),
            *((_DWORD *)a5 + 63));
          v149 = *(_QWORD *)(v11 + 3168);
          for ( k = 0; k < *(_DWORD *)(v149 + 96); v149 = *(_QWORD *)(v11 + 3168) )
          {
            v151 = k;
            v152 = *((_DWORD *)a5 + k++ + 40) & 7;
            *(_DWORD *)(4032 * v151 + *(_QWORD *)(v149 + 128) + 3812) = *((_DWORD *)a5 + 4 * v152 + 56) != 0 ? v152 : 0;
          }
        }
        DxgkInvalidateQdcCache();
        CVidSchSuspendResume::Resume(v181);
        if ( v20 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v20 + 64));
        }
        wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v179);
        auto_rc<DMMVIDPN const>::reset((__int64 *)&v184, 0LL);
        goto LABEL_286;
      }
      while ( 1 )
      {
        v163 = 0;
        memset(v192, 0, sizeof(v192));
        v101 = 1 << v100;
        if ( ((1 << v100) & *((_DWORD *)a5 + 3)) != 0 )
        {
          v163 = 2;
        }
        else if ( (v101 & *((_DWORD *)a5 + 10)) != 0 )
        {
          v163 = 4;
        }
        else if ( (*((_DWORD *)a5 + 2) & ~*((_DWORD *)a5 + 8) & v101) != 0 )
        {
          v163 = (*(_DWORD *)a5 & v101) != 0 ? 3 : 1;
          v52 = 0;
        }
        v102 = ADAPTER_DISPLAY::GetDisplayModeInfo(v99, v100);
        v104 = *((_DWORD *)a5 + 10) | (unsigned int)(*((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2));
        v105 = v172;
        *(_OWORD *)&v192[0].Numerator = *(_OWORD *)v102;
        *(_OWORD *)&v192[2].Numerator = *((_OWORD *)v102 + 1);
        *(_OWORD *)&v192[4].Numerator = *((_OWORD *)v102 + 2);
        *(_OWORD *)&v192[6].Numerator = *((_OWORD *)v102 + 3);
        *(_OWORD *)&v192[8].Numerator = *((_OWORD *)v102 + 4);
        if ( ((unsigned int)v104 & v101) != 0 )
        {
          DMMVIDPNTOPOLOGY::GetDisplayModeFromVidPnSource(v172, ((v161 - 1) & 0xFFFFFFFD) == 0, v100, v192);
        }
        if ( (v101 & *((_DWORD *)a5 + 21)) != 0 )
        {
          goto LABEL_224;
        }
        if ( (v101 & v165) == 0 )
        {
          break;
        }
LABEL_226:
        v99 = *(ADAPTER_DISPLAY **)(v11 + 3168);
        if ( ++v100 >= *((_DWORD *)v99 + 24) )
        {
          v20 = v173;
          goto LABEL_228;
        }
      }
      if ( (v101 & *((_DWORD *)a5 + 10)) != 0 )
      {
        ADAPTER_DISPLAY::SetDisplayModeInfo(
          *(PERESOURCE ***)(v11 + 3168),
          v100,
          (const struct _DXGK_DISPLAYMODE_INFO *const)v192);
        OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(
          *(_QWORD *)(*(_QWORD *)(v11 + 3168) + 120LL),
          v100,
          0LL,
          0,
          0,
          1);
        v190[0] = 11LL;
        v190[1] = 0LL;
        v191 = 0LL;
        if ( (int)DxgkStatusChangeNotify((int *)v190, v106, v107) < 0 )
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
      v104 = *((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2) | *((_DWORD *)a5 + 3) | *((_DWORD *)a5 + 6) | (unsigned int)(*((_DWORD *)a5 + 8) | *((_DWORD *)a5 + 9));
      if ( ((unsigned int)v104 & v101) != 0 )
      {
        v164 = 0;
        MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(v105, v100, &v164);
        if ( (int)(MostImportantVidPnPathTargetsFromSource + 0x80000000) < 0
          || MostImportantVidPnPathTargetsFromSource == -1071774919 )
        {
          if ( MostImportantVidPnPathTargetsFromSource >= 0 )
          {
            v109 = v164;
            if ( v164 != -1 )
            {
              for ( m = 0; ; ++m )
              {
                v52 = 0;
                if ( m >= v159 )
                {
                  break;
                }
                if ( v100 == *((_DWORD *)v162 + m) )
                {
                  v118 = 56LL * m;
                  if ( v164 == *(_DWORD *)((char *)Src + v118)
                    && (*(_DWORD *)((_BYTE *)Src + v118 + 32) & 0xF000000) == 0xE000000
                    && (*(_DWORD *)((_BYTE *)Src + v118 + 12) & 4) != 0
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
        v109 = -1;
LABEL_180:
        ADAPTER_DISPLAY::SetVidPnPrimaryTarget(*(ADAPTER_DISPLAY **)(v11 + 3168), v100, v109);
        if ( (v101 & *((_DWORD *)a5 + 2)) != 0 )
        {
          v192[5].Denominator = 1;
          v192[6] = (struct _D3DDDI_RATIONAL)1LL;
          if ( *(_QWORD *)(v11 + 3176) )
          {
            DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(
                                           *(ADAPTER_DISPLAY **)(v11 + 3168),
                                           v100);
            v112 = (__int64)DisplayedPrimaryAllocation;
            if ( DisplayedPrimaryAllocation )
            {
              if ( (*((_BYTE *)DisplayedPrimaryAllocation + 4) & 0x10) != 0 )
              {
                v112 = 0LL;
              }
              if ( v112 )
              {
                v113 = *(void **)(v112 + 16);
                v114 = *(ADAPTER_RENDER **)(v11 + 3176);
                memset(&v188.Width, 0, 40);
                v188.hAllocation = v113;
                v115 = ADAPTER_RENDER::DdiDescribeAllocation(v114, &v188, v111);
                if ( v115 < 0 )
                {
                  WdLogSingleEntry3(3LL, v112, v100, v115);
                  WdLogGlobalForLineNumber = 3530;
                }
                else if ( v188.Width == v192[0].Numerator
                       && v188.Height == v192[0].Denominator
                       && v188.Format == v192[1].Numerator
                       && *(_QWORD *)&v188.RefreshRate == *(_QWORD *)&v192[7]
                       && (LOBYTE(v116) = v52,
                           (((unsigned __int8)~(v192[5].Numerator >> 4) ^ (unsigned __int8)~(*(_DWORD *)(v112 + 4) >> 12)) & 1) == 0) )
                {
                  *(struct _D3DDDI_RATIONAL *)&v192[5].Denominator = (struct _D3DDDI_RATIONAL)v188.MultisampleMethod;
                  v192[6].Denominator = v188.PrivateDriverFormatAttribute;
                }
                else if ( v157 || (*(_DWORD *)(v112 + 4) & 2) == 0 )
                {
                  WdLogSingleEntry0(1LL, v116);
                  WdLogGlobalForLineNumber = 3518;
                }
              }
            }
          }
        }
        v119 = v161;
        v120 = ADAPTER_DISPLAY::SetVidPnSourceActive(
                 *(PERESOURCE ***)(v11 + 3168),
                 v100,
                 v52,
                 (const struct _DXGK_DISPLAYMODE_INFO *)v192,
                 v161 == 4,
                 a7 != 0);
        v121 = v120;
        if ( v120 >= 0 )
        {
          ADAPTER_DISPLAY::MarkCommitVidPnOnModeChange(*(PERESOURCE ***)(v11 + 3168), v100, 0);
          if ( (v101 & *((_DWORD *)a5 + 3)) == 0 )
          {
            v52 = 0;
            ContainingAdapter = 0LL;
            if ( (int)DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v172, v100, &ContainingAdapter) < 0 || !ContainingAdapter )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3577;
            }
            v104 = (unsigned int)(*((_DWORD *)a5 + 13) | *((_DWORD *)a5 + 2));
            if ( ((unsigned int)v104 & v101) != 0 )
            {
              if ( ((v119 - 1) & 0xFFFFFFFD) == 0 )
              {
                ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v11 + 3168), v100, 1);
              }
              ADAPTER_DISPLAY::SetDisplayModeInfo(
                *(PERESOURCE ***)(v11 + 3168),
                v100,
                (const struct _DXGK_DISPLAYMODE_INFO *const)v192);
              ADAPTER_DISPLAY::SetLastCddIntegerVSync(*(ADAPTER_DISPLAY **)(v11 + 3168), v100, v192[1].Denominator);
              ADAPTER_DISPLAY::DetermineScalingCapabilities(*(ADAPTER_DISPLAY **)(v11 + 3168), v100);
              ADAPTER_DISPLAY::SetHdrEnabled(*(PERESOURCE ***)(v11 + 3168), v100, (v101 & *((_DWORD *)a5 + 64)) != 0);
              if ( v167 && v180 )
              {
                ADAPTER_DISPLAY::UpdateOneCddPrimaryPrivateDriverData(
                  *(ADAPTER_DISPLAY **)(v11 + 3168),
                  v100,
                  *(struct DXGADAPTER **)(*((_QWORD *)v167 + 2) + 16LL));
              }
            }
            goto LABEL_224;
          }
          if ( ((v119 - 1) & 0xFFFFFFFD) != 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3564;
          }
          ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v11 + 3168), v100, 0);
          ADAPTER_DISPLAY::SetContentRect(*(ADAPTER_DISPLAY **)(v11 + 3168), v100, &stru_14016D5E8);
          ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v11 + 3168), v100, 0LL);
          ADAPTER_DISPLAY::SetHdrEnabled(*(PERESOURCE ***)(v11 + 3168), v100, 0);
        }
        else
        {
          WdLogSingleEntry3(2LL, v11, v100, v120);
          *((_DWORD *)a5 + v100 + 22) = v121;
          *((_DWORD *)a5 + 21) |= v101;
          WdLogGlobalForLineNumber = 3548;
        }
        v52 = 0;
      }
LABEL_224:
      v122 = v163;
      if ( v163 )
      {
        CurrentProcess = PsGetCurrentProcess(v104, v103);
        ProcessImageFileName = (__int128 *)PsGetProcessImageFileName(CurrentProcess);
        VIDPN_MGR::CacheDisplayModeChangeRequest(
          (__int64)v169,
          v100,
          (__int64)v192,
          1,
          *((_DWORD *)a5 + v100 + 22),
          v122,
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
            if ( v156 )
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
              v14 = v163;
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
              ClientCommittedVidPnRef = v183;
            }
          }
          ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(*(ADAPTER_RENDER **)(v11 + 3176), v27, v28, v29, v30);
          *((_DWORD *)a5 + 16) |= v29;
          if ( v30 )
          {
            CVidSchSuspendResume::SetSuspendSourceMask((CVidSchSuspendResume *)v181, v30);
            v22 = (int)v181[0];
          }
          else
          {
            v22 = v175;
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
  v15 = v170;
  WdLogGlobalForLineNumber = 2542;
  v170 = 0LL;
  if ( v15 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v15);
  }
  v16 = v162;
  v162 = 0LL;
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

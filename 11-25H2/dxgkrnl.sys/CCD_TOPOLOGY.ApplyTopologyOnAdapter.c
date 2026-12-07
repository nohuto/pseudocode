/*
 * XREFs of ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DmmGetTargetLinkTrainingStatus@@YAJPEAXIPEAW4_DXGK_CONNECTION_STATUS@@@Z
 *     ?DmmHandleSetTimingsResult@@YAXPEAXPEAU_DMM_SET_TIMING_RESULT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DmmSetTimingsOnAdapter@@YAJPEAXPEAUD3DKMDT_HVIDPN__@@KW4_DMM_CLIENT_TYPE@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?GetDisplayId@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?InvalidateDisplayModeListCacheOnSource@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?IsExecutionStateErrorState@DXGDEVICE@@QEBAEXZ
 *     ?MarkPathsApplyFailure@CCD_TOPOLOGY@@AEAAXAEBU_LUID@@IJ@Z
 *     ?MonitorSetLastWireformatAndColorspace@@YAJPEAXIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     ?ProcessModeChange@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?PurgeCopyProtectionOnVidPnSource@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     ?SetCurrentVirtualMode@ADAPTER_DISPLAY@@QEAAXIPEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?SetDisplayId@ADAPTER_DISPLAY@@QEAAXII@Z
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _guard_dispatch_icall
 *     _lambda_fe0a1c8bb5d899668299a10802864297_::operator()
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkQueryDmmInterface
 */

__int64 __fastcall CCD_TOPOLOGY::ApplyTopologyOnAdapter(
        CCD_TOPOLOGY *this,
        struct DXGPROCESS *a2,
        unsigned int a3,
        unsigned int a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  unsigned int v5; // r12d
  __int64 v7; // rax
  volatile signed __int64 *v9; // rdi
  __int64 v10; // r8
  _DWORD *v11; // rbx
  const struct _LUID *v12; // r8
  PERESOURCE ***v13; // r15
  char v14; // r8
  int CddDeviceAndContextForCurrentSession; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  struct DXGADAPTER *v18; // r14
  int v19; // eax
  ADAPTER_DISPLAY *v20; // rcx
  unsigned int v21; // edi
  int v22; // r14d
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // r10
  PERESOURCE *v26; // r8
  unsigned __int64 v27; // xmm1_8
  __int64 v28; // r12
  int v29; // r9d
  char v30; // r8
  __int64 v31; // rcx
  int PathModalityForAdapterWithCoreAccessHeld; // eax
  __int64 v33; // r15
  int v34; // eax
  int v35; // edx
  int v36; // ecx
  PERESOURCE ***v37; // r9
  PERESOURCE **v38; // r8
  unsigned int v39; // r12d
  int v40; // r15d
  __int64 v41; // rax
  __int64 v42; // rdi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v44; // rcx
  __int128 v45; // xmm0
  int v46; // r9d
  __int128 v47; // xmm1
  __int64 v48; // xmm2_8
  int v49; // eax
  ADAPTER_DISPLAY **v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // eax
  struct DXGGLOBAL *Global; // rax
  int v56; // r8d
  ADAPTER_DISPLAY **v57; // rcx
  __int64 v58; // rax
  unsigned int v59; // edx
  bool v60; // sf
  __int64 v61; // rax
  unsigned int v62; // ebx
  DXGADAPTER *v63; // rcx
  unsigned int v65; // [rsp+40h] [rbp-C0h] BYREF
  char v66; // [rsp+48h] [rbp-B8h]
  int v67; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v68[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v69; // [rsp+54h] [rbp-ACh] BYREF
  struct DXGDEVICE *v70; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v71; // [rsp+60h] [rbp-A0h]
  __int64 v72; // [rsp+68h] [rbp-98h] BYREF
  char v73; // [rsp+70h] [rbp-90h]
  struct DXGADAPTER *v74[2]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v75; // [rsp+88h] [rbp-78h]
  _BYTE v76[16]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v77[8]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-50h]
  void (__fastcall *v79)(__int64, __int64); // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h]
  int v81; // [rsp+C8h] [rbp-38h]
  const struct _DXGDMM_INTERFACE *v82; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v83; // [rsp+D8h] [rbp-28h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v84; // [rsp+E0h] [rbp-20h]
  __int128 v85; // [rsp+E8h] [rbp-18h]
  __int128 v86; // [rsp+F8h] [rbp-8h]
  __int64 v87; // [rsp+108h] [rbp+8h]
  int v88; // [rsp+110h] [rbp+10h]
  __int128 v89; // [rsp+120h] [rbp+20h] BYREF
  CCD_TOPOLOGY *v90; // [rsp+130h] [rbp+30h]
  unsigned int *v91; // [rsp+138h] [rbp+38h]
  _BYTE v92[32]; // [rsp+140h] [rbp+40h] BYREF
  char v93; // [rsp+160h] [rbp+60h]
  _BYTE v94[8]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v95[64]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v96[88]; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v97[144]; // [rsp+210h] [rbp+110h] BYREF

  v84 = a5;
  v5 = a3;
  v69 = a3;
  v7 = *((_QWORD *)this + 8);
  v65 = a4;
  v9 = 0LL;
  v67 = 0;
  v68[0] = 0;
  v10 = *(_QWORD *)(v7 + 48) + 340LL * a4;
  *(_QWORD *)&v89 = &v67;
  v90 = this;
  v70 = 0LL;
  v11 = (_DWORD *)(v10 + 80);
  v74[0] = 0LL;
  *((_QWORD *)&v89 + 1) = v10 + 80;
  v91 = &v65;
  DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v92, &v89);
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v74, v12);
  v13 = (PERESOURCE ***)v74[0];
  if ( !v74[0] )
  {
    v67 = -1073741811;
    WdLogSingleEntry4(
      2LL,
      0LL,
      *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      -1073741811LL);
    v62 = v67;
    WdLogGlobalForLineNumber = 2308;
    DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v92);
    DXGADAPTER_REFERENCE::Assign(v74, 0LL);
    return v62;
  }
  v66 = *(_BYTE *)(*((_QWORD *)v74[0] + 396) + 288LL);
  if ( v66 )
  {
    *(_BYTE *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 76) = 1;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v97, (struct DXGADAPTER *const)v13, 0LL);
    v67 = COREADAPTERACCESS::AcquireExclusive((__int64)v97, 1, v14);
    if ( v67 >= 0 && ADAPTER_DISPLAY::HasAnyVidPnSourceOwner((ADAPTER_DISPLAY *)v13[396]) )
    {
      ADAPTER_DISPLAY::ReleaseAllVidPnSourceOwners(v13[396], 0LL);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v97);
  }
  while ( 1 )
  {
    if ( v9 )
    {
      DxgkDestroyCddDeviceAndContextForCurrentSession(
        (struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v65),
        (struct DXGDEVICE *)v9);
      if ( _InterlockedExchangeAdd64(v9 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v70 + 2), v70);
      }
      v70 = 0LL;
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(
                                             (struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v65),
                                             &v70,
                                             0LL,
                                             0LL,
                                             v66);
    v67 = CddDeviceAndContextForCurrentSession;
    if ( CddDeviceAndContextForCurrentSession < 0 )
    {
      WdLogSingleEntry3(
        2LL,
        *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
        *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
        CddDeviceAndContextForCurrentSession);
      v62 = v67;
      WdLogGlobalForLineNumber = 2373;
      if ( v93 )
      {
        lambda_fe0a1c8bb5d899668299a10802864297_::operator()((__int64)v92);
      }
      v63 = v74[0];
      goto LABEL_88;
    }
    v9 = (volatile signed __int64 *)v70;
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v72, v70);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v76, (struct DXGPROCESS *)((char *)a2 + 360), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v76);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v94, (__int64)v9, 1, v16, 0);
    v67 = COREDEVICEACCESS::AcquireExclusive((__int64)v94, 2);
    if ( !DXGDEVICE::IsExecutionStateErrorState((DXGDEVICE *)v9) )
    {
      break;
    }
    COREACCESS::~COREACCESS((COREACCESS *)v96);
    COREACCESS::~COREACCESS((COREACCESS *)v95);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v76);
    if ( v73 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
      KeLeaveCriticalRegion();
      v73 = 0;
    }
  }
  if ( v67 < 0 )
  {
    WdLogSingleEntry4(
      2LL,
      *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      *((_QWORD *)this + 8),
      v67);
    WdLogGlobalForLineNumber = 2421;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v76);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v72);
    v18 = v74[0];
    goto LABEL_81;
  }
  v18 = v74[0];
  v82 = 0LL;
  v19 = DxgkQueryDmmInterface(v74[0], v17, &v82);
  v67 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry3(
      2LL,
      *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      v19);
    WdLogGlobalForLineNumber = 2437;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v94);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v76);
    DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v72);
    goto LABEL_81;
  }
  v20 = (ADAPTER_DISPLAY *)v13[396];
  v21 = 0;
  v22 = 1;
  if ( *((_DWORD *)v20 + 24) )
  {
    do
    {
      if ( (v22 & *v11) != 0 )
      {
        v23 = ADAPTER_DISPLAY::PurgeCopyProtectionOnVidPnSource(v20, v21);
        v67 = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry4(
            2LL,
            v21,
            *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
            *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
            v23);
          WdLogGlobalForLineNumber = 2461;
        }
        ADAPTER_DISPLAY::SetCurrentVirtualMode((ADAPTER_DISPLAY *)v13[396], v21, 0LL);
        ADAPTER_DISPLAY::ProcessModeChange((ADAPTER_DISPLAY *)v13[396], v21);
      }
      if ( (v22 & v11[1]) != 0 )
      {
        v24 = *((_QWORD *)this + 8);
        v25 = 504LL * v21;
        v26 = v13[396][16];
        v75 = *(_OWORD *)&v26[v25 + 86];
        v27 = v75;
        v28 = 296LL * *(unsigned int *)(*(_QWORD *)(v24 + 48) + 4 * (v21 + 85LL * v65) + 8);
        *(_OWORD *)&v26[v25 + 86] = *(_OWORD *)(v24 + v28 + 224);
        if ( __PAIR128__(*((unsigned __int64 *)&v75 + 1), v27) != *(_OWORD *)(v28 + *((_QWORD *)this + 8) + 224) )
        {
          v11[11] |= v22;
        }
        *(_DWORD *)(v28 + *((_QWORD *)this + 8) + 244) = ADAPTER_DISPLAY::GetDisplayId((ADAPTER_DISPLAY *)v13[396], v21);
      }
      v20 = (ADAPTER_DISPLAY *)v13[396];
      ++v21;
      v22 *= 2;
    }
    while ( v21 < *((_DWORD *)v20 + 24) );
    v5 = v69;
  }
  v29 = *((_DWORD *)this + 20);
  v18 = v74[0];
  v30 = *((_DWORD *)this + 19) & 1;
  v31 = *((_QWORD *)this + 8);
  v78 = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v81 = 0;
  v77[0] = 0;
  v83 = 0LL;
  PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                               v31,
                                               (__int64)v74[0],
                                               v30,
                                               v29,
                                               v5,
                                               &v83);
  v67 = PathModalityForAdapterWithCoreAccessHeld;
  if ( PathModalityForAdapterWithCoreAccessHeld < 0 )
  {
    WdLogSingleEntry4(
      2LL,
      *((_QWORD *)this + 8),
      *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      PathModalityForAdapterWithCoreAccessHeld);
    WdLogGlobalForLineNumber = 2549;
    COREACCESS::~COREACCESS((COREACCESS *)v96);
    COREACCESS::~COREACCESS((COREACCESS *)v95);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v76);
    if ( v73 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
      KeLeaveCriticalRegion();
    }
    v9 = (volatile signed __int64 *)v70;
    goto LABEL_81;
  }
  DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
    (__int64)v77,
    v83,
    *((_QWORD *)v82 + 8),
    (__int64)v18);
  v9 = (volatile signed __int64 *)v70;
  v33 = v78;
  v67 = DmmSetTimingsOnAdapter((__int64)v18, v78, v5, 1, (__int64)v11, v68, (__int64)v70, (__int64)v94);
  DisplayScenarioJournalSetCommitVidPnStatus(
    340LL * v65 + 8 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL),
    *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v65 + 168,
    340LL * v65 + 8);
  if ( v67 >= 0 )
  {
    if ( v77[0] )
    {
      v79(v80, v33);
    }
    v34 = v11[3];
    v77[0] = 0;
    v78 = 0LL;
    v79 = 0LL;
    v80 = 0LL;
    v81 = -1073741212;
    if ( (v34 & v11[2]) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2593;
    }
    v35 = v11[2];
    if ( (v35 | v11[10]) != v35 || (v35 & v11[10]) != v11[10] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2599;
    }
    if ( v11[2] != (v11[2] & (v11[1] | *v11)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2607;
    }
    v36 = v11[3];
    if ( v36 != (v36 & *v11) || (v36 & v11[1]) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2614;
    }
    WdLogSingleEntry5(
      7LL,
      *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
      *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
      (unsigned int)v11[2],
      (unsigned int)v11[10],
      (unsigned int)v11[3]);
    v37 = (PERESOURCE ***)((char *)v18 + 3168);
    WdLogGlobalForLineNumber = 2621;
    v38 = (PERESOURCE **)*((_QWORD *)v18 + 396);
    v39 = 0;
    *(_QWORD *)&v75 = (char *)v18 + 3168;
    if ( !*((_DWORD *)v38 + 24) )
    {
LABEL_76:
      if ( v66 )
      {
        *(_BYTE *)(*((_QWORD *)v18 + 396) + 288LL) = 0;
      }
      DmmHandleSetTimingsResult((DXGADAPTER ***)v18, (struct _DMM_SET_TIMING_RESULT *)v68, v84);
      v67 = 0;
      COREACCESS::~COREACCESS((COREACCESS *)v96);
      COREACCESS::~COREACCESS((COREACCESS *)v95);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v76);
      goto LABEL_79;
    }
    while ( 1 )
    {
      v40 = 1 << v39;
      if ( ((1 << v39) & v11[21]) != 0 )
      {
        break;
      }
      if ( (v40 & v11[1]) != 0 )
      {
        v41 = *(_QWORD *)(*((_QWORD *)this + 8) + 48LL);
        v71 = *((_QWORD *)this + 8);
        v42 = 296LL * *(unsigned int *)(v41 + 4 * (v39 + 85LL * v65) + 8);
        DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo((ADAPTER_DISPLAY *)v38, v39);
        v44 = *((_QWORD *)this + 8);
        v45 = *(_OWORD *)DisplayModeInfo;
        v46 = *((_DWORD *)DisplayModeInfo + 10);
        v47 = *((_OWORD *)DisplayModeInfo + 1);
        v88 = v46;
        v48 = *((_QWORD *)DisplayModeInfo + 4);
        LODWORD(DisplayModeInfo) = HIDWORD(*((_QWORD *)DisplayModeInfo + 3)) - 2;
        v87 = v48;
        v85 = v45;
        v86 = v47;
        if ( ((unsigned int)DisplayModeInfo & 0xFFFFFFFD) != 0 )
        {
          LODWORD(v85) = *(_DWORD *)(v44 + v42 + 208);
          v49 = *(_DWORD *)(v44 + v42 + 212);
        }
        else
        {
          LODWORD(v85) = *(_DWORD *)(v44 + v42 + 212);
          v49 = *(_DWORD *)(v44 + v42 + 208);
        }
        v50 = (ADAPTER_DISPLAY **)v75;
        DWORD1(v85) = v49;
        v51 = *(_QWORD *)v75;
        v52 = 4032LL * v39;
        v53 = *(_QWORD *)(*(_QWORD *)v75 + 128LL);
        *(_OWORD *)(v53 + v52 + 644) = v85;
        *(_OWORD *)(v53 + v52 + 660) = v47;
        *(_QWORD *)(v53 + v52 + 676) = v48;
        *(_DWORD *)(v53 + v52 + 684) = v46;
        *(_DWORD *)(*(_QWORD *)(v51 + 128) + v52 + 1104) = -1;
        v54 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(*v50, v39);
        if ( v54 < 0 )
        {
          WdLogSingleEntry4(
            7LL,
            v39,
            *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
            *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
            v54);
          WdLogGlobalForLineNumber = 2698;
        }
        if ( v66 || (v40 & v11[2]) != 0 && (v40 & v11[10]) == 0 )
        {
          Global = DXGGLOBAL::GetGlobal();
          do
          {
            v56 = _InterlockedIncrement((volatile signed __int32 *)Global + 344);
          }
          while ( !v56 );
          v57 = (ADAPTER_DISPLAY **)v75;
          *(_DWORD *)(v71 + v42 + 244) = v56;
          ADAPTER_DISPLAY::SetDisplayId(*v57, v39, v56);
          v18 = v74[0];
        }
        v58 = v71;
        if ( (v40 & v11[17]) != 0 )
        {
          *(_QWORD *)(v71 + v42 + 252) = 0LL;
        }
        v59 = *(_DWORD *)(v58 + v42 + 84);
        v69 = 0;
        v60 = (int)DmmGetTargetLinkTrainingStatus((PERESOURCE *)v18, v59, (enum _DXGK_CONNECTION_STATUS *)&v69) < 0;
        v61 = v71;
        if ( !v60 && v69 == 12 )
        {
          *(_DWORD *)(v71 + v42 + 248) = 259;
        }
        MonitorSetLastWireformatAndColorspace(
          (__int64)v18,
          *(_DWORD *)(v61 + v42 + 84),
          *(union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)(v61 + v42 + 260),
          *(enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)(v61 + v42 + 264));
        goto LABEL_71;
      }
LABEL_72:
      if ( ((v11[15] | v11[21]) & v40) != 0 )
      {
        ADAPTER_DISPLAY::InvalidateDisplayModeListCacheOnSource(*v37, v39);
        v37 = (PERESOURCE ***)v75;
      }
      v38 = *v37;
      if ( ++v39 >= *((_DWORD *)*v37 + 24) )
      {
        v9 = (volatile signed __int64 *)v70;
        goto LABEL_76;
      }
    }
    v11[3] |= v40 & *v11;
    CCD_TOPOLOGY::MarkPathsApplyFailure(
      this,
      (const struct _LUID *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 340LL * v65),
      v39,
      v11[v39 + 22]);
LABEL_71:
    v37 = (PERESOURCE ***)v75;
    goto LABEL_72;
  }
  WdLogSingleEntry5(
    2LL,
    v33,
    *((_QWORD *)this + 8),
    *(int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
    *(unsigned int *)(340LL * v65 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
    v67);
  WdLogGlobalForLineNumber = 2584;
  if ( v77[0] )
  {
    v79(v80, v33);
  }
  COREACCESS::~COREACCESS((COREACCESS *)v96);
  COREACCESS::~COREACCESS((COREACCESS *)v95);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v76);
LABEL_79:
  if ( v73 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
    KeLeaveCriticalRegion();
  }
LABEL_81:
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd64(v9 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v70 + 2), v70);
    }
    v18 = v74[0];
  }
  v62 = v67;
  if ( v93 )
  {
    lambda_fe0a1c8bb5d899668299a10802864297_::operator()((__int64)v92);
  }
  v63 = v18;
LABEL_88:
  DXGADAPTER::ReleaseReference(v63);
  return v62;
}

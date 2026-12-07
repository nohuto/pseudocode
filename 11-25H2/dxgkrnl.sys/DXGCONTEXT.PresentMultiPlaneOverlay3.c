/*
 * XREFs of ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay2@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY2@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     ?PresentMultiPlaneOverlay@DXGCONTEXT@@QEAAJPEBUD3DKMT_PRESENT_MULTIPLANE_OVERLAY@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAA@XZ
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?CheckDevicePresentSettings@DXGCONTEXT@@QEAAJHHHI@Z
 *     ?ConvertMPOThunkToLegacyPresentThunk@@YAXAEAU_D3DKMT_PRESENT@@AEAU_D3DKMT_PRESENT_RGNS@@PEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEBU_D3DKMT_MULTIPLANE_OVERLAY3@@@Z
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?DisplayOnlyPresent@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGALLOCATION@@IPEAU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?FlushScheduler@DXGDEVICE@@QEAAXW4DXGDEVICE_FLUSHSCHEDULER_REASON@@I_N@Z
 *     ?GetDDIEnabledPlanes@ADAPTER_DISPLAY@@QEAAXIPEAE@Z
 *     ?GetDisplayedAllMultiPlaneOverlays@DXGDEVICE@@QEAAXIPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsDirectFlipAllocationRequestedPinned@DXGDEVICE@@QEAAEPEBVDXGALLOCATION@@@Z
 *     ?IsHdrEnabled@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsMSRC110351_Enabled@@YAHXZ
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?Release@COREDEVICEACCESS@@QEAAXXZ
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 *     ?UpdateDisplayStateForFullWDDMDevice@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVDXGALLOCATIONREFERENCE@@PEAW4_D3DDDIFORMAT@@HI@Z
 *     ?UpdatePostComposition@@YAXIEIIPEAVADAPTER_DISPLAY@@@Z
 *     ?VidMmETWAllocationHandle@VIDMM_EXPORT@@QEAAPEAXPEAVVIDMM_GLOBAL@@I@Z
 *     ?VidMmIsAllocationPinned@VIDMM_EXPORT@@QEAA_NPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     InverseXformMPORect3
 *     McTemplateK0qqqpqddddddddddddqqqqqq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

__int64 __fastcall DXGCONTEXT::PresentMultiPlaneOverlay3(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGCONTEXT **a4)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  ADAPTER_RENDER *v8; // rcx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 VidPnSourceId; // rsi
  unsigned int v13; // r13d
  UINT PresentPlaneCount; // eax
  __int64 v15; // rsi
  int v17; // eax
  unsigned int v18; // ebx
  struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY_FLAGS::$0C0DBF3D833AEF0C1CBA798B5E28D5B2::$8C6F21D9FE8836A187EDBDD85607E321 Value; // eax
  __int64 v20; // rax
  const wchar_t *v21; // r9
  D3DKMT_MULTIPLANE_OVERLAY3 *v22; // r13
  __int64 v23; // rsi
  D3DKMT_HANDLE v24; // ebx
  unsigned int v25; // eax
  __int64 v26; // r8
  int v27; // ecx
  _EX_RUNDOWN_REF *v28; // rdx
  D3DKMT_HANDLE *pAllocationList; // rax
  int v30; // ecx
  __int64 v31; // rax
  const wchar_t *v32; // r9
  __int64 v33; // rax
  __int64 v34; // rax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  __int64 v36; // r9
  __int64 v37; // rbx
  const wchar_t *v38; // r9
  LONG v39; // r9d
  LONG v40; // r13d
  D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *pPostComposition; // rdx
  int left; // ecx
  LONG right; // r8d
  LONG bottom; // eax
  __m128i SrcRect; // xmm2
  __int64 v46; // rdx
  int v47; // r8d
  int v48; // ebx
  __int64 v49; // rcx
  D3DKMT_MULTIPLANE_OVERLAY3 *v50; // rax
  struct _D3DKMT_PLANE_SPECIFIC_INPUT_FLAGS::$390DB612F88C1DE2E40C850E65A6A89F::$1196FF6CE8067B2B35B898660F75E27E v51; // eax
  unsigned int v52; // r13d
  unsigned int v53; // edx
  __int64 v54; // rcx
  int v55; // eax
  struct DXGALLOCATIONREFERENCE *v56; // r9
  unsigned int v57; // ebx
  __int64 v58; // rax
  unsigned int v59; // esi
  unsigned int v60; // eax
  __int64 v61; // r8
  int v62; // ecx
  _EX_RUNDOWN_REF *v63; // rdx
  unsigned __int64 *v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r8
  unsigned int v67; // ebx
  bool v68; // zf
  const struct DXGALLOCATION *v69; // rdx
  int v70; // eax
  unsigned int *v71; // rax
  int v72; // eax
  __int64 v73; // rax
  int v74; // eax
  __int64 v75; // rbx
  int v76; // ecx
  int v77; // edx
  int v78; // ecx
  int v79; // edx
  int v80; // r8d
  int v81; // eax
  int v82; // eax
  int v83; // eax
  char v84; // r10
  unsigned int v85; // esi
  __int64 v86; // r8
  int v87; // r11d
  int v88; // r9d
  int v89; // edx
  _DWORD *v90; // rdx
  int v91; // edx
  int v92; // r8d
  int v93; // ecx
  __int64 v94; // rax
  char v95; // dl
  int v96; // r8d
  int v97; // ecx
  __int64 v98; // rax
  _EX_RUNDOWN_REF **v99; // rbx
  int v100; // ecx
  _DWORD *v101; // rbx
  __int64 v102; // rcx
  D3DDDI_HDR_METADATA_TYPE HDRMetaDataType; // r9d
  int v104; // r10d
  int v105; // r11d
  int v106; // esi
  __int64 v107; // r8
  __int64 v108; // rax
  __int64 v109; // rdx
  _DWORD *v110; // r9
  __int64 v111; // r8
  D3DDDI_FLIPINTERVAL_TYPE v112; // r12d
  __int64 v113; // rdx
  int v114; // ecx
  struct VIDSCH_SUBMIT_DATA_BASE *v115; // rbx
  int v116; // ecx
  int v117; // ecx
  int v118; // ecx
  int v119; // edx
  int v120; // eax
  int v121; // ecx
  UINT v122; // eax
  UINT v123; // ecx
  UINT v124; // eax
  UINT v125; // ecx
  UINT Duration; // eax
  D3DKMT_HANDLE hAdapter; // eax
  struct DXGGLOBAL *Global; // rax
  __int64 v129; // rdx
  UINT v130; // ecx
  D3DDDI_HDR_METADATA_TYPE v131; // edx
  __int32 v132; // edx
  _OWORD *pHDRMetaData; // rax
  _QWORD *v134; // rax
  __int64 v135; // rdx
  __int64 v136; // rcx
  int v137; // eax
  int v138; // eax
  int v139; // r15d
  const char *v140; // rdx
  int v141; // eax
  int v142; // eax
  int v143; // r9d
  int v144; // r8d
  char v145; // dl
  struct ADAPTER_DISPLAY *v146; // rax
  D3DKMT_MULTIPLANE_OVERLAY3 **ppPresentPlanes; // rax
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v148; // rbx
  struct _DXGKARG_PRESENT *v149; // [rsp+20h] [rbp-130h]
  __int64 v150; // [rsp+30h] [rbp-120h]
  __int64 v151; // [rsp+38h] [rbp-118h]
  __int64 v152; // [rsp+40h] [rbp-110h]
  int v153; // [rsp+B0h] [rbp-A0h]
  char v154; // [rsp+D0h] [rbp-80h]
  unsigned __int8 v155; // [rsp+D1h] [rbp-7Fh]
  unsigned __int8 v156; // [rsp+D2h] [rbp-7Eh]
  char v157; // [rsp+D3h] [rbp-7Dh]
  char v158; // [rsp+D4h] [rbp-7Ch]
  int v159; // [rsp+D8h] [rbp-78h]
  bool v160; // [rsp+DCh] [rbp-74h]
  unsigned int v161; // [rsp+E0h] [rbp-70h]
  int v162; // [rsp+E0h] [rbp-70h]
  char v163; // [rsp+E4h] [rbp-6Ch]
  int v164; // [rsp+E8h] [rbp-68h]
  unsigned int v165; // [rsp+ECh] [rbp-64h]
  __int32 v166; // [rsp+F0h] [rbp-60h]
  int v167; // [rsp+F4h] [rbp-5Ch]
  __int32 v168; // [rsp+F8h] [rbp-58h]
  LONG v169; // [rsp+FCh] [rbp-54h]
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v170; // [rsp+100h] [rbp-50h]
  __int64 v171; // [rsp+108h] [rbp-48h]
  int v172; // [rsp+118h] [rbp-38h]
  unsigned int v173; // [rsp+11Ch] [rbp-34h]
  char v174; // [rsp+11Ch] [rbp-34h]
  int v175; // [rsp+120h] [rbp-30h]
  __int64 v176; // [rsp+128h] [rbp-28h]
  signed int Width; // [rsp+128h] [rbp-28h]
  char v178; // [rsp+128h] [rbp-28h]
  _EX_RUNDOWN_REF **v179; // [rsp+130h] [rbp-20h]
  signed int Height; // [rsp+130h] [rbp-20h]
  char v181; // [rsp+130h] [rbp-20h]
  _EX_RUNDOWN_REF *v182; // [rsp+138h] [rbp-18h] BYREF
  __int64 v183; // [rsp+140h] [rbp-10h]
  __int64 v184; // [rsp+148h] [rbp-8h]
  COREDEVICEACCESS *v185; // [rsp+150h] [rbp+0h]
  struct VIDSCH_SUBMIT_DATA_BASE *v186[2]; // [rsp+158h] [rbp+8h] BYREF
  int v187; // [rsp+168h] [rbp+18h]
  int v188; // [rsp+16Ch] [rbp+1Ch]
  _EX_RUNDOWN_REF *v189; // [rsp+170h] [rbp+20h] BYREF
  _EX_RUNDOWN_REF *v190; // [rsp+178h] [rbp+28h] BYREF
  _EX_RUNDOWN_REF *v191; // [rsp+180h] [rbp+30h] BYREF
  __int64 v192; // [rsp+188h] [rbp+38h]
  struct DXGCONTEXT **v193; // [rsp+190h] [rbp+40h]
  __int128 v194; // [rsp+198h] [rbp+48h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v195; // [rsp+1A8h] [rbp+58h] BYREF
  struct _D3DKMT_PRESENT_RGNS v196; // [rsp+1D8h] [rbp+88h] BYREF
  struct DXGALLOCATIONREFERENCE *v197[5]; // [rsp+1F8h] [rbp+A8h] BYREF
  int v198; // [rsp+220h] [rbp+D0h]
  struct _DXGKARG_PRESENT v199; // [rsp+230h] [rbp+E0h] BYREF
  _D3DKMT_PRESENT v200; // [rsp+2E0h] [rbp+190h] BYREF
  enum _D3DDDIFORMAT v201[4]; // [rsp+8C0h] [rbp+770h] BYREF
  __int128 v202; // [rsp+8D0h] [rbp+780h]
  __int64 v203; // [rsp+8E0h] [rbp+790h]
  unsigned __int8 v204[16]; // [rsp+8E8h] [rbp+798h] BYREF

  v193 = a4;
  v5 = *((_QWORD *)this + 2);
  v185 = a3;
  v7 = *(_QWORD *)(v5 + 1896);
  v8 = *(ADAPTER_RENDER **)(v5 + 16);
  v9 = *(_DWORD *)(v7 + 444) & 0x100;
  v187 = v9;
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(v8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3289;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      3289LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = *((_QWORD *)this + 2);
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL);
  if ( (v11 || !v9) && *(_QWORD *)(v10 + 1896) != v11 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3290;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(!GetRenderAdapter() && IsIndirectDisplayDevice) || (GetDisplayAdapter() == GetRenderAdapter())",
      3290LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_BYTE *)this + 439) = 1;
  VidPnSourceId = a2->VidPnSourceId;
  v170 = a2->VidPnSourceId;
  if ( v9 )
  {
    v13 = 1;
  }
  else
  {
    v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 2992LL);
  }
  PresentPlaneCount = a2->PresentPlaneCount;
  v165 = v13;
  if ( PresentPlaneCount > v13 )
  {
    LODWORD(v15) = -1073741811;
    WdLogSingleEntry3(3LL, PresentPlaneCount, v13, -1073741811LL);
    WdLogGlobalForLineNumber = 3307;
    return (unsigned int)v15;
  }
  if ( !v9 )
  {
    v17 = DXGCONTEXT::CheckDevicePresentSettings((DXGDEVICE **)this, 1, 0, 1, VidPnSourceId);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry3(3LL, v17, (__int64)this, VidPnSourceId);
      WdLogGlobalForLineNumber = 3326;
      return v18;
    }
    if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 4 * VidPnSourceId + 1240) & 0x200) == 0 )
    {
      v18 = -1071775719;
      WdLogSingleEntry3(3LL, -1071775719LL, (__int64)this, VidPnSourceId);
      WdLogGlobalForLineNumber = 3335;
      return v18;
    }
  }
  Value = (struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY_FLAGS::$0C0DBF3D833AEF0C1CBA798B5E28D5B2::$8C6F21D9FE8836A187EDBDD85607E321)a2->Flags.Value;
  if ( (*(_BYTE *)&Value & 3) == 0 )
  {
    goto LABEL_48;
  }
  if ( a2->PresentPlaneCount > 1 )
  {
    LODWORD(v15) = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 3350;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkPresentMultiPlaneOverlay doesn't support Stereo on more than 1 plane. Context 0x%I64x, Returning 0x%I64x",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v15;
  }
  if ( (a2->Flags.Value & 3) == 3 )
  {
    WdLogSingleEntry0(2LL);
    v20 = 3357LL;
    v21 = L"FlipStereoTemporaryMono and FlipStereo cannot be set together. STATUS_INVALID_PARAMETER";
LABEL_24:
    WdLogGlobalForLineNumber = v20;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v20, 0LL, 0LL, 0LL, 0LL);
    return -1073741811LL;
  }
  if ( (*(_BYTE *)&Value & 6) == 6 )
  {
    WdLogSingleEntry0(2LL);
    v20 = 3363LL;
    v21 = L"FlipStereoTemporaryMono cannot be used with FlipStereoPreferRight. STATUS_INVALID_PARAMETER";
    goto LABEL_24;
  }
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v182, 0LL);
  v22 = *a2->ppPresentPlanes;
  v23 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  v24 = *v22->pAllocationList;
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v23 + 248));
  v25 = (v24 >> 6) & 0xFFFFFF;
  if ( v25 >= *(_DWORD *)(v23 + 296) )
  {
    goto LABEL_35;
  }
  v26 = *(_QWORD *)(v23 + 280);
  if ( ((v24 >> 25) & 0x60) != (*(_BYTE *)(v26 + 16LL * v25 + 8) & 0x60) )
  {
    goto LABEL_35;
  }
  if ( (*(_DWORD *)(v26 + 16LL * v25 + 8) & 0x2000) != 0 )
  {
    goto LABEL_35;
  }
  v27 = *(_DWORD *)(v26 + 16LL * v25 + 8) & 0x1F;
  if ( !v27 )
  {
    goto LABEL_35;
  }
  if ( v27 != 5 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_35:
    v28 = 0LL;
    goto LABEL_36;
  }
  v28 = *(_EX_RUNDOWN_REF **)(v26 + 16LL * v25);
LABEL_36:
  DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v189, v28);
  _InterlockedDecrement((volatile signed __int32 *)(v23 + 264));
  ExReleasePushLockSharedEx((PULONG_PTR)(v23 + 248), 0);
  KeLeaveCriticalRegion();
  DXGALLOCATIONREFERENCE::MoveAssign(&v182, &v189);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v189);
  if ( !v182 )
  {
    LODWORD(v15) = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, *v22->pAllocationList);
    pAllocationList = v22->pAllocationList;
    WdLogGlobalForLineNumber = 3374;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"ret = 0x%I64x Context 0x%I64x: Invalid allocation handle for plane 0 specified: 0x%I64x",
      -1073741811LL,
      (__int64)this,
      *pAllocationList,
      0LL,
      0LL);
LABEL_38:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v182);
    return (unsigned int)v15;
  }
  if ( (*(_DWORD *)(v182[6].Count + 4) & 0x1000) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3381;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"FlipStereoTemporaryMono and FlipStereo can only be used with stereo primary allocations. STATUS_INVALID_PARAMETER",
      3381LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v15) = -1073741811;
    goto LABEL_38;
  }
  v30 = *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(
                      *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                      a2->VidPnSourceId)
        + 10);
  if ( (v30 & 0x10) == 0 )
  {
    WdLogSingleEntry0(2LL);
    v31 = 3388LL;
    v32 = L"Stereo flag is set but the current display mode does not support stereo. STATUS_GRAPHICS_PRESENT_MODE_CHANGED";
LABEL_46:
    WdLogGlobalForLineNumber = v31;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v32, v31, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v15) = -1071775739;
    goto LABEL_38;
  }
  if ( (a2->Flags.Value & 2) != 0 && (v30 & 0x20) == 0 )
  {
    WdLogSingleEntry0(2LL);
    v31 = 3394LL;
    v32 = L"FlipStereoTemporaryMono flag is set but the current display mode does not support it. STATUS_GRAPHICS_PRESENT_MODE_CHANGED";
    goto LABEL_46;
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v182);
  LODWORD(VidPnSourceId) = v170;
  v13 = v165;
LABEL_48:
  v197[0] = 0LL;
  v198 = 0;
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::AllocateElements((__int64 *)v197, a2->ContextCount * v13);
  if ( !v197[0] )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 3406;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for MPO allocation references",
      3406LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v15) = -1073741801;
    goto LABEL_304;
  }
  DXGDEVICE::GetDisplayedAllMultiPlaneOverlays(
    *((DXGDEVICE **)this + 2),
    VidPnSourceId,
    (_EX_RUNDOWN_REF **)v197[0],
    v13);
  v33 = *((_QWORD *)this + 2);
  v192 = *(_QWORD *)v197[0];
  ADAPTER_DISPLAY::GetDDIEnabledPlanes(*(ADAPTER_DISPLAY **)(*(_QWORD *)(v33 + 1896) + 3168LL), VidPnSourceId, v204);
  v203 = 0LL;
  v34 = *((_QWORD *)this + 2);
  *(_OWORD *)v201 = 0LL;
  v202 = 0LL;
  if ( !ADAPTER_RENDER::IsMultiPlaneOverlaySupported(*(ADAPTER_RENDER **)(v34 + 16))
    || (v157 = 0,
        *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
  {
    v157 = 1;
  }
  DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                      *(ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL),
                      VidPnSourceId);
  if ( !DisplayModeInfo )
  {
    v36 = (unsigned int)VidPnSourceId;
    v37 = (unsigned int)VidPnSourceId;
    v15 = -1073741811LL;
    WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v36);
    v152 = 0LL;
    v38 = L"ret = 0x%I64x Context 0x%I64x Failed to obtain display mode, VidPnSourceId 0x%I64x";
    v151 = 0LL;
    v150 = v37;
    WdLogGlobalForLineNumber = 3435;
LABEL_55:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v38, v15, (__int64)this, v150, v151, v152);
    goto LABEL_304;
  }
  v39 = *(_DWORD *)DisplayModeInfo;
  v40 = *((_DWORD *)DisplayModeInfo + 1);
  pPostComposition = a2->pPostComposition;
  v183 = 0LL;
  v166 = v40;
  v172 = 0;
  v168 = 0;
  v169 = v39;
  v158 = 0;
  v167 = 0;
  if ( pPostComposition )
  {
    if ( pPostComposition->Flags.Value )
    {
      LODWORD(v15) = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, pPostComposition->Flags.Value, -1073741811LL);
      WdLogGlobalForLineNumber = 3450;
      goto LABEL_304;
    }
    if ( pPostComposition->Rotation != D3DDDI_ROTATION_IDENTITY )
    {
      LODWORD(v15) = -1073741811;
      WdLogSingleEntry3(3LL, (__int64)this, pPostComposition->Rotation, -1073741811LL);
      WdLogGlobalForLineNumber = 3456;
      goto LABEL_304;
    }
    if ( pPostComposition->SrcRect.left >= pPostComposition->SrcRect.right
      || pPostComposition->SrcRect.top >= pPostComposition->SrcRect.bottom )
    {
      LODWORD(v15) = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 3462;
      goto LABEL_304;
    }
    left = pPostComposition->DstRect.left;
    right = pPostComposition->DstRect.right;
    if ( left >= right || (bottom = pPostComposition->DstRect.bottom, pPostComposition->DstRect.top >= bottom) )
    {
      LODWORD(v15) = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 3468;
      goto LABEL_304;
    }
    if ( left < 0 || v39 < right || pPostComposition->DstRect.top < 0 || v40 < bottom )
    {
      LODWORD(v15) = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 3474;
      goto LABEL_304;
    }
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3097LL) || v157 )
    {
      LODWORD(v15) = -1073741811;
      WdLogSingleEntry2(3LL, -1073741811LL, (__int64)this);
      WdLogGlobalForLineNumber = 3485;
      goto LABEL_304;
    }
    SrcRect = (__m128i)pPostComposition->SrcRect;
    v46 = *(_QWORD *)&pPostComposition->SrcRect.right;
    v47 = _mm_cvtsi128_si32(SrcRect);
    v169 = v46;
    v172 = v47;
    if ( v47 || (_DWORD)v46 != v39 || SrcRect.m128i_i32[1] || HIDWORD(v46) != v40 )
    {
      v48 = 0;
      v166 = SrcRect.m128i_i32[3];
      v164 = -1;
      v167 = v46 - v47;
      v183 = (unsigned int)(HIDWORD(v46) - SrcRect.m128i_i32[1]);
      v158 = 1;
      v155 = 0;
      v156 = 0;
      v154 = 0;
      v159 = 1;
      v163 = 0;
      v168 = SrcRect.m128i_i32[1];
    }
    else
    {
      v48 = 0;
      v164 = -1;
      v166 = SrcRect.m128i_i32[3];
      v168 = SrcRect.m128i_i32[1];
      v155 = 0;
      v156 = 0;
      v154 = 0;
      v159 = 1;
      v163 = 0;
    }
  }
  else
  {
    v164 = -1;
    v48 = 0;
    v155 = 0;
    v156 = 0;
    v154 = 0;
    v159 = 1;
    v163 = 0;
    v158 = 0;
    v167 = 0;
    LODWORD(v183) = 0;
    if ( v157 )
    {
      v49 = a2->PresentPlaneCount;
      if ( (_DWORD)v49 != 1 )
      {
        v15 = -1073741811LL;
        WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, (unsigned int)v49);
        v152 = 0LL;
        v38 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and 0x%I64x planes are specified";
        v151 = 0LL;
        v150 = a2->PresentPlaneCount;
        WdLogGlobalForLineNumber = 3519;
        goto LABEL_55;
      }
      v50 = *a2->ppPresentPlanes;
      if ( v50->LayerIndex
        || (v51 = (struct _D3DKMT_PLANE_SPECIFIC_INPUT_FLAGS::$390DB612F88C1DE2E40C850E65A6A89F::$1196FF6CE8067B2B35B898660F75E27E)v50->InputFlags.Value,
            v158 = 0,
            v167 = 0,
            LODWORD(v183) = 0,
            (*(_BYTE *)&v51 & 1) == 0) )
      {
        v15 = -1073741811LL;
        WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v49);
        v38 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and plane 0 is not enabled";
        v152 = 0LL;
        v151 = 0LL;
        v150 = a2->PresentPlaneCount;
        WdLogGlobalForLineNumber = 3528;
        goto LABEL_55;
      }
    }
  }
  v175 = 0;
  v160 = *(int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3052LL) >= 3000
      || *((_BYTE *)DXGGLOBAL::GetGlobal() + 304880);
  v52 = 0;
  if ( a2->PresentPlaneCount )
  {
    while ( 1 )
    {
      v53 = v165;
      v15 = (__int64)a2->ppPresentPlanes[v52];
      v171 = v15;
      v54 = *(unsigned int *)v15;
      v161 = v54;
      if ( (unsigned int)v54 >= v165 )
      {
        LODWORD(v15) = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, (unsigned int)v54, -1073741811LL);
        WdLogGlobalForLineNumber = 3550;
        goto LABEL_304;
      }
      _mm_lfence();
      if ( ((1 << v54) & v48) != 0 )
      {
        LODWORD(v15) = -1073741811;
        WdLogSingleEntry3(3LL, (__int64)this, (unsigned int)v54, -1073741811LL);
        WdLogGlobalForLineNumber = 3557;
        goto LABEL_304;
      }
      v55 = *(_DWORD *)(v15 + 4);
      v188 = (1 << v54) | v48;
      if ( (v55 & 1) != 0 )
      {
        v56 = v197[0];
        if ( *((_QWORD *)v197[0] + v54) || v204[v54] )
        {
          ++v155;
        }
        else
        {
          ++v156;
        }
        v57 = 0;
        if ( *(_DWORD *)(v15 + 16) )
        {
          while ( 1 )
          {
            v176 = (unsigned int)v54 + v53 * v57;
            v179 = (_EX_RUNDOWN_REF **)((char *)v56 + 8 * v176);
            v58 = *(_QWORD *)(v15 + 24);
            v184 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
            v59 = *(_DWORD *)(v58 + 4LL * v57);
            DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v184 + 248));
            v60 = (v59 >> 6) & 0xFFFFFF;
            if ( v60 >= *(_DWORD *)(v184 + 296) )
            {
              goto LABEL_106;
            }
            v61 = *(_QWORD *)(v184 + 280);
            if ( ((v59 >> 25) & 0x60) != (*(_BYTE *)(v61 + 16LL * v60 + 8) & 0x60) )
            {
              goto LABEL_106;
            }
            if ( (*(_DWORD *)(v61 + 16LL * v60 + 8) & 0x2000) != 0 )
            {
              goto LABEL_106;
            }
            v62 = *(_DWORD *)(v61 + 16LL * v60 + 8) & 0x1F;
            if ( !v62 )
            {
              goto LABEL_106;
            }
            if ( v62 != 5 )
            {
              break;
            }
            v63 = *(_EX_RUNDOWN_REF **)(v61 + 16LL * v60);
LABEL_107:
            DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v190, v63);
            v64 = (unsigned __int64 *)(v184 + 248);
            _InterlockedDecrement((volatile signed __int32 *)(v184 + 264));
            ExReleasePushLockSharedEx(v64, 0);
            KeLeaveCriticalRegion();
            DXGALLOCATIONREFERENCE::MoveAssign(v179, &v190);
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v190);
            v56 = v197[0];
            v65 = *((_QWORD *)v197[0] + v176);
            if ( !v65 )
            {
              LODWORD(v15) = -1073741811;
              WdLogSingleEntry3(
                3LL,
                -1073741811LL,
                (__int64)this,
                *(unsigned int *)(*(_QWORD *)(v171 + 24) + 4LL * v57));
              WdLogGlobalForLineNumber = 3587;
              goto LABEL_304;
            }
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 16LL) + 16LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                           + 16LL) )
            {
              LODWORD(v15) = -1073741811;
              WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v65, -1073741811LL);
              WdLogGlobalForLineNumber = 3596;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                *((_QWORD *)this + 2),
                *((_QWORD *)v197[0] + v161 + v165 * v57),
                -1073741811LL,
                0LL,
                0LL);
              goto LABEL_304;
            }
            v15 = v171;
            ++v57;
            LODWORD(v54) = v161;
            v53 = v165;
            if ( v57 >= *(_DWORD *)(v171 + 16) )
            {
              goto LABEL_110;
            }
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_106:
          v63 = 0LL;
          goto LABEL_107;
        }
LABEL_110:
        v67 = v161;
        if ( (unsigned int)IsMSRC110351_Enabled() && !*((_QWORD *)v197[0] + v161) )
        {
          LODWORD(v15) = -1073741811;
          WdLogSingleEntry3(3LL, -1073741811LL, (__int64)this, v161);
          WdLogGlobalForLineNumber = 3612;
LABEL_304:
          PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 *)v197);
          return (unsigned int)v15;
        }
        _mm_lfence();
        v68 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL) + 4LL) & 0x2000) == 0;
        _mm_lfence();
        if ( v68 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL) + 4LL) & 0xB) != 0 )
          {
            _mm_lfence();
            v72 = v164;
            if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL) + 4LL) & 1) != 0 )
            {
              v72 = v161;
            }
            v164 = v72;
          }
          else if ( !v187 || (a2->Flags.Value & 0x400) == 0 )
          {
            _mm_lfence();
            v71 = *(unsigned int **)(v15 + 24);
            v15 = -1073741811LL;
            WdLogSingleEntry5(
              2LL,
              -1073741811LL,
              (__int64)this,
              *((_QWORD *)v197[0] + v161),
              *(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL),
              *v71);
            v38 = L"0x%I64x 0x%I64x Source of Flip must be primary 0x%I64x 0x%I64x 0x%I64x";
            WdLogGlobalForLineNumber = 3709;
            v152 = **(unsigned int **)(v171 + 24);
            v151 = *(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL);
            v150 = *((_QWORD *)v197[0] + v161);
            goto LABEL_55;
          }
        }
        else
        {
          v69 = (const struct DXGALLOCATION *)*((_QWORD *)v197[0] + v161);
          if ( (*(_DWORD *)(*((_QWORD *)v69 + 6) + 4LL) & 0x20) == 0 )
          {
            if ( !DXGDEVICE::IsDirectFlipAllocationRequestedPinned(*((DXGDEVICE **)this + 2), v69) )
            {
              _mm_lfence();
              WdLogSingleEntry5(
                4LL,
                -1071775739LL,
                (__int64)this,
                *((_QWORD *)v197[0] + v161),
                *(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL),
                **(unsigned int **)(v15 + 24));
              WdLogGlobalForLineNumber = 3645;
              goto LABEL_228;
            }
            _mm_lfence();
            if ( (unsigned __int8)VIDMM_EXPORT::VidMmIsAllocationPinned(
                                    *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                    *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                                    *(struct VIDMM_MULTI_ALLOC **)(*((_QWORD *)v197[0] + v161) + 24LL)) )
            {
              v67 = v161;
            }
            else
            {
              _mm_lfence();
              MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3052LL),
                0,
                (__int64)"DFlip allocation unpinned");
              v67 = v161;
              v70 = VIDMM_EXPORT::VidMmPinAllocation(
                      *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                      *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                      *(struct VIDMM_MULTI_ALLOC **)(*((_QWORD *)v197[0] + v161) + 24LL),
                      0LL,
                      0LL,
                      0LL,
                      0LL);
              v66 = v70;
              if ( v70 < 0 )
              {
                _mm_lfence();
                WdLogSingleEntry4(
                  4LL,
                  *((_QWORD *)v197[0] + v161),
                  *(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL),
                  **(unsigned int **)(v15 + 24),
                  v70);
                WdLogGlobalForLineNumber = 3676;
LABEL_228:
                LODWORD(v15) = -1071775720;
                goto LABEL_304;
              }
            }
          }
        }
        _mm_lfence();
        memset(&v195, 0, sizeof(v195));
        v73 = *((_QWORD *)this + 2);
        v195.hAllocation = *(HANDLE *)(*(_QWORD *)(*((_QWORD *)v197[0] + v67) + 48LL) + 16LL);
        v74 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(v73 + 16), &v195, v66);
        v15 = v74;
        if ( v74 < 0 )
        {
          _mm_lfence();
          WdLogSingleEntry4(
            2LL,
            v74,
            (__int64)this,
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v197[0] + v67) + 48LL) + 16LL),
            *((_QWORD *)v197[0] + v67));
          v152 = 0LL;
          WdLogGlobalForLineNumber = 3722;
          v38 = L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed 0x%I64x 0x%I64x";
          v151 = *((_QWORD *)v197[0] + v161);
          v150 = *(_QWORD *)(*(_QWORD *)(v151 + 48) + 16LL);
          goto LABEL_55;
        }
        v201[v67] = v195.Format;
        v75 = *(_QWORD *)(v171 + 48);
        v76 = *(_DWORD *)(v75 + 4);
        v77 = *(_DWORD *)(v75 + 12);
        if ( v76 >= v77 || *(_DWORD *)(v75 + 8) >= *(_DWORD *)(v75 + 16) )
        {
          v15 = -1073741811LL;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
          WdLogGlobalForLineNumber = 3734;
          goto LABEL_242;
        }
        Width = v195.Width;
        Height = v195.Height;
        if ( v76 < 0 || (int)v195.Width < v77 || *(int *)(v75 + 8) < 0 || (int)v195.Height < *(_DWORD *)(v75 + 16) )
        {
          v15 = -1073741811LL;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
          WdLogGlobalForLineNumber = 3742;
          goto LABEL_240;
        }
        v78 = *(_DWORD *)(v75 + 36);
        v79 = *(_DWORD *)(v75 + 44);
        if ( v78 >= v79 || *(_DWORD *)(v75 + 40) >= *(_DWORD *)(v75 + 48) )
        {
          v15 = -1073741811LL;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
          v152 = 0LL;
          v38 = L"ret = 0x%I64x Context 0x%I64x Clip rect is invalid, index 0x%I64x";
          v151 = 0LL;
          v150 = v52;
          WdLogGlobalForLineNumber = 3753;
          goto LABEL_55;
        }
        v80 = *(_DWORD *)(v75 + 20);
        if ( v80 >= *(_DWORD *)(v75 + 28) || *(_DWORD *)(v75 + 24) >= *(_DWORD *)(v75 + 32) )
        {
          v15 = -1073741811LL;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
          v152 = 0LL;
          v38 = L"ret = 0x%I64x Context 0x%I64x Destination rect is invalid, index 0x%I64x";
          v151 = 0LL;
          v150 = v52;
          WdLogGlobalForLineNumber = 3760;
          goto LABEL_55;
        }
        if ( v172 > v78 || v169 < v79 || v168 > *(_DWORD *)(v75 + 40) || v166 < *(_DWORD *)(v75 + 48) )
        {
          LODWORD(v15) = -1073741811;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
          WdLogGlobalForLineNumber = 3767;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ret = 0x%I64x Context 0x%I64x Clip rect is outside of virtual mode rect, index 0x%I64x",
            -1073741811LL,
            (__int64)this,
            v52,
            0LL,
            0LL);
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            (unsigned __int16)*(_DWORD *)(*(_QWORD *)(v171 + 48) + 48LL),
            (unsigned __int16)*(_DWORD *)(*(_QWORD *)(v171 + 48) + 48LL) | (*(_DWORD *)(*(_QWORD *)(v171 + 48) + 44LL) << 16),
            (unsigned __int16)v166 | (v169 << 16),
            (__int64)"ClipRect outside VirtualModeRect");
          goto LABEL_304;
        }
        if ( v80 > v78
          || *(_DWORD *)(v75 + 28) < v79
          || *(_DWORD *)(v75 + 24) > *(_DWORD *)(v75 + 40)
          || *(_DWORD *)(v75 + 32) < *(_DWORD *)(v75 + 48) )
        {
          LODWORD(v15) = -1073741811;
          WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
          WdLogGlobalForLineNumber = 3783;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"ret = 0x%I64x Context 0x%I64x Clip rect is outside of destination rect, index 0x%I64x",
            -1073741811LL,
            (__int64)this,
            v52,
            0LL,
            0LL);
          v110 = *(_DWORD **)(v171 + 48);
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            (unsigned __int16)v110[12],
            (unsigned __int16)v110[12] | (v110[11] << 16),
            (unsigned __int16)v110[8] | (v110[7] << 16),
            (__int64)"ClipRect outside DestRect");
          goto LABEL_304;
        }
        v81 = *(_DWORD *)(v75 + 52);
        if ( v81 )
        {
          v82 = v81 - 1;
          if ( v82 )
          {
            v83 = v82 - 1;
            if ( v83 )
            {
              if ( (unsigned int)(v83 - 1) >= 2 )
              {
                v15 = -1073741811LL;
                WdLogSingleEntry4(2LL, -1073741811LL, (__int64)this, v52, *(int *)(v75 + 52));
                v152 = 0LL;
                v38 = L"ret = 0x%I64x Context 0x%I64x rotation is not valid, index 0x%I64x, rotation 0xI64x";
                WdLogGlobalForLineNumber = 3818;
                v151 = *(int *)(*(_QWORD *)(v171 + 48) + 52LL);
                v150 = v52;
                goto LABEL_55;
              }
            }
          }
        }
        else
        {
          *(_DWORD *)(v75 + 52) = 1;
        }
        v84 = 1;
        v173 = *(_DWORD *)(v75 + 60);
        v85 = 0;
        if ( v173 )
        {
          while ( v84 )
          {
            v86 = *(_QWORD *)(v75 + 64);
            v87 = *(_DWORD *)(v86 + 16LL * v85);
            v88 = *(_DWORD *)(v86 + 16LL * v85 + 8);
            if ( v87 >= v88 || *(_DWORD *)(v86 + 16LL * v85 + 4) >= *(_DWORD *)(v86 + 16LL * v85 + 12) )
            {
              v89 = v159;
              v84 = 0;
            }
            else
            {
              v89 = v159;
            }
            if ( *(_DWORD *)(v75 + 4) > v87
              || *(_DWORD *)(v75 + 12) < v88
              || *(_DWORD *)(v75 + 8) > *(_DWORD *)(v86 + 16LL * v85 + 4)
              || *(_DWORD *)(v75 + 16) < *(_DWORD *)(v86 + 16LL * v85 + 12) )
            {
              v159 = v89;
              v84 = 0;
            }
            if ( ++v85 >= v173 )
            {
              if ( v84 )
              {
                goto LABEL_166;
              }
              break;
            }
          }
          *(_DWORD *)(v75 + 60) = 0;
        }
LABEL_166:
        v15 = v171;
        if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3066LL) )
        {
          v90 = *(_DWORD **)(v171 + 48);
          if ( v90[5] != v90[9] || v90[7] != v90[11] || v90[6] != v90[10] || v90[8] != v90[12] )
          {
            v194 = 0LL;
            InverseXformMPORect3((unsigned int *)&v194, v90, v90 + 9);
            *(_OWORD *)(v75 + 4) = v194;
            *(_OWORD *)(v75 + 20) = *(_OWORD *)(*(_QWORD *)(v171 + 48) + 36LL);
            v91 = *(_DWORD *)(v75 + 4);
            v92 = *(_DWORD *)(v75 + 12);
            if ( v91 >= v92 || *(_DWORD *)(v75 + 8) >= *(_DWORD *)(v75 + 16) )
            {
              v15 = -1073741811LL;
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
              WdLogGlobalForLineNumber = 3862;
LABEL_242:
              v152 = 0LL;
              v38 = L"ret = 0x%I64x Context 0x%I64x Source rect is invalid, index 0x%I64x";
              v151 = 0LL;
              v150 = v52;
              goto LABEL_55;
            }
            v93 = *(_DWORD *)(v75 + 20);
            if ( v93 >= *(_DWORD *)(v75 + 28) || *(_DWORD *)(v75 + 24) >= *(_DWORD *)(v75 + 32) )
            {
              v15 = -1073741811LL;
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
              v152 = 0LL;
              v38 = L"ret = 0x%I64x Context 0x%I64x Dest rect is invalid, index 0x%I64x";
              v151 = 0LL;
              v150 = v52;
              WdLogGlobalForLineNumber = 3869;
              goto LABEL_55;
            }
            if ( v91 < 0 || Width < v92 || *(int *)(v75 + 8) < 0 || Height < *(_DWORD *)(v75 + 16) )
            {
              v15 = -1073741811LL;
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
              WdLogGlobalForLineNumber = 3876;
LABEL_240:
              v152 = 0LL;
              v38 = L"ret = 0x%I64x Context 0x%I64x Source rect is outside of allocation rect, index 0x%I64x";
              v151 = 0LL;
              v150 = v52;
              goto LABEL_55;
            }
            if ( v172 > v93
              || v169 < *(_DWORD *)(v75 + 28)
              || v168 > *(_DWORD *)(v75 + 24)
              || v166 < *(_DWORD *)(v75 + 32) )
            {
              v15 = -1073741811LL;
              WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, v52);
              v152 = 0LL;
              v38 = L"ret = 0x%I64x Context 0x%I64x Dest rect is outside of screen rect, index 0x%I64x";
              v151 = 0LL;
              v150 = v52;
              WdLogGlobalForLineNumber = 3883;
              goto LABEL_55;
            }
          }
        }
        if ( !v161 )
        {
          if ( v192 )
          {
            v94 = *(_QWORD *)(v192 + 48);
            if ( _bittest((const signed __int32 *)(*(_QWORD *)(*(_QWORD *)v197[0] + 48LL) + 4LL), 0xDu) )
            {
              if ( !_bittest((const signed __int32 *)(v94 + 4), 0xDu) )
              {
                v163 = 1;
              }
            }
            else
            {
              v95 = v163;
              if ( _bittest((const signed __int32 *)(v94 + 4), 0xDu) )
              {
                v95 = 1;
              }
              v163 = v95;
            }
          }
          v96 = *(_DWORD *)(v75 + 12) - *(_DWORD *)(v75 + 4);
          if ( (*(_DWORD *)(v75 + 28) - *(_DWORD *)(v75 + 20) != v96
             || *(_DWORD *)(v75 + 32) - *(_DWORD *)(v75 + 24) != *(_DWORD *)(v75 + 16) - *(_DWORD *)(v75 + 8))
            && *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3018LL) )
          {
            LODWORD(v183) = *(_DWORD *)(v75 + 16) - *(_DWORD *)(v75 + 8);
            v158 = 1;
            v167 = v96;
          }
        }
        if ( v157 )
        {
          v97 = *(_DWORD *)(v75 + 20);
          if ( v97 != *(_DWORD *)(v75 + 4)
            || *(_DWORD *)(v75 + 28) != *(_DWORD *)(v75 + 12)
            || *(_DWORD *)(v75 + 24) != *(_DWORD *)(v75 + 8)
            || *(_DWORD *)(v75 + 32) != *(_DWORD *)(v75 + 16)
            || v97 != *(_DWORD *)(v75 + 36)
            || *(_DWORD *)(v75 + 28) != *(_DWORD *)(v75 + 44)
            || *(_DWORD *)(v75 + 24) != *(_DWORD *)(v75 + 40)
            || *(_DWORD *)(v75 + 32) != *(_DWORD *)(v75 + 48) )
          {
            v15 = -1073741811LL;
            WdLogSingleEntry2(2LL, -1073741811LL, (__int64)this);
            WdLogGlobalForLineNumber = 3923;
            v152 = 0LL;
            v38 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and Source/Dest/Clip r"
                   "ects are not identical";
            v151 = 0LL;
            v150 = 0LL;
            goto LABEL_55;
          }
          v98 = *(_QWORD *)(v171 + 48);
          if ( *(_DWORD *)(v98 + 52) != 1 )
          {
            v15 = -1073741811LL;
            WdLogSingleEntry3(2LL, -1073741811LL, (__int64)this, *(unsigned int *)(v98 + 52));
            v152 = 0LL;
            v38 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and rotation 0x%I64x is specified";
            v151 = 0LL;
            WdLogGlobalForLineNumber = 3932;
            v150 = *(unsigned int *)(*(_QWORD *)(v171 + 48) + 52LL);
            goto LABEL_55;
          }
          _mm_lfence();
          if ( v170 != ((*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL) + 4LL) >> 6) & 0xF) )
          {
            _mm_lfence();
            v15 = -1073741811LL;
            WdLogSingleEntry4(
              2LL,
              -1073741811LL,
              (__int64)this,
              v170,
              (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL) + 4LL) >> 6) & 0xF);
            v38 = L"0x%I64x Context 0x%I64x PresentMPO fails because the driver doesn't support MPO and VidPnSourceId (0x%"
                   "I64x) doesn't match the surface VidPnSOurceId (0x%I64x)";
            WdLogGlobalForLineNumber = 3941;
            v152 = 0LL;
            v151 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v197[0] + v161) + 48LL) + 4LL) >> 6) & 0xF;
            v150 = v170;
            goto LABEL_55;
          }
        }
      }
      else
      {
        v99 = (_EX_RUNDOWN_REF **)((char *)v197[0] + 8 * v54);
        if ( *v99 || v204[v54] )
        {
          ++v154;
        }
        DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v191, 0LL);
        DXGALLOCATIONREFERENCE::MoveAssign(v99, &v191);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v191);
      }
      if ( (*(_DWORD *)(v15 + 4) & 1) != 0 || v160 )
      {
        v100 = *(_DWORD *)(v15 + 8);
        if ( v100 )
        {
          if ( v100 != 1 )
          {
            v111 = *(int *)(v15 + 8);
            LODWORD(v15) = -1073741811;
            WdLogSingleEntry3(3LL, (__int64)this, v111, -1073741811LL);
            WdLogGlobalForLineNumber = 3979;
            goto LABEL_304;
          }
          v175 = 1;
        }
      }
      if ( bTracingEnabled )
      {
        v101 = *(_DWORD **)(v15 + 48);
        v102 = v171;
        HDRMetaDataType = a2->HDRMetaDataType;
        v181 = HDRMetaDataType;
        v104 = v101[18];
        v105 = v101[14];
        v106 = v101[20];
        v162 = v101[13];
        LODWORD(v184) = *v101;
        v178 = v104;
        v174 = v105;
        v107 = **(unsigned int **)(v171 + 24);
        if ( (_DWORD)v107 )
        {
          v108 = VIDMM_EXPORT::VidMmETWAllocationHandle(
                   *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                   *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
                   v107);
          LOBYTE(HDRMetaDataType) = v181;
          v109 = v108;
          LOBYTE(v104) = v178;
          LOBYTE(v105) = v174;
          v102 = v171;
        }
        else
        {
          v109 = 0LL;
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
        {
          McTemplateK0qqqpqddddddddddddqqqqqq_EtwWriteTransfer(
            *(_DWORD *)(v102 + 4) & 1,
            v109,
            v107,
            v170,
            *(_DWORD *)v171,
            *(_BYTE *)(v102 + 4) & 1,
            v109,
            v184,
            v101[1],
            v101[3],
            v101[2],
            v101[4],
            v101[5],
            v101[7],
            v101[6],
            v101[8],
            v101[9],
            v101[11],
            v101[10],
            v101[12],
            v162,
            v105,
            v153,
            v104,
            HDRMetaDataType,
            v106);
        }
      }
      if ( ++v52 >= a2->PresentPlaneCount )
      {
        if ( !v175 )
        {
          break;
        }
LABEL_251:
        v112 = v159;
        goto LABEL_252;
      }
      v48 = v188;
    }
  }
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3097LL) )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 4013;
    goto LABEL_251;
  }
  v112 = D3DDDI_FLIPINTERVAL_IMMEDIATE;
LABEL_252:
  if ( !v156 && !v155 && !v154 )
  {
    WdLogSingleEntry2(4LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 4024;
LABEL_256:
    LODWORD(v15) = 0;
    goto LABEL_304;
  }
  memset(&v199, 0, sizeof(v199));
  v113 = *((_QWORD *)this + 2);
  v114 = 4;
  v199.FlipInterval = v112;
  if ( !v157 )
  {
    v114 = 4100;
  }
  v199.Flags.Value = v114 ^ ((unsigned __int16)v114 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)&a2->Flags.0 << 8)) & 0x700 | 8;
  CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v186, *(struct ADAPTER_RENDER **)(v113 + 16), 1);
  v115 = v186[0];
  if ( v186[0] )
  {
    v116 = *(_DWORD *)v186[0] | 0x30020;
    *(_DWORD *)v186[0] = v116;
    v117 = v116 | 1;
    *((_DWORD *)v115 + 28) = a2->PresentCount;
    *(_DWORD *)v115 = v117;
    if ( v163 )
    {
      v117 |= 0x400000u;
      *(_DWORD *)v115 = v117;
    }
    v118 = v117 | 4;
    *(_DWORD *)v115 = v118;
    v119 = v118;
    if ( !v157 && a2->ContextCount <= 1 )
    {
      v119 = v118 | 0x800000;
      *(_DWORD *)v115 = v118 | 0x800000;
    }
    v120 = v119 ^ ((unsigned __int8)v119 ^ (unsigned __int8)(a2->Flags.Value >> 1)) & 8;
    *(_DWORD *)v115 = v120;
    v121 = v120 ^ ((unsigned __int8)v120 ^ (unsigned __int8)(a2->Flags.Value >> 1)) & 0x10;
    *(_DWORD *)v115 = v121;
    v122 = v121 ^ (v121 ^ (a2->Flags.Value << 19)) & 0x80000;
    *(_DWORD *)v115 = v122;
    v123 = v122 ^ (v122 ^ (a2->Flags.Value << 19)) & 0x100000;
    *(_DWORD *)v115 = v123;
    v124 = v123 ^ (v123 ^ (a2->Flags.Value << 19)) & 0x200000;
    *(_DWORD *)v115 = v124;
    v125 = v124 ^ (v124 ^ (a2->Flags.Value << 21)) & 0x20000000;
    *(_DWORD *)v115 = v125;
    if ( (a2->Flags.Value & 0x40) != 0 )
    {
      Duration = a2->Duration;
    }
    else
    {
      Duration = 0;
    }
    *((_DWORD *)v115 + 36) = Duration;
    if ( (a2->Flags.Value & 0x40) != 0 )
    {
      hAdapter = a2[1].hAdapter;
    }
    else
    {
      hAdapter = 1;
    }
    *((_DWORD *)v115 + 29) = v170;
    *((_DWORD *)v115 + 38) = hAdapter;
    *((_DWORD *)v115 + 31) = v112;
    *((_DWORD *)v115 + 30) = 5;
    if ( (a2->Flags.Value & 0x200) != 0 && v112 == D3DDDI_FLIPINTERVAL_IMMEDIATE )
    {
      *(_DWORD *)v115 = v125 | 0x10000000;
    }
    Global = DXGGLOBAL::GetGlobal();
    v129 = *((_QWORD *)this + 2);
    if ( *((_BYTE *)Global + 304880) || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v129 + 1896) + 3168LL) + 24LL) & 0x10) != 0 )
    {
      if ( ADAPTER_DISPLAY::IsHdrEnabled(*(ADAPTER_DISPLAY **)(*(_QWORD *)(v129 + 1896) + 3168LL), v170) )
      {
        v130 = *(_DWORD *)v115 ^ (*(_DWORD *)v115 ^ (a2->Flags.Value << 23)) & 0x40000000;
        *(_DWORD *)v115 = v130;
        *((_DWORD *)v115 + 90) = a2->HDRMetaDataType;
        v131 = a2->HDRMetaDataType;
        if ( (v130 & 0x40000000) != 0 )
        {
          if ( v131 )
          {
            v132 = v131 - 1;
            if ( v132 )
            {
              if ( v132 == 1 )
              {
                pHDRMetaData = a2->pHDRMetaData;
                *(_OWORD *)((char *)v115 + 364) = *pHDRMetaData;
                *(_OWORD *)((char *)v115 + 380) = pHDRMetaData[1];
                *(_OWORD *)((char *)v115 + 396) = pHDRMetaData[2];
                *(_OWORD *)((char *)v115 + 412) = pHDRMetaData[3];
                *(_QWORD *)((char *)v115 + 428) = *((_QWORD *)pHDRMetaData + 8);
              }
              else
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 4130;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"FALSE", 4130LL, 0LL, 0LL, 0LL, 0LL);
                *(_DWORD *)v115 &= ~0x40000000u;
              }
            }
            else
            {
              v134 = a2->pHDRMetaData;
              *(_OWORD *)((char *)v115 + 364) = *(_OWORD *)v134;
              *(_QWORD *)((char *)v115 + 380) = v134[2];
              *((_DWORD *)v115 + 97) = *((_DWORD *)v134 + 6);
            }
          }
        }
        else
        {
          if ( (unsigned int)v131 > D3DDDI_HDR_METADATA_TYPE_HDR10PLUS )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4140;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"D3DDDI_HDR_METADATA_TYPE_HDR10 == pArgs->HDRMetaDataType || D3DDDI_HDR_METADATA_TYPE_HDR10PLUS == pArgs->H"
               "DRMetaDataType || D3DDDI_HDR_METADATA_TYPE_NONE == pArgs->HDRMetaDataType",
              4140LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( a2->pHDRMetaData || a2->HDRMetaDataSize )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4143;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"NULL == pArgs->pHDRMetaData && NULL == pArgs->HDRMetaDataSize",
              4143LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)v115 |= 0x40000000u;
          if ( a2->HDRMetaDataType == D3DDDI_HDR_METADATA_TYPE_HDR10 )
          {
            *((_DWORD *)v115 + 90) = 134217729;
          }
          else if ( a2->HDRMetaDataType == D3DDDI_HDR_METADATA_TYPE_HDR10PLUS )
          {
            *((_DWORD *)v115 + 90) = -2147483646;
          }
        }
      }
      else
      {
        *(_DWORD *)v115 |= 0x40000000u;
        *((_DWORD *)v115 + 90) = 0;
      }
    }
    if ( a2->pPostComposition )
    {
      *(_DWORD *)v115 |= 0x80000000;
      *(RECT *)((char *)v115 + 436) = a2->pPostComposition->SrcRect;
      *(RECT *)((char *)v115 + 452) = a2->pPostComposition->DstRect;
    }
    v135 = *((_QWORD *)this + 2);
    v136 = *(_QWORD *)(v135 + 1896);
    if ( v136 == *(_QWORD *)(*(_QWORD *)(v135 + 16) + 16LL) )
    {
      v137 = *(_DWORD *)(v135 + 4LL * v170 + 1832);
      if ( *((_DWORD *)v115 + 30) != v137 && v137 )
      {
        if ( (a2->Flags.Value & 8) != 0 )
        {
          WdLogSingleEntry1(4LL, -1071775739LL);
          WdLogGlobalForLineNumber = 4195;
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v186);
          LODWORD(v15) = -1071775739;
          goto LABEL_304;
        }
        WdLogSingleEntry1(4LL, v135);
        WdLogGlobalForLineNumber = 4203;
        COREDEVICEACCESS::Release(v185);
        DXGDEVICE::FlushScheduler(*((_QWORD **)this + 2), 3, v170, 1);
        v138 = COREDEVICEACCESS::AcquireShared(v185, 0LL);
        v139 = v138;
        if ( v138 < 0 )
        {
          WdLogSingleEntry1(4LL, v138);
          WdLogGlobalForLineNumber = 4211;
          COREDEVICEACCESS::AcquireSharedUncheck(v185, v140);
          goto LABEL_303;
        }
      }
      v141 = DXGCONTEXT::WaitForQueuedPresentLimit(this, v170, (a2->Flags.Value & 8) == 0, v185);
      v139 = v141;
      if ( v141 < 0 )
      {
        WdLogSingleEntry2(4LL, v141, (__int64)this);
        WdLogGlobalForLineNumber = 4225;
        goto LABEL_303;
      }
      v142 = DXGCONTEXT::CheckDevicePresentSettings((DXGDEVICE **)this, 1, 0, 1, v170);
      v139 = v142;
      if ( v142 < 0 )
      {
        WdLogSingleEntry2(4LL, v142, (__int64)this);
        WdLogGlobalForLineNumber = 4236;
        if ( v139 == -1071774920 )
        {
          DXGCONTEXT::UpdateDisplayStateForFullWDDMDevice(
            this,
            a2,
            (const struct DXGALLOCATION **)v197[0],
            v201,
            v164,
            *((_DWORD *)v115 + 34));
          *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * v170 + 1832) = *((_DWORD *)v115 + 30);
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v186);
          goto LABEL_256;
        }
LABEL_303:
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v186);
        LODWORD(v15) = v139;
        goto LABEL_304;
      }
      if ( *((_QWORD *)this + 45) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4253;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pPresentDmaBuffer == NULL",
          4253LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      LODWORD(v15) = DXGCONTEXT::SubmitPresentMultiPlaneOverlays3(
                       this,
                       a2,
                       v156,
                       v155,
                       v154,
                       v197[0],
                       v204,
                       &v199,
                       v115,
                       v193);
      if ( (int)v15 < 0 )
      {
LABEL_321:
        if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL))
          && (_DWORD)v15 != -1073741130 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4317;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"GetRenderCore()->IsCoreResourceSharedOwner() || Status == STATUS_DEVICE_REMOVED",
            4317LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( *((_QWORD *)this + 45) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4318;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pPresentDmaBuffer == NULL",
            4318LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v186);
        goto LABEL_304;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL) + 128LL)
                     + 4032LL * v170
                     + 1072) == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4270;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!NT_SUCCESS(Status) || (GetDisplayAdapter(VidPnSourceId)->GetDisplayCore()->MapVidPnSourceToVidPnTarget(VidPnS"
           "ourceId) != D3DDDI_ID_UNINITIALIZED)",
          4270LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGCONTEXT::UpdateDisplayStateForFullWDDMDevice(
        this,
        a2,
        (const struct DXGALLOCATION **)v197[0],
        v201,
        v164,
        *((_DWORD *)v115 + 34));
      v143 = v183;
      v144 = v167;
      v145 = v158;
      *(_DWORD *)(*((_QWORD *)this + 2) + 4LL * v170 + 1832) = *((_DWORD *)v115 + 30);
      v146 = *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL);
    }
    else
    {
      if ( !v136 )
      {
        WdLogSingleEntry2(1LL, v135, -1073741822LL);
        v149 = (struct _DXGKARG_PRESENT *)*((_QWORD *)this + 2);
        WdLogGlobalForLineNumber = 4312;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"DxgkPresent is called for flip on a render only device 0x%I64x, returning 0x%I64x.",
          (__int64)v149,
          -1073741822LL,
          0LL,
          0LL,
          0LL);
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v186);
        PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 *)v197);
        return -1073741811LL;
      }
      ppPresentPlanes = a2->ppPresentPlanes;
      v148 = *ppPresentPlanes;
      if ( (*ppPresentPlanes)->LayerIndex )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4294;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPlane0->LayerIndex == 0", 4294LL, 0LL, 0LL, 0LL, 0LL);
      }
      memset(&v200, 0, sizeof(v200));
      memset(&v196, 0, sizeof(v196));
      ConvertMPOThunkToLegacyPresentThunk(&v200, &v196, a2, v148);
      LODWORD(v15) = DXGCONTEXT::DisplayOnlyPresent(this, &v200, *(struct DXGALLOCATION **)v197[0], v170, &v199, v185);
      v143 = 0;
      v144 = 0;
      v145 = 0;
      v146 = *(struct ADAPTER_DISPLAY **)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL);
    }
    UpdatePostComposition(v170, v145, v144, v143, v146);
    goto LABEL_321;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 4049;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate VidSchSubmitData",
    4049LL,
    0LL,
    0LL,
    0LL,
    0LL);
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v186);
  PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>((__int64 *)v197);
  return 3221225495LL;
}

/*
 * XREFs of ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callers:
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@XZ
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1?$PagedPoolArray@VDXGSYNCOBJECTMUTEX@@$03@@QEAA@XZ
 *     ??1CAutoRefCountedBuffer@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?AcquireMultiPlaneOverlay3FlipFences@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@IPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGSYNCOBJECTLOCK@@PEAVDXGSYNCOBJECTMUTEX@@3@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_PRESENTALLOCATIONINFO@@$03@@QEAAPEAU_DXGK_PRESENTALLOCATIONINFO@@I@Z
 *     ?ConvertThunkOverlayToPackedAttributes3@DXGCONTEXT@@AEAAXPEAU_VIDSCH_LAYER_ATTRIBUTE@@AEBU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@PEBU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAVCRefCountedBuffer@@@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?VidMmGetAllocationGpuVirtualAddress@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_NI@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGCONTEXT::SubmitPresentMultiPlaneOverlays3(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        const struct DXGALLOCATIONREFERENCE *a6,
        unsigned __int8 *a7,
        struct _DXGKARG_PRESENT *a8,
        struct VIDSCH_SUBMIT_DATA_BASE *a9,
        struct DXGCONTEXT **a10)
{
  DXGCONTEXT *v11; // r12
  int v12; // r14d
  int v13; // esi
  __int64 v14; // rcx
  __int64 ContextCount; // r9
  unsigned int v16; // r8d
  __int64 v17; // rdx
  int v18; // r15d
  bool v19; // cc
  int v20; // ecx
  _QWORD *v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // rbx
  bool v24; // zf
  unsigned __int8 v25; // dl
  __int64 v26; // r9
  unsigned int *v27; // rbx
  const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v28; // r11
  UINT i; // r8d
  unsigned __int64 v30; // rdx
  unsigned int v31; // r8d
  __int64 v32; // r8
  __int64 v33; // rax
  int v34; // r13d
  __int128 *v35; // rbx
  __int64 v36; // rcx
  DXGCONTEXT *v37; // r9
  __int64 v38; // r14
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v41; // r15
  struct DXGPROCESS *v42; // rdi
  struct _KTHREAD **v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // r8
  KIRQL CurrentIrql; // al
  __int64 v47; // r12
  const struct DXGALLOCATIONREFERENCE *v48; // rdi
  __int64 v49; // r15
  __int64 v50; // rdx
  __int64 v51; // rcx
  _QWORD *v52; // rax
  struct _DXGKARG_PRESENT *v53; // rdx
  unsigned int *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdi
  CAutoRefCountedBuffer *v58; // rbx
  PLOOKASIDE_LIST_EX *v59; // r8
  __int64 v61; // r14
  __int64 v62; // rcx
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v63; // r13
  __int64 v64; // rdi
  int v65; // eax
  unsigned int v66; // eax
  unsigned int v67; // eax
  unsigned int v68; // r15d
  DXGCONTEXT *v69; // r9
  __int64 v70; // rcx
  char *v71; // rbx
  int v72; // eax
  struct CRefCountedBuffer *v73; // rcx
  __int64 v74; // rbx
  _QWORD *v75; // r14
  struct VIDSCH_SUBMIT_DATA_BASE *v76; // r10
  char *v77; // rdx
  int v78; // ecx
  __int64 v79; // rdx
  unsigned __int64 v80; // rcx
  char *v81; // r10
  int v82; // eax
  _QWORD *v83; // rcx
  __int64 v84; // rax
  int v85; // r8d
  struct VIDSCH_SUBMIT_DATA_BASE *v86; // r9
  __int64 v87; // rcx
  __int64 v88; // rdi
  struct _VIDSCH_LAYER_ATTRIBUTE *v89; // rdi
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v90; // rcx
  int v91; // ecx
  __int64 v92; // rax
  D3DKMT_MULTIPLANE_OVERLAY3 **ppPresentPlanes; // rsi
  __int64 PresentPlaneCount; // rdi
  int v95; // edx
  unsigned int v96; // ecx
  __int64 v97; // rbx
  D3DKMT_MULTIPLANE_OVERLAY3 *v98; // r9
  const D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rax
  unsigned int DirtyRectCount; // r8d
  D3DKMT_MULTIPLANE_OVERLAY3 *v101; // rax
  __int64 LayerIndex; // rcx
  int v103; // eax
  unsigned int v104; // edx
  UINT v105; // r14d
  UINT *v106; // rax
  UINT *v107; // r14
  UINT *v108; // rbx
  __int64 v109; // r12
  const D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v110; // rdi
  struct DXGGLOBAL *v111; // rax
  const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v112; // rcx
  unsigned __int64 v113; // r14
  __int64 v114; // rcx
  __int64 v115; // rdx
  struct DXGSYNCOBJECTMUTEX *v116; // rax
  struct DXGSYNCOBJECTMUTEX *v117; // r12
  unsigned __int64 v118; // r14
  __int64 v119; // rcx
  __int64 v120; // rdx
  struct DXGSYNCOBJECTMUTEX *v121; // rax
  struct DXGSYNCOBJECTMUTEX *v122; // rax
  struct VIDSCH_SUBMIT_DATA_BASE *v123; // r13
  DXGCONTEXT *v124; // r12
  unsigned int v125; // ebx
  DXGCONTEXT **v126; // r15
  DXGCONTEXT *v127; // rdx
  __int64 v128; // rax
  int v129; // eax
  D3DKMT_MULTIPLANE_OVERLAY3 *v130; // rbx
  struct _DXGKARG_PRESENT *v131; // r15
  UINT v132; // ecx
  UINT v133; // r14d
  __int64 v134; // r8
  __int64 v135; // rdx
  __int64 (__fastcall *v136)(_QWORD, __int64, __int64); // rax
  __int64 v137; // rax
  unsigned int v138; // ebx
  unsigned int v139; // eax
  unsigned int v140; // r14d
  struct VIDMM_ALLOC **v141; // r9
  struct VIDMM_ALLOC *v142; // r9
  _QWORD *v143; // rdx
  __int64 v144; // rbx
  int v145; // eax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  unsigned __int64 v149; // rax
  int v150; // eax
  UINT v151; // edi
  __int64 v152; // r14
  struct DXGCONTEXT **v153; // r8
  __int64 v154; // rdx
  __int128 *v155; // r15
  _QWORD *v156; // rax
  __int16 v157; // dx
  KIRQL v158; // al
  __int64 v159; // rax
  bool v160; // cf
  SIZE_T v161; // rax
  char *v162; // rax
  struct DXGSYNCOBJECTMUTEX *v163; // rbx
  __int64 v164; // rax
  SIZE_T v165; // rax
  char *v166; // rax
  struct DXGSYNCOBJECTMUTEX *v167; // rbx
  struct DXGK_PRESENT_PARAMS *v168; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v170; // [rsp+50h] [rbp-B0h]
  unsigned int v172; // [rsp+54h] [rbp-ACh]
  unsigned int v174; // [rsp+60h] [rbp-A0h]
  int v175; // [rsp+64h] [rbp-9Ch]
  int v176; // [rsp+64h] [rbp-9Ch]
  int v178; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v179; // [rsp+74h] [rbp-8Ch]
  struct VIDSCH_SUBMIT_DATA_BASE *v180; // [rsp+78h] [rbp-88h]
  struct _DXGKARG_PRESENT *v181; // [rsp+80h] [rbp-80h] BYREF
  char v182; // [rsp+88h] [rbp-78h]
  unsigned int *v183; // [rsp+90h] [rbp-70h]
  int v184; // [rsp+98h] [rbp-68h]
  unsigned int v185; // [rsp+9Ch] [rbp-64h]
  const struct DXGALLOCATIONREFERENCE *DxgThread; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v187; // [rsp+A8h] [rbp-58h] BYREF
  struct DXGCONTEXT **v188; // [rsp+B0h] [rbp-50h]
  PVOID Entry; // [rsp+B8h] [rbp-48h]
  struct CRefCountedBuffer *v190; // [rsp+C0h] [rbp-40h] BYREF
  int v191; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v192; // [rsp+D0h] [rbp-30h]
  char v193; // [rsp+D8h] [rbp-28h]
  __int128 v194; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v195; // [rsp+F0h] [rbp-10h]
  __int128 v196; // [rsp+100h] [rbp+0h]
  __int128 v197; // [rsp+110h] [rbp+10h]
  __int128 v198; // [rsp+120h] [rbp+20h]
  __int128 v199; // [rsp+130h] [rbp+30h]
  PVOID P; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v201[128]; // [rsp+148h] [rbp+48h] BYREF
  int v202; // [rsp+1C8h] [rbp+C8h]
  struct DXGSYNCOBJECTMUTEX *v203; // [rsp+1D0h] [rbp+D0h] BYREF
  char v204; // [rsp+1D8h] [rbp+D8h] BYREF
  int v205; // [rsp+218h] [rbp+118h]
  struct DXGSYNCOBJECTMUTEX *v206; // [rsp+220h] [rbp+120h] BYREF
  char v207; // [rsp+228h] [rbp+128h] BYREF
  int v208; // [rsp+268h] [rbp+168h]
  char v209[8]; // [rsp+270h] [rbp+170h] BYREF
  _KAPC_STATE ApcState; // [rsp+278h] [rbp+178h] BYREF
  _DWORD v211[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v212; // [rsp+2B8h] [rbp+1B8h]
  _BYTE v213[8]; // [rsp+2C0h] [rbp+1C0h]
  _QWORD v214[37]; // [rsp+2C8h] [rbp+1C8h]
  _QWORD v215[10]; // [rsp+3F0h] [rbp+2F0h] BYREF
  __int64 v216; // [rsp+440h] [rbp+340h] BYREF

  v11 = this;
  v181 = a8;
  v12 = a4;
  v13 = a3;
  DxgThread = a6;
  v180 = a9;
  v188 = a10;
  if ( !a3 && !a4 && !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1678;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"cEnablingLayers || cUpdatingLayers || cDisablingLayers",
      1678LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (unsigned int)a5 + v12 + v13 > a2->PresentPlaneCount )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1681;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(static_cast<UINT>(cEnablingLayers)+ static_cast<UINT>(cUpdatingLayers)+ static_cast<UINT>(cDisablingLayers)) <= p"
       "Args->PresentPlaneCount",
      1681LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v14 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v14 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v14 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1682;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      1682LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  ContextCount = a2->ContextCount;
  v172 = ContextCount;
  if ( (unsigned int)ContextCount > 0x40 )
  {
    v144 = a2->ContextCount;
    LODWORD(v57) = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)v11, ContextCount, 64LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1694;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x trying to broadcast to %I64d when limit is %I64d, returning 0x%I64x",
      (__int64)v11,
      v144,
      64LL,
      -1073741811LL,
      0LL);
    return (unsigned int)v57;
  }
  v16 = 1;
  v17 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 16LL);
  v185 = *(_DWORD *)(v17 + 2992);
  v18 = *((_DWORD *)*a10 + 96);
  while ( v16 < (unsigned int)ContextCount )
  {
    v150 = *((_DWORD *)v188[v16] + 96);
    if ( (v150 & v18) != 0 )
    {
      LODWORD(v57) = -1073741811;
      WdLogSingleEntry2(2LL, (__int64)v11, -1073741811LL);
      WdLogGlobalForLineNumber = 1715;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed, can't broadcast flip to multiple context on the same physical adapter returning 0x%I64x",
        (__int64)v11,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v57;
    }
    v18 |= v150;
    ++v16;
  }
  v19 = *(_DWORD *)(v17 + 3052) < 2500;
  Entry = 0LL;
  if ( !v19 )
  {
    ppPresentPlanes = a2->ppPresentPlanes;
    PresentPlaneCount = a2->PresentPlaneCount;
    v95 = 0;
    Entry = 0LL;
    v96 = 0;
    v97 = 0LL;
    while ( v96 < (unsigned int)PresentPlaneCount )
    {
      v98 = ppPresentPlanes[v96];
      pPlaneAttributes = v98->pPlaneAttributes;
      DirtyRectCount = pPlaneAttributes->DirtyRectCount;
      if ( DirtyRectCount > 0xFFF )
      {
        WdLogSingleEntry1(3LL, pPlaneAttributes->DirtyRectCount);
        WdLogGlobalForLineNumber = 1449;
        LODWORD(v57) = -1073741811;
LABEL_213:
        WdLogSingleEntry1(2LL, (int)v57);
        WdLogGlobalForLineNumber = 1731;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read dirty rects data. Returning 0x%I64x",
          (int)v57,
          0LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v57;
      }
      if ( (v98->InputFlags.Value & 1) != 0 && DirtyRectCount )
      {
        v95 += DirtyRectCount;
        v97 = (unsigned int)(v97 + 1);
      }
      ++v96;
    }
    if ( v95 && (_DWORD)v97 )
    {
      v105 = 16 * (v97 + v95) + 8;
      v106 = (UINT *)operator new[]((unsigned int)(16 * (v97 + v95) + 24), 0x4B677844u, POOL_FLAG_NON_PAGED);
      Entry = v106;
      if ( !v106 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1491;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate memory for present dirty rects data",
          1491LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v57) = -1073741801;
        goto LABEL_213;
      }
      v106[2] = v105;
      v107 = v106 + 6;
      *(_QWORD *)v106 = 0LL;
      v106[3] = 1;
      v106[4] = v97;
      v108 = &v106[4 * v97 + 6];
      if ( (_DWORD)PresentPlaneCount )
      {
        v109 = PresentPlaneCount;
        do
        {
          v110 = (*ppPresentPlanes)->pPlaneAttributes;
          if ( ((*ppPresentPlanes)->InputFlags.Value & 1) != 0 && v110->DirtyRectCount )
          {
            *v107 = (*ppPresentPlanes)->LayerIndex;
            *((_QWORD *)v107 + 1) = v108;
            v107[1] = v110->DirtyRectCount;
            memmove(v108, v110->pDirtyRects, 16LL * v110->DirtyRectCount);
            v108 += 4 * v110->DirtyRectCount;
            v107 += 4;
          }
          ++ppPresentPlanes;
          --v109;
        }
        while ( v109 );
        v11 = this;
      }
      LOBYTE(v12) = a4;
    }
    LODWORD(ContextCount) = v172;
  }
  *((_DWORD *)a9 + 35) = ContextCount;
  *((_DWORD *)a9 + 34) = v18;
  v20 = 2048;
  v21 = v215;
  if ( (unsigned int)ContextCount > 1 )
  {
    v20 = 3072;
  }
  v22 = 10LL;
  v23 = 10LL;
  *(_DWORD *)a9 = *(_DWORD *)a9 & 0xFFFFFBFF | v20;
  do
  {
    wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>(v21++);
    --v23;
  }
  while ( v23 );
  v24 = *((_DWORD *)a9 + 30) == 5;
  *((_QWORD *)a9 + 4) = Entry;
  if ( !v24 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1758;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"FlipOnVSyncSwFlipQueue == pVidSchSubmitData->FlipMode",
      1758LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v181->pDmaBuffer )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1763;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPresentDdiArg->pDmaBuffer == NULL",
      1763LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v25 = v12 + a3;
  v170 = v12 + a3;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 16LL) + 3097LL) )
  {
    v25 += a5;
    v170 = v25;
  }
  if ( v25 > 0xAu )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1781;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"cLayersInSchedulerArray <= DXGK_MAX_MPO_PLANES_PER_SOURCE",
      1781LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v26 = 0LL;
  v174 = 0;
  v27 = (unsigned int *)((char *)a9 + 600);
  if ( !*((_BYTE *)a9 + 356) )
  {
    v27 = (unsigned int *)((char *)a9 + 496);
  }
  v28 = a2;
  v183 = v27;
  for ( i = 0; i < a2->PresentPlaneCount; ++i )
  {
    v101 = a2->ppPresentPlanes[i];
    LayerIndex = v101->LayerIndex;
    if ( (v101->InputFlags.Value & 1) != 0 )
    {
      v103 = ((unsigned __int16)*v27 | (unsigned __int16)(1 << LayerIndex)) & 0x3FF;
      v104 = *v27 & 0xFFFFFC00;
    }
    else
    {
      if ( !a7[LayerIndex] )
      {
        continue;
      }
      v103 = (*v27 | (1024 << LayerIndex)) & 0xFFC00;
      v104 = *v27 & 0xFFF003FF;
    }
    *v27 = v104 ^ v103;
  }
  v30 = *v27;
  v31 = *v27;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 16LL) + 3097LL) )
  {
    v31 = v30 | (v31 >> 10);
  }
  v32 = v31 & 0x3FF;
  v33 = 0LL;
  v179 = v32;
  while ( 1 )
  {
    v175 = v33;
    if ( (unsigned int)v33 >= v28->PresentPlaneCount )
    {
      break;
    }
    v61 = v33;
    v62 = 8LL * (unsigned int)v26;
    v63 = v28->ppPresentPlanes[v33];
    v64 = v63->LayerIndex;
    v211[v62] = v64;
    v65 = v63->InputFlags.Value & 1;
    v184 = v64;
    v211[v62 + 1] = v65;
    if ( (v63->InputFlags.Value & 1) != 0 || a7[v64] )
    {
      if ( ((1 << v64) & (unsigned int)v32) != 0 )
      {
        v66 = (v32 & ((1 << v64) - 1) & 0x55555555) + ((((unsigned int)v32 & ((1 << v64) - 1)) >> 1) & 0x55555555);
        v67 = (((v66 & 0x33333333) + ((v66 >> 2) & 0x33333333)) & 0xF0F0F0F)
            + ((((v66 & 0x33333333) + ((v66 >> 2) & 0x33333333)) >> 4) & 0xF0F0F0F);
        v68 = (v67 >> 8) + (v67 & 0xFF00FF) + (((v67 >> 8) + (v67 & 0xFF00FF)) >> 16);
      }
      else
      {
        v68 = -1;
      }
      if ( v68 >= v170 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1856;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"FlipToIndex < cLayersInSchedulerArray",
          1856LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( v68 >= 0xA )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1863;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"FlipToIndex < DXGK_MAX_MPO_PLANES_PER_SOURCE",
          1863LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v69 = this;
      v70 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
      if ( *(int *)(v70 + 2784) >= 0x2000 || *(_BYTE *)(v70 + 3084) )
      {
        v190 = 0LL;
        v71 = (char *)v180 + v68 * ((8 * *((_DWORD *)v180 + 152) + 231) & 0xFFFFFFF8) + 600;
        v72 = ReadPresentPrivateDriverData((struct DXGADAPTER *)v70, v63, &v190);
        v57 = v72;
        if ( v72 < 0 )
        {
          WdLogSingleEntry1(2LL, v72);
          WdLogGlobalForLineNumber = 1878;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to read private driver data. Returning 0x%I64x",
            v57,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_210:
          v124 = this;
          goto LABEL_197;
        }
        v73 = v190;
        if ( v190 )
        {
          v215[v61] = v190;
          if ( !v63->LayerIndex )
          {
            v30 = (unsigned __int64)v181;
            v181->PrivateDriverDataSize = v63->DriverPrivateDataSize;
            *(_QWORD *)(v30 + 160) = (char *)v73 + 16;
          }
          *((_QWORD *)v71 + 25) = v73;
        }
        v69 = this;
        LODWORD(v64) = v184;
        v27 = v183;
      }
      if ( (v63->InputFlags.Value & 1) != 0 )
      {
        v74 = 0LL;
        while ( 1 )
        {
          if ( (unsigned int)v74 >= v172 )
          {
            v32 = v179;
            v27 = v183;
            v28 = a2;
            goto LABEL_146;
          }
          v75 = (_QWORD *)*((_QWORD *)DxgThread + (unsigned int)v64 + v185 * (_DWORD)v74);
          if ( !v75 )
          {
            WdLogSingleEntry0(1LL, v30, v32, v69);
            WdLogGlobalForLineNumber = 1917;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDxgAlloc", 1917LL, 0LL, 0LL, 0LL, 0LL);
            v69 = this;
          }
          v76 = v180;
          if ( *((_BYTE *)v180 + 356) )
          {
            v77 = (char *)v180
                + 64 * (unsigned __int64)(v68 + (_DWORD)v74 * *((_DWORD *)v180 + 151))
                + *((_DWORD *)v180 + 151) * ((8 * *((_DWORD *)v180 + 152) + 231) & 0xFFFFFFF8)
                + 624;
          }
          else
          {
            v77 = (char *)v180 + 80 * v68 + 512;
          }
          *(_QWORD *)v77 = *(_QWORD *)(v75[6] + 16LL);
          if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v69 + 2) + 16LL) + 16LL) + 3105LL) )
          {
            if ( *((_BYTE *)v76 + 356) )
            {
              v143 = (_QWORD *)((char *)v76
                              + 64 * (unsigned __int64)(v68 + (_DWORD)v74 * *((_DWORD *)v76 + 151))
                              + *((_DWORD *)v76 + 151) * ((8 * *((_DWORD *)v76 + 152) + 231) & 0xFFFFFFF8)
                              + 616);
            }
            else
            {
              v143 = (_QWORD *)((char *)v76 + 80 * v68 + 568);
            }
            *v143 = *((_QWORD *)v188[v74] + 23);
          }
          if ( *((_BYTE *)v76 + 356) )
          {
            v78 = *((_DWORD *)v76 + 151);
            v79 = v78 * ((8 * *((_DWORD *)v76 + 152) + 231) & 0xFFFFFFF8);
            v80 = (unsigned __int64)(v68 + (_DWORD)v74 * v78) << 6;
            v81 = (char *)v76 + v79 + 648;
          }
          else
          {
            v80 = 80LL * v68;
            v81 = (char *)v76 + 504;
          }
          v82 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v69 + 2) + 16LL)
                                                                                          + 760LL)
                                                                              + 8LL)
                                                                  + 384LL))(
                  *(_QWORD *)(*((_QWORD *)v69 + 2) + 792LL),
                  v75[3],
                  &v81[v80]);
          v57 = v82;
          if ( v82 < 0 )
          {
            break;
          }
          v178 = 0;
          v187 = 0LL;
          v83 = *(_QWORD **)(*((_QWORD *)this + 2) + 16LL);
          v84 = v83[2];
          if ( *(int *)(v84 + 2784) >= 0x2000 || *(_BYTE *)(v84 + 3084) )
          {
            v85 = 0xFFFF;
            v187 = -1LL;
            v178 = 0xFFFF;
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64 *, _QWORD))(*(_QWORD *)(v83[95] + 8LL) + 192LL))(
              v83[96],
              *(_QWORD *)(v75[6] + 8LL),
              &v178,
              &v187,
              0LL);
            v85 = v178;
          }
          v86 = v180;
          if ( *((_BYTE *)v180 + 356) )
          {
            *(_WORD *)((char *)v180
                     + 64 * (unsigned __int64)(v68 + (_DWORD)v74 * *((_DWORD *)v180 + 151))
                     + *((_DWORD *)v180 + 151) * ((8 * *((_DWORD *)v180 + 152) + 231) & 0xFFFFFFF8)
                     + 632) = v85;
          }
          else
          {
            v145 = *((_DWORD *)v180 + 20 * v68 + 139);
            *((_DWORD *)v180 + 20 * v68 + 139) = v145 ^ (v145 ^ (v85 << 17)) & 0x3E0000;
          }
          if ( *((_BYTE *)v86 + 356) )
          {
            v30 = (unsigned __int64)v86
                + 64 * (unsigned __int64)(v68 + (_DWORD)v74 * *((_DWORD *)v86 + 151))
                + *((_DWORD *)v86 + 151) * ((8 * *((_DWORD *)v86 + 152) + 231) & 0xFFFFFFF8)
                + 640;
          }
          else
          {
            v30 = (unsigned __int64)v86 + 80 * v68 + 520;
          }
          *(_QWORD *)v30 = v187;
          v87 = v75[5];
          if ( v87 && (*(_DWORD *)(v87 + 4) & 8) != 0 )
          {
            v32 = *(_QWORD *)(*(_QWORD *)(v87 + 56) + 184LL);
          }
          else
          {
            v32 = 0LL;
          }
          if ( *((_BYTE *)v86 + 356) )
          {
            *(_QWORD *)((char *)v86
                      + 64 * (unsigned __int64)(v68 + (_DWORD)v74 * *((_DWORD *)v86 + 151))
                      + *((_DWORD *)v86 + 151) * ((8 * *((_DWORD *)v86 + 152) + 231) & 0xFFFFFFF8)
                      + 656) = v32;
          }
          else
          {
            *((_QWORD *)v86 + 10 * v68 + 72) = v32;
          }
          if ( !(_DWORD)v74 )
          {
            if ( *((_BYTE *)v86 + 356)
              && (*(_DWORD *)((char *)v86 + v68 * ((8 * *((_DWORD *)v86 + 152) + 231) & 0xFFFFFFF8) + 640) = v63->MaxImmediateFlipLine,
                  *((_BYTE *)v86 + 356)) )
            {
              v88 = v68 * ((8 * *((_DWORD *)v86 + 152) + 231) & 0xFFFFFFF8) + 760LL;
            }
            else
            {
              v88 = 80LL * v68 + 528;
            }
            v89 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v86 + v88);
            if ( v63->pPlaneAttributes->SrcRect.right <= v63->pPlaneAttributes->SrcRect.left )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2007;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pPlane->pPlaneAttributes->SrcRect.right > pPlane->pPlaneAttributes->SrcRect.left",
                2007LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v90 = (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)v63->pPlaneAttributes;
            if ( v90->SrcRect.bottom <= v90->SrcRect.top )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2008;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"pPlane->pPlaneAttributes->SrcRect.bottom > pPlane->pPlaneAttributes->SrcRect.top",
                2008LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            DXGCONTEXT::ConvertThunkOverlayToPackedAttributes3((DXGCONTEXT *)v90, v89, v63->pPlaneAttributes);
            v30 = 32LL * v174;
            v91 = v178 & 0x1F;
            *(_QWORD *)&v213[v30 - 8] = v75[4];
            v92 = v187;
            v32 = v174 + 1;
            *(_DWORD *)&v213[v30] = *(_DWORD *)&v213[v30] & 0xFFFFFFE0 | v91;
            ++v174;
            *(_QWORD *)((char *)v214 + v30) = v92;
          }
          LODWORD(v64) = v184;
          v74 = (unsigned int)(v74 + 1);
          v69 = this;
        }
        v124 = this;
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v75, v82);
        WdLogGlobalForLineNumber = 1941;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed to reference allocation for FlipToAllocation %I64x, returning 0x%I64x",
          (__int64)this,
          (__int64)v75,
          v57,
          0LL,
          0LL);
LABEL_197:
        v123 = v180;
        goto LABEL_198;
      }
      v30 = (*v27 >> 10) & (1 << v64);
      if ( ((unsigned __int16)(*v27 >> 10) & (unsigned __int16)(1 << v64) & 0x3FF) == 0 )
      {
        WdLogSingleEntry0(1LL, v30, v32, v69);
        WdLogGlobalForLineNumber = 2032;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pFlipOverlayData->ToDisableLayers & (1 << LayerIndex)",
          2032LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v69 = this;
      }
      v32 = v179;
      v28 = a2;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v69 + 2) + 1896LL) + 216LL) + 64LL)
                                 + 40LL)
                     + 28LL) < 0x4002u )
      {
LABEL_146:
        v26 = v174;
        goto LABEL_147;
      }
      v26 = v174 + 1;
      v149 = 32LL * v174++;
      *(_DWORD *)&v213[v149] &= 0xFFFFFFE0;
      *(_QWORD *)&v213[v149 - 8] = 0LL;
      v214[v149 / 8] = 0LL;
      v33 = (unsigned int)(v175 + 1);
    }
    else
    {
LABEL_147:
      v33 = (unsigned int)(v175 + 1);
    }
  }
  v34 = 0;
  P = 0LL;
  v202 = 0;
  v194 = 0LL;
  v195 = 0LL;
  v196 = 0LL;
  v197 = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  if ( v185 < 2 )
  {
    _mm_lfence();
    v130 = *v28->ppPresentPlanes;
    if ( (v130->InputFlags.Value & 1) == 0 )
    {
      WdLogSingleEntry0(1LL, v30, v32, v26);
      WdLogGlobalForLineNumber = 2062;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPlane->InputFlags.Enabled", 2062LL, 0LL, 0LL, 0LL, 0LL);
    }
    v131 = v181;
    v181->Flags.Value &= ~0x1000u;
    v132 = v130->pPlaneAttributes->DirtyRectCount;
    v131->SubRectCnt = v132;
    if ( v132 )
    {
      v131->pDstSubRects = v130->pPlaneAttributes->pDirtyRects;
    }
    v133 = v172;
    if ( v172 > 1 )
    {
      v35 = (__int128 *)PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&P, v172);
      if ( !v35 )
      {
        LODWORD(v57) = -1073741801;
        if ( P != v201 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v124 = this;
        P = 0LL;
        v202 = 0;
        goto LABEL_197;
      }
      v151 = 0;
      v123 = v180;
      while ( 1 )
      {
        if ( v151 >= v133 )
        {
          v131 = v181;
          v34 = 0;
          v37 = this;
          v181->NumSrcAllocations = v133;
          goto LABEL_195;
        }
        v152 = *((_QWORD *)DxgThread + v185 * v151);
        v153 = &v188[v151];
        if ( ((*(_DWORD *)(v152 + 72) >> 12) & 0x3F) != *((_DWORD *)*v153 + 97) )
        {
          break;
        }
        v154 = 2LL * v151;
        *(_QWORD *)&v35[v154] = *(_QWORD *)(v152 + 32);
        v155 = &v35[v154];
        *((_QWORD *)&v35[v154] + 1) = VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
                                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                        *(const struct VIDMM_MULTI_ALLOC **)(v152 + 24),
                                        *((_BYTE *)this + 435) != 0,
                                        *((_DWORD *)*v153 + 97));
        if ( *((_BYTE *)v123 + 356) )
        {
          v156 = (_QWORD *)((char *)v123
                          + 64 * (unsigned __int64)(v151 * *((_DWORD *)v123 + 151))
                          + *((_DWORD *)v123 + 151) * ((8 * *((_DWORD *)v123 + 152) + 231) & 0xFFFFFFF8)
                          + 640);
        }
        else
        {
          v156 = (_QWORD *)((char *)v123 + 520);
        }
        *((_QWORD *)v155 + 2) = *v156;
        if ( *((_BYTE *)v123 + 356) )
        {
          v157 = *(_WORD *)((char *)v123
                          + 64 * (unsigned __int64)(v151 * *((_DWORD *)v123 + 151))
                          + *((_DWORD *)v123 + 151) * ((8 * *((_DWORD *)v123 + 152) + 231) & 0xFFFFFFF8)
                          + 632);
        }
        else
        {
          v157 = (*((_DWORD *)v123 + 139) >> 17) & 0x1F;
        }
        v133 = v172;
        ++v151;
        *((_WORD *)v155 + 12) = v157;
      }
      WdLogSingleEntry1(2LL, *((_QWORD *)DxgThread + v185 * v151));
      WdLogGlobalForLineNumber = 2089;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Physical adapter index for context and allocation must be the same. DXGALLOCATION 0x%I64x",
        v152,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v57) = -1073741811;
      if ( P != v201 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v124 = this;
      P = 0LL;
      v202 = 0;
LABEL_198:
      v138 = 0;
      if ( v170 )
      {
        v139 = v172;
        do
        {
          v140 = 0;
          if ( v139 )
          {
            do
            {
              if ( *((_BYTE *)v123 + 356) )
              {
                v141 = (struct VIDMM_ALLOC **)((char *)v123
                                             + 64 * (unsigned __int64)(v138 + v140 * *((_DWORD *)v123 + 151))
                                             + *((_DWORD *)v123 + 151)
                                             * ((8 * *((_DWORD *)v123 + 152) + 231) & 0xFFFFFFF8)
                                             + 648);
              }
              else
              {
                v141 = (struct VIDMM_ALLOC **)((char *)v123 + 80 * v138 + 504);
              }
              v142 = *v141;
              if ( v142 )
              {
                VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v124 + 2) + 16LL) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)v124 + 2) + 16LL) + 768LL),
                  *((_DWORD *)v123 + 34),
                  v142);
              }
              v139 = v172;
              ++v140;
            }
            while ( v140 < v172 );
          }
          ++v138;
        }
        while ( v138 < v170 );
        v22 = 10LL;
      }
      WdLogSingleEntry2(2LL, (__int64)v124, (int)v57);
      WdLogGlobalForLineNumber = 2275;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to submit present for multi plane overlay, returning 0x%I64x",
        (__int64)v124,
        (int)v57,
        0LL,
        0LL,
        0LL);
      goto LABEL_70;
    }
    v37 = this;
    if ( *((_BYTE *)this + 434) )
    {
      v24 = *((_BYTE *)this + 435) == 0;
      v134 = *((unsigned int *)this + 97);
      *(_QWORD *)&v196 = v212;
      v135 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL);
      v136 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v135 + 224);
      LOBYTE(v135) = !v24;
      v137 = v136(*(_QWORD *)(*(_QWORD *)DxgThread + 24LL), v135, v134);
      v37 = this;
      *((_QWORD *)&v196 + 1) = v137;
      *(_QWORD *)&v197 = v214[0];
      WORD4(v197) = v213[0] & 0x1F;
    }
    else
    {
      *((_QWORD *)&v195 + 1) = v212;
      *((_QWORD *)&v194 + 1) = 0LL;
      *(_QWORD *)&v195 = 0LL;
      v197 = 0uLL;
      *((_QWORD *)&v196 + 1) = v214[0];
      *(_QWORD *)&v198 = 0LL;
      *(_QWORD *)&v196 = 2 * (v213[0] & 0x1Fu);
    }
    v35 = &v194;
LABEL_195:
    v36 = (__int64)v131;
  }
  else
  {
    v35 = &v194;
    v36 = (__int64)v181;
    LODWORD(v194) = v28->VidPnSourceId;
    DWORD1(v194) = v26;
    v37 = this;
    *((_QWORD *)&v194 + 1) = v211;
  }
  v183 = 0LL;
  *(_QWORD *)(v36 + 32) = v35;
  v38 = *(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL);
  if ( !*(_BYTE *)(*(_QWORD *)(v38 + 16) + 3105LL) )
  {
    v183 = (unsigned int *)*((_QWORD *)v37 + 23);
  }
  v191 = -1;
  v192 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v193 = 1;
    v191 = 5031;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerEnter, v32, 5031);
    }
  }
  else
  {
    v193 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v191, 5031);
  CurrentProcess = PsGetCurrentProcess();
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v41 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v42 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v42 )
      {
        goto LABEL_40;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v42 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( !v42 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3012;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          3012LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_40;
      }
    }
  }
  else
  {
LABEL_40:
    v42 = v41;
  }
  v176 = 0;
  v43 = (struct _KTHREAD **)((char *)v42 + 152);
  if ( !v42 )
  {
    v43 = 0LL;
  }
  if ( v43 && v43[1] == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v42 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v43, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v43, v44, v45);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v43, 0);
    }
    v43[1] = KeGetCurrentThread();
    v176 = 2;
  }
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v38 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 16) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v47 = CurrentIrql;
  v48 = 0LL;
  if ( CurrentIrql < 2u )
  {
    DxgThread = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0 )
    {
      v48 = DxgThread;
      if ( DxgThread || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v48 = DxgThread) != 0LL) )
      {
        v34 = *((_DWORD *)v48 + 12);
      }
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v209,
    *(struct DXGADAPTER **)(v38 + 16));
  v49 = (*(int (__fastcall **)(unsigned int *, struct _DXGKARG_PRESENT *))(*(_QWORD *)(v38 + 16) + 744LL))(v183, v181);
  if ( v209[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v47 != KeGetCurrentIrql() )
  {
    v158 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v38, v47, v158);
    WdLogGlobalForLineNumber = 3146;
  }
  if ( v48 )
  {
    v51 = *((int *)v48 + 12);
    if ( (_DWORD)v51 != v34 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v48 + 12), v34, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 16) + 4852LL));
  v52 = (_QWORD *)WdLogNewEntry5_WdTrace(v51, v50);
  v53 = v181;
  v54 = v183;
  v52[3] = v49;
  v52[4] = v54;
  v52[5] = v53->SubRectCnt;
  v52[6] = v53->pDmaBuffer;
  v52[7] = v53->DmaSize;
  WdLogGlobalForLineNumber = 3153;
  if ( (_DWORD)v49 )
  {
    if ( (int)v49 > -1073741670 )
    {
      if ( (_DWORD)v49 == -1071775743 || (_DWORD)v49 == -1071775736 || (_DWORD)v49 == -1071775232 )
      {
        goto LABEL_62;
      }
    }
    else if ( (_DWORD)v49 == -1073741670
           || (_DWORD)v49 == -1073741816
           || (_DWORD)v49 == -1073741801
           || (_DWORD)v49 == -1073741795
           || (_DWORD)v49 == -1073741674 )
    {
      goto LABEL_62;
    }
    WdLogSingleEntry1(2LL, v49);
    WdLogGlobalForLineNumber = 3155;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v49,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_62:
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v38 + 16));
  if ( v176 == 2 )
  {
    v43[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v43, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v191);
  if ( v193 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v191);
  }
  LODWORD(v57) = v49;
  if ( (int)v49 < 0 )
  {
LABEL_66:
    if ( P != v201 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v202 = 0;
    if ( (int)v57 < 0 )
    {
      goto LABEL_210;
    }
    goto LABEL_70;
  }
  v111 = DXGGLOBAL::GetGlobal();
  v181 = (struct _DXGKARG_PRESENT *)v111;
  v182 = 0;
  if ( !v111 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3066;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3066LL, 0LL, 0LL, 0LL, 0LL);
    v111 = (struct DXGGLOBAL *)v181;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)v111 + 75)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3071;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!m_pGlobal->IsSyncObjectLockSharedOwner() || bAllowRecursiveSharedLock",
      3071LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v112 = a2;
  v206 = 0LL;
  v208 = 0;
  v203 = 0LL;
  v113 = a2->PresentPlaneCount;
  v205 = 0;
  if ( (unsigned int)v113 <= 4 )
  {
    v206 = (struct DXGSYNCOBJECTMUTEX *)&v207;
    if ( (_DWORD)v113 )
    {
      v114 = 0LL;
      v115 = (unsigned int)v113;
      do
      {
        v116 = v206;
        v114 += 16LL;
        *(_QWORD *)((char *)v206 + v114 - 16) = 0LL;
        *((_BYTE *)v116 + v114 - 8) = 0;
        --v115;
      }
      while ( v115 );
      v112 = a2;
    }
    goto LABEL_157;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v113 >= 0x10 )
  {
    v159 = 16 * v113;
    if ( !is_mul_ok(v113, 0x10uLL) )
    {
      v159 = -1LL;
    }
    v160 = __CFADD__(v159, 8LL);
    v161 = v159 + 8;
    if ( v160 )
    {
      v161 = -1LL;
    }
    v162 = (char *)operator new[](v161, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v162 )
    {
      v163 = (struct DXGSYNCOBJECTMUTEX *)(v162 + 8);
      *(_QWORD *)v162 = v113;
      `vector constructor iterator'(
        v162 + 8,
        16LL,
        v113,
        (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX);
      v206 = v163;
    }
    v112 = a2;
LABEL_157:
    v117 = v206;
    v208 = v113;
  }
  else
  {
    v117 = 0LL;
  }
  v118 = v112->PresentPlaneCount;
  if ( (unsigned int)v118 <= 4 )
  {
    v203 = (struct DXGSYNCOBJECTMUTEX *)&v204;
    if ( (_DWORD)v118 )
    {
      v119 = 0LL;
      v120 = (unsigned int)v118;
      do
      {
        v121 = v203;
        v119 += 16LL;
        *(_QWORD *)((char *)v203 + v119 - 16) = 0LL;
        *((_BYTE *)v121 + v119 - 8) = 0;
        --v120;
      }
      while ( v120 );
      goto LABEL_162;
    }
    goto LABEL_163;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v118 >= 0x10 )
  {
    v164 = 16 * v118;
    if ( !is_mul_ok(v118, 0x10uLL) )
    {
      v164 = -1LL;
    }
    v160 = __CFADD__(v164, 8LL);
    v165 = v164 + 8;
    if ( v160 )
    {
      v165 = -1LL;
    }
    v166 = (char *)operator new[](v165, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v166 )
    {
      v167 = (struct DXGSYNCOBJECTMUTEX *)(v166 + 8);
      *(_QWORD *)v166 = v118;
      `vector constructor iterator'(
        v166 + 8,
        16LL,
        v118,
        (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX);
      v203 = v167;
    }
LABEL_162:
    v112 = a2;
LABEL_163:
    v122 = v203;
    v205 = v118;
  }
  else
  {
    v122 = 0LL;
  }
  if ( v117 && v122 )
  {
    v123 = v180;
    v168 = v117;
    v124 = this;
    LODWORD(v57) = DXGCONTEXT::AcquireMultiPlaneOverlay3FlipFences(
                     this,
                     v112,
                     v179,
                     v180,
                     (struct DXGSYNCOBJECTLOCK *)&v181,
                     v168,
                     v122);
    if ( (int)v57 < 0 )
    {
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v203);
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v206);
      if ( v182 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v181);
      }
      if ( P != v201 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v202 = 0;
      goto LABEL_198;
    }
    v125 = 0;
    if ( v172 )
    {
      v126 = v188;
      do
      {
        if ( *((struct _KTHREAD **)*v126 + 56) != KeGetCurrentThread() )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2217;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
            2217LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
        {
          DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(*v126, 0LL, 0, 0, v123, 0LL, 0);
        }
        v127 = *v126;
        v128 = *((_QWORD *)*v126 + 2);
        if ( (*((_DWORD *)*v126 + 98) & 0x10) != 0 )
        {
          v129 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v128 + 16) + 736LL)
                                                                                                 + 8LL)
                                                                                     + 440LL))(
                   *((_QWORD *)v127 + 36),
                   v123);
        }
        else
        {
          v129 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v128 + 16) + 736LL)
                                                                                                 + 8LL)
                                                                                     + 432LL))(
                   *((_QWORD *)v127 + 32),
                   v123);
        }
        LODWORD(v57) = v129;
        if ( v129 < 0 )
        {
          break;
        }
        *(_DWORD *)v123 &= ~0x800u;
        ++v125;
        ++v126;
      }
      while ( v125 < v172 );
      v22 = 10LL;
    }
    PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v203);
    PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v206);
    if ( v182 )
    {
      v182 = 0;
      ExReleaseResourceLite((PERESOURCE)v181[3].pDstSubRects);
      KeLeaveCriticalRegion();
    }
    goto LABEL_66;
  }
  WdLogSingleEntry1(2LL, -1073741801LL);
  WdLogGlobalForLineNumber = 2195;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to allocate FlipToSyncObjectMutexArray or FlipAwaySyncObjectMutexArray: Status = 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
  PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v203);
  PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v206);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v181);
  if ( P != v201 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v202 = 0;
LABEL_70:
  v58 = (CAutoRefCountedBuffer *)&v216;
  do
  {
    v58 = (CAutoRefCountedBuffer *)((char *)v58 - 8);
    CAutoRefCountedBuffer::~CAutoRefCountedBuffer(v58);
    --v22;
  }
  while ( v22 );
  v59 = (PLOOKASIDE_LIST_EX *)Entry;
  if ( Entry && _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 3, 0xFFFFFFFF) == 1 )
  {
    if ( *v59 )
    {
      ExFreeToLookasideListEx(*v59, v59);
    }
    else
    {
      ExFreePoolWithTag(v59, 0);
    }
  }
  return (unsigned int)v57;
}

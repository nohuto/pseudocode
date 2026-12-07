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
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v43; // r15
  struct DXGPROCESS *v44; // rdi
  struct _KTHREAD **v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // r8
  KIRQL CurrentIrql; // al
  __int64 v49; // r12
  struct DXGTHREAD *v50; // rdi
  __int64 v51; // r15
  __int64 v52; // rdx
  __int64 v53; // rcx
  _QWORD *v54; // rax
  struct _DXGKARG_PRESENT *v55; // rdx
  unsigned int *v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdi
  CAutoRefCountedBuffer *v60; // rbx
  PLOOKASIDE_LIST_EX *v61; // r8
  __int64 v63; // r14
  __int64 v64; // rcx
  const struct _D3DKMT_MULTIPLANE_OVERLAY3 *v65; // r13
  __int64 v66; // rdi
  int v67; // eax
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // r15d
  DXGCONTEXT *v71; // r9
  __int64 v72; // rcx
  char *v73; // rbx
  int v74; // eax
  struct CRefCountedBuffer *v75; // rcx
  __int64 v76; // rbx
  _QWORD *v77; // r14
  struct VIDSCH_SUBMIT_DATA_BASE *v78; // r10
  char *v79; // rdx
  int v80; // ecx
  __int64 v81; // rdx
  unsigned __int64 v82; // rcx
  char *v83; // r10
  int v84; // eax
  _QWORD *v85; // rcx
  __int64 v86; // rax
  int v87; // r8d
  struct VIDSCH_SUBMIT_DATA_BASE *v88; // r9
  __int64 v89; // rcx
  __int64 v90; // rdi
  struct _VIDSCH_LAYER_ATTRIBUTE *v91; // rdi
  D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v92; // rcx
  int v93; // ecx
  __int64 v94; // rax
  D3DKMT_MULTIPLANE_OVERLAY3 **ppPresentPlanes; // rsi
  __int64 PresentPlaneCount; // rdi
  int v97; // edx
  unsigned int v98; // ecx
  __int64 v99; // rbx
  D3DKMT_MULTIPLANE_OVERLAY3 *v100; // r9
  const D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *pPlaneAttributes; // rax
  unsigned int DirtyRectCount; // r8d
  D3DKMT_MULTIPLANE_OVERLAY3 *v103; // rax
  __int64 LayerIndex; // rcx
  int v105; // eax
  unsigned int v106; // edx
  UINT v107; // r14d
  UINT *v108; // rax
  UINT *v109; // r14
  UINT *v110; // rbx
  __int64 v111; // r12
  const D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v112; // rdi
  struct DXGGLOBAL *v113; // rax
  const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *v114; // rcx
  unsigned __int64 v115; // r14
  __int64 v116; // rcx
  __int64 v117; // rdx
  struct DXGSYNCOBJECTMUTEX *v118; // rax
  struct DXGSYNCOBJECTMUTEX *v119; // r12
  unsigned __int64 v120; // r14
  __int64 v121; // rcx
  __int64 v122; // rdx
  struct DXGSYNCOBJECTMUTEX *v123; // rax
  struct DXGSYNCOBJECTMUTEX *v124; // rax
  struct VIDSCH_SUBMIT_DATA_BASE *v125; // r13
  DXGCONTEXT *v126; // r12
  unsigned int v127; // ebx
  DXGCONTEXT **v128; // r15
  DXGCONTEXT *v129; // rdx
  __int64 v130; // rax
  int v131; // eax
  D3DKMT_MULTIPLANE_OVERLAY3 *v132; // rbx
  struct _DXGKARG_PRESENT *v133; // r15
  UINT v134; // ecx
  UINT v135; // r14d
  __int64 v136; // r8
  __int64 v137; // rdx
  __int64 (__fastcall *v138)(_QWORD, __int64, __int64); // rax
  __int64 v139; // rax
  unsigned int v140; // ebx
  unsigned int v141; // eax
  unsigned int v142; // r14d
  struct VIDMM_ALLOC **v143; // r9
  struct VIDMM_ALLOC *v144; // r9
  _QWORD *v145; // rdx
  __int64 v146; // rbx
  int v147; // eax
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  unsigned __int64 v151; // rax
  int v152; // eax
  UINT v153; // edi
  __int64 v154; // r14
  struct DXGCONTEXT **v155; // r8
  __int64 v156; // rdx
  __int128 *v157; // r15
  _QWORD *v158; // rax
  __int16 v159; // dx
  KIRQL v160; // al
  __int64 v161; // rax
  bool v162; // cf
  SIZE_T v163; // rax
  char *v164; // rax
  struct DXGSYNCOBJECTMUTEX *v165; // rbx
  __int64 v166; // rax
  SIZE_T v167; // rax
  char *v168; // rax
  struct DXGSYNCOBJECTMUTEX *v169; // rbx
  struct DXGK_PRESENT_PARAMS *v170; // [rsp+28h] [rbp-D8h]
  unsigned __int8 v172; // [rsp+50h] [rbp-B0h]
  unsigned int v174; // [rsp+54h] [rbp-ACh]
  unsigned int v176; // [rsp+60h] [rbp-A0h]
  int v177; // [rsp+64h] [rbp-9Ch]
  int v178; // [rsp+64h] [rbp-9Ch]
  int v180; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v181; // [rsp+74h] [rbp-8Ch]
  struct VIDSCH_SUBMIT_DATA_BASE *v182; // [rsp+78h] [rbp-88h]
  struct _DXGKARG_PRESENT *v183; // [rsp+80h] [rbp-80h] BYREF
  char v184; // [rsp+88h] [rbp-78h]
  unsigned int *v185; // [rsp+90h] [rbp-70h]
  int v186; // [rsp+98h] [rbp-68h]
  unsigned int v187; // [rsp+9Ch] [rbp-64h]
  struct DXGTHREAD *DxgThread; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v189; // [rsp+A8h] [rbp-58h] BYREF
  struct DXGCONTEXT **v190; // [rsp+B0h] [rbp-50h]
  PVOID Entry; // [rsp+B8h] [rbp-48h]
  struct CRefCountedBuffer *v192; // [rsp+C0h] [rbp-40h] BYREF
  int v193; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v194; // [rsp+D0h] [rbp-30h]
  char v195; // [rsp+D8h] [rbp-28h]
  __int128 v196; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v197; // [rsp+F0h] [rbp-10h]
  __int128 v198; // [rsp+100h] [rbp+0h]
  __int128 v199; // [rsp+110h] [rbp+10h]
  __int128 v200; // [rsp+120h] [rbp+20h]
  __int128 v201; // [rsp+130h] [rbp+30h]
  PVOID P; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v203[128]; // [rsp+148h] [rbp+48h] BYREF
  int v204; // [rsp+1C8h] [rbp+C8h]
  struct DXGSYNCOBJECTMUTEX *v205; // [rsp+1D0h] [rbp+D0h] BYREF
  char v206; // [rsp+1D8h] [rbp+D8h] BYREF
  int v207; // [rsp+218h] [rbp+118h]
  struct DXGSYNCOBJECTMUTEX *v208; // [rsp+220h] [rbp+120h] BYREF
  char v209; // [rsp+228h] [rbp+128h] BYREF
  int v210; // [rsp+268h] [rbp+168h]
  char v211[8]; // [rsp+270h] [rbp+170h] BYREF
  _KAPC_STATE ApcState; // [rsp+278h] [rbp+178h] BYREF
  _DWORD v213[2]; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v214; // [rsp+2B8h] [rbp+1B8h]
  _BYTE v215[8]; // [rsp+2C0h] [rbp+1C0h]
  _QWORD v216[37]; // [rsp+2C8h] [rbp+1C8h]
  _QWORD v217[10]; // [rsp+3F0h] [rbp+2F0h] BYREF
  __int64 v218; // [rsp+440h] [rbp+340h] BYREF

  v11 = this;
  v183 = a8;
  v12 = a4;
  v13 = a3;
  DxgThread = a6;
  v182 = a9;
  v190 = a10;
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
  v174 = ContextCount;
  if ( (unsigned int)ContextCount > 0x40 )
  {
    v146 = a2->ContextCount;
    LODWORD(v59) = -1073741811;
    WdLogSingleEntry4(2LL, (__int64)v11, ContextCount, 64LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1694;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x trying to broadcast to %I64d when limit is %I64d, returning 0x%I64x",
      (__int64)v11,
      v146,
      64LL,
      -1073741811LL,
      0LL);
    return (unsigned int)v59;
  }
  v16 = 1;
  v17 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 16LL);
  v187 = *(_DWORD *)(v17 + 2992);
  v18 = *((_DWORD *)*a10 + 96);
  while ( v16 < (unsigned int)ContextCount )
  {
    v152 = *((_DWORD *)v190[v16] + 96);
    if ( (v152 & v18) != 0 )
    {
      LODWORD(v59) = -1073741811;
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
      return (unsigned int)v59;
    }
    v18 |= v152;
    ++v16;
  }
  v19 = *(_DWORD *)(v17 + 3052) < 2500;
  Entry = 0LL;
  if ( !v19 )
  {
    ppPresentPlanes = a2->ppPresentPlanes;
    PresentPlaneCount = a2->PresentPlaneCount;
    v97 = 0;
    Entry = 0LL;
    v98 = 0;
    v99 = 0LL;
    while ( v98 < (unsigned int)PresentPlaneCount )
    {
      v100 = ppPresentPlanes[v98];
      pPlaneAttributes = v100->pPlaneAttributes;
      DirtyRectCount = pPlaneAttributes->DirtyRectCount;
      if ( DirtyRectCount > 0xFFF )
      {
        WdLogSingleEntry1(3LL, pPlaneAttributes->DirtyRectCount);
        WdLogGlobalForLineNumber = 1449;
        LODWORD(v59) = -1073741811;
LABEL_213:
        WdLogSingleEntry1(2LL, (int)v59);
        WdLogGlobalForLineNumber = 1731;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to read dirty rects data. Returning 0x%I64x",
          (int)v59,
          0LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v59;
      }
      if ( (v100->InputFlags.Value & 1) != 0 && DirtyRectCount )
      {
        v97 += DirtyRectCount;
        v99 = (unsigned int)(v99 + 1);
      }
      ++v98;
    }
    if ( v97 && (_DWORD)v99 )
    {
      v107 = 16 * (v99 + v97) + 8;
      v108 = (UINT *)operator new[]((unsigned int)(16 * (v99 + v97) + 24), 0x4B677844u, POOL_FLAG_NON_PAGED);
      Entry = v108;
      if ( !v108 )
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
        LODWORD(v59) = -1073741801;
        goto LABEL_213;
      }
      v108[2] = v107;
      v109 = v108 + 6;
      *(_QWORD *)v108 = 0LL;
      v108[3] = 1;
      v108[4] = v99;
      v110 = &v108[4 * v99 + 6];
      if ( (_DWORD)PresentPlaneCount )
      {
        v111 = PresentPlaneCount;
        do
        {
          v112 = (*ppPresentPlanes)->pPlaneAttributes;
          if ( ((*ppPresentPlanes)->InputFlags.Value & 1) != 0 && v112->DirtyRectCount )
          {
            *v109 = (*ppPresentPlanes)->LayerIndex;
            *((_QWORD *)v109 + 1) = v110;
            v109[1] = v112->DirtyRectCount;
            memmove(v110, v112->pDirtyRects, 16LL * v112->DirtyRectCount);
            v110 += 4 * v112->DirtyRectCount;
            v109 += 4;
          }
          ++ppPresentPlanes;
          --v111;
        }
        while ( v111 );
        v11 = this;
      }
      LOBYTE(v12) = a4;
    }
    LODWORD(ContextCount) = v174;
  }
  *((_DWORD *)a9 + 35) = ContextCount;
  *((_DWORD *)a9 + 34) = v18;
  v20 = 2048;
  v21 = v217;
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
  if ( v183->pDmaBuffer )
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
  v172 = v12 + a3;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 16LL) + 3097LL) )
  {
    v25 += a5;
    v172 = v25;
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
  v176 = 0;
  v27 = (unsigned int *)((char *)a9 + 600);
  if ( !*((_BYTE *)a9 + 356) )
  {
    v27 = (unsigned int *)((char *)a9 + 496);
  }
  v28 = a2;
  v185 = v27;
  for ( i = 0; i < a2->PresentPlaneCount; ++i )
  {
    v103 = a2->ppPresentPlanes[i];
    LayerIndex = v103->LayerIndex;
    if ( (v103->InputFlags.Value & 1) != 0 )
    {
      v105 = ((unsigned __int16)*v27 | (unsigned __int16)(1 << LayerIndex)) & 0x3FF;
      v106 = *v27 & 0xFFFFFC00;
    }
    else
    {
      if ( !a7[LayerIndex] )
      {
        continue;
      }
      v105 = (*v27 | (1024 << LayerIndex)) & 0xFFC00;
      v106 = *v27 & 0xFFF003FF;
    }
    *v27 = v106 ^ v105;
  }
  v30 = *v27;
  v31 = *v27;
  if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 2) + 16LL) + 16LL) + 3097LL) )
  {
    v31 = v30 | (v31 >> 10);
  }
  v32 = v31 & 0x3FF;
  v33 = 0LL;
  v181 = v32;
  while ( 1 )
  {
    v177 = v33;
    if ( (unsigned int)v33 >= v28->PresentPlaneCount )
    {
      break;
    }
    v63 = v33;
    v64 = 8LL * (unsigned int)v26;
    v65 = v28->ppPresentPlanes[v33];
    v66 = v65->LayerIndex;
    v213[v64] = v66;
    v67 = v65->InputFlags.Value & 1;
    v186 = v66;
    v213[v64 + 1] = v67;
    if ( (v65->InputFlags.Value & 1) != 0 || a7[v66] )
    {
      if ( ((1 << v66) & (unsigned int)v32) != 0 )
      {
        v68 = (v32 & ((1 << v66) - 1) & 0x55555555) + ((((unsigned int)v32 & ((1 << v66) - 1)) >> 1) & 0x55555555);
        v69 = (((v68 & 0x33333333) + ((v68 >> 2) & 0x33333333)) & 0xF0F0F0F)
            + ((((v68 & 0x33333333) + ((v68 >> 2) & 0x33333333)) >> 4) & 0xF0F0F0F);
        v70 = (v69 >> 8) + (v69 & 0xFF00FF) + (((v69 >> 8) + (v69 & 0xFF00FF)) >> 16);
      }
      else
      {
        v70 = -1;
      }
      if ( v70 >= v172 )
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
      if ( v70 >= 0xA )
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
      v71 = this;
      v72 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
      if ( *(int *)(v72 + 2784) >= 0x2000 || *(_BYTE *)(v72 + 3084) )
      {
        v192 = 0LL;
        v73 = (char *)v182 + v70 * ((8 * *((_DWORD *)v182 + 152) + 231) & 0xFFFFFFF8) + 600;
        v74 = ReadPresentPrivateDriverData((struct DXGADAPTER *)v72, v65, &v192);
        v59 = v74;
        if ( v74 < 0 )
        {
          WdLogSingleEntry1(2LL, v74);
          WdLogGlobalForLineNumber = 1878;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to read private driver data. Returning 0x%I64x",
            v59,
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_210:
          v126 = this;
          goto LABEL_197;
        }
        v75 = v192;
        if ( v192 )
        {
          v217[v63] = v192;
          if ( !v65->LayerIndex )
          {
            v30 = (unsigned __int64)v183;
            v183->PrivateDriverDataSize = v65->DriverPrivateDataSize;
            *(_QWORD *)(v30 + 160) = (char *)v75 + 16;
          }
          *((_QWORD *)v73 + 25) = v75;
        }
        v71 = this;
        LODWORD(v66) = v186;
        v27 = v185;
      }
      if ( (v65->InputFlags.Value & 1) != 0 )
      {
        v76 = 0LL;
        while ( 1 )
        {
          if ( (unsigned int)v76 >= v174 )
          {
            v32 = v181;
            v27 = v185;
            v28 = a2;
            goto LABEL_146;
          }
          v77 = (_QWORD *)*((_QWORD *)DxgThread + (unsigned int)v66 + v187 * (_DWORD)v76);
          if ( !v77 )
          {
            WdLogSingleEntry0(1LL, v30, v32, v71);
            WdLogGlobalForLineNumber = 1917;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDxgAlloc", 1917LL, 0LL, 0LL, 0LL, 0LL);
            v71 = this;
          }
          v78 = v182;
          if ( *((_BYTE *)v182 + 356) )
          {
            v79 = (char *)v182
                + 64 * (unsigned __int64)(v70 + (_DWORD)v76 * *((_DWORD *)v182 + 151))
                + *((_DWORD *)v182 + 151) * ((8 * *((_DWORD *)v182 + 152) + 231) & 0xFFFFFFF8)
                + 624;
          }
          else
          {
            v79 = (char *)v182 + 80 * v70 + 512;
          }
          *(_QWORD *)v79 = *(_QWORD *)(v77[6] + 16LL);
          if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v71 + 2) + 16LL) + 16LL) + 3105LL) )
          {
            if ( *((_BYTE *)v78 + 356) )
            {
              v145 = (_QWORD *)((char *)v78
                              + 64 * (unsigned __int64)(v70 + (_DWORD)v76 * *((_DWORD *)v78 + 151))
                              + *((_DWORD *)v78 + 151) * ((8 * *((_DWORD *)v78 + 152) + 231) & 0xFFFFFFF8)
                              + 616);
            }
            else
            {
              v145 = (_QWORD *)((char *)v78 + 80 * v70 + 568);
            }
            *v145 = *((_QWORD *)v190[v76] + 23);
          }
          if ( *((_BYTE *)v78 + 356) )
          {
            v80 = *((_DWORD *)v78 + 151);
            v81 = v80 * ((8 * *((_DWORD *)v78 + 152) + 231) & 0xFFFFFFF8);
            v82 = (unsigned __int64)(v70 + (_DWORD)v76 * v80) << 6;
            v83 = (char *)v78 + v81 + 648;
          }
          else
          {
            v82 = 80LL * v70;
            v83 = (char *)v78 + 504;
          }
          v84 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v71 + 2) + 16LL)
                                                                                          + 760LL)
                                                                              + 8LL)
                                                                  + 384LL))(
                  *(_QWORD *)(*((_QWORD *)v71 + 2) + 792LL),
                  v77[3],
                  &v83[v82]);
          v59 = v84;
          if ( v84 < 0 )
          {
            break;
          }
          v180 = 0;
          v189 = 0LL;
          v85 = *(_QWORD **)(*((_QWORD *)this + 2) + 16LL);
          v86 = v85[2];
          if ( *(int *)(v86 + 2784) >= 0x2000 || *(_BYTE *)(v86 + 3084) )
          {
            v87 = 0xFFFF;
            v189 = -1LL;
            v180 = 0xFFFF;
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64 *, _QWORD))(*(_QWORD *)(v85[95] + 8LL) + 192LL))(
              v85[96],
              *(_QWORD *)(v77[6] + 8LL),
              &v180,
              &v189,
              0LL);
            v87 = v180;
          }
          v88 = v182;
          if ( *((_BYTE *)v182 + 356) )
          {
            *(_WORD *)((char *)v182
                     + 64 * (unsigned __int64)(v70 + (_DWORD)v76 * *((_DWORD *)v182 + 151))
                     + *((_DWORD *)v182 + 151) * ((8 * *((_DWORD *)v182 + 152) + 231) & 0xFFFFFFF8)
                     + 632) = v87;
          }
          else
          {
            v147 = *((_DWORD *)v182 + 20 * v70 + 139);
            *((_DWORD *)v182 + 20 * v70 + 139) = v147 ^ (v147 ^ (v87 << 17)) & 0x3E0000;
          }
          if ( *((_BYTE *)v88 + 356) )
          {
            v30 = (unsigned __int64)v88
                + 64 * (unsigned __int64)(v70 + (_DWORD)v76 * *((_DWORD *)v88 + 151))
                + *((_DWORD *)v88 + 151) * ((8 * *((_DWORD *)v88 + 152) + 231) & 0xFFFFFFF8)
                + 640;
          }
          else
          {
            v30 = (unsigned __int64)v88 + 80 * v70 + 520;
          }
          *(_QWORD *)v30 = v189;
          v89 = v77[5];
          if ( v89 && (*(_DWORD *)(v89 + 4) & 8) != 0 )
          {
            v32 = *(_QWORD *)(*(_QWORD *)(v89 + 56) + 184LL);
          }
          else
          {
            v32 = 0LL;
          }
          if ( *((_BYTE *)v88 + 356) )
          {
            *(_QWORD *)((char *)v88
                      + 64 * (unsigned __int64)(v70 + (_DWORD)v76 * *((_DWORD *)v88 + 151))
                      + *((_DWORD *)v88 + 151) * ((8 * *((_DWORD *)v88 + 152) + 231) & 0xFFFFFFF8)
                      + 656) = v32;
          }
          else
          {
            *((_QWORD *)v88 + 10 * v70 + 72) = v32;
          }
          if ( !(_DWORD)v76 )
          {
            if ( *((_BYTE *)v88 + 356)
              && (*(_DWORD *)((char *)v88 + v70 * ((8 * *((_DWORD *)v88 + 152) + 231) & 0xFFFFFFF8) + 640) = v65->MaxImmediateFlipLine,
                  *((_BYTE *)v88 + 356)) )
            {
              v90 = v70 * ((8 * *((_DWORD *)v88 + 152) + 231) & 0xFFFFFFF8) + 760LL;
            }
            else
            {
              v90 = 80LL * v70 + 528;
            }
            v91 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v88 + v90);
            if ( v65->pPlaneAttributes->SrcRect.right <= v65->pPlaneAttributes->SrcRect.left )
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
            v92 = (D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)v65->pPlaneAttributes;
            if ( v92->SrcRect.bottom <= v92->SrcRect.top )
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
            DXGCONTEXT::ConvertThunkOverlayToPackedAttributes3((DXGCONTEXT *)v92, v91, v65->pPlaneAttributes);
            v30 = 32LL * v176;
            v93 = v180 & 0x1F;
            *(_QWORD *)&v215[v30 - 8] = v77[4];
            v94 = v189;
            v32 = v176 + 1;
            *(_DWORD *)&v215[v30] = *(_DWORD *)&v215[v30] & 0xFFFFFFE0 | v93;
            ++v176;
            *(_QWORD *)((char *)v216 + v30) = v94;
          }
          LODWORD(v66) = v186;
          v76 = (unsigned int)(v76 + 1);
          v71 = this;
        }
        v126 = this;
        WdLogSingleEntry3(2LL, (__int64)this, (__int64)v77, v84);
        WdLogGlobalForLineNumber = 1941;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x failed to reference allocation for FlipToAllocation %I64x, returning 0x%I64x",
          (__int64)this,
          (__int64)v77,
          v59,
          0LL,
          0LL);
LABEL_197:
        v125 = v182;
        goto LABEL_198;
      }
      v30 = (*v27 >> 10) & (1 << v66);
      if ( ((unsigned __int16)(*v27 >> 10) & (unsigned __int16)(1 << v66) & 0x3FF) == 0 )
      {
        WdLogSingleEntry0(1LL, v30, v32, v71);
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
        v71 = this;
      }
      v32 = v181;
      v28 = a2;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v71 + 2) + 1896LL) + 216LL) + 64LL)
                                 + 40LL)
                     + 28LL) < 0x4002u )
      {
LABEL_146:
        v26 = v176;
        goto LABEL_147;
      }
      v26 = v176 + 1;
      v151 = 32LL * v176++;
      *(_DWORD *)&v215[v151] &= 0xFFFFFFE0;
      *(_QWORD *)&v215[v151 - 8] = 0LL;
      v216[v151 / 8] = 0LL;
      v33 = (unsigned int)(v177 + 1);
    }
    else
    {
LABEL_147:
      v33 = (unsigned int)(v177 + 1);
    }
  }
  v34 = 0;
  P = 0LL;
  v204 = 0;
  v196 = 0LL;
  v197 = 0LL;
  v198 = 0LL;
  v199 = 0LL;
  v200 = 0LL;
  v201 = 0LL;
  if ( v187 < 2 )
  {
    _mm_lfence();
    v132 = *v28->ppPresentPlanes;
    if ( (v132->InputFlags.Value & 1) == 0 )
    {
      WdLogSingleEntry0(1LL, v30, v32, v26);
      WdLogGlobalForLineNumber = 2062;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pPlane->InputFlags.Enabled", 2062LL, 0LL, 0LL, 0LL, 0LL);
    }
    v133 = v183;
    v183->Flags.Value &= ~0x1000u;
    v134 = v132->pPlaneAttributes->DirtyRectCount;
    v133->SubRectCnt = v134;
    if ( v134 )
    {
      v133->pDstSubRects = v132->pPlaneAttributes->pDirtyRects;
    }
    v135 = v174;
    if ( v174 > 1 )
    {
      v35 = (__int128 *)PagedPoolZeroedArray<_DXGK_PRESENTALLOCATIONINFO,4>::AllocateElements(&P, v174);
      if ( !v35 )
      {
        LODWORD(v59) = -1073741801;
        if ( P != v203 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        v126 = this;
        P = 0LL;
        v204 = 0;
        goto LABEL_197;
      }
      v153 = 0;
      v125 = v182;
      while ( 1 )
      {
        if ( v153 >= v135 )
        {
          v133 = v183;
          v34 = 0;
          v37 = this;
          v183->NumSrcAllocations = v135;
          goto LABEL_195;
        }
        v154 = *((_QWORD *)DxgThread + v187 * v153);
        v155 = &v190[v153];
        if ( ((*(_DWORD *)(v154 + 72) >> 12) & 0x3F) != *((_DWORD *)*v155 + 97) )
        {
          break;
        }
        v156 = 2LL * v153;
        *(_QWORD *)&v35[v156] = *(_QWORD *)(v154 + 32);
        v157 = &v35[v156];
        *((_QWORD *)&v35[v156] + 1) = VIDMM_EXPORT::VidMmGetAllocationGpuVirtualAddress(
                                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                        *(const struct VIDMM_MULTI_ALLOC **)(v154 + 24),
                                        *((_BYTE *)this + 435) != 0,
                                        *((_DWORD *)*v155 + 97));
        if ( *((_BYTE *)v125 + 356) )
        {
          v158 = (_QWORD *)((char *)v125
                          + 64 * (unsigned __int64)(v153 * *((_DWORD *)v125 + 151))
                          + *((_DWORD *)v125 + 151) * ((8 * *((_DWORD *)v125 + 152) + 231) & 0xFFFFFFF8)
                          + 640);
        }
        else
        {
          v158 = (_QWORD *)((char *)v125 + 520);
        }
        *((_QWORD *)v157 + 2) = *v158;
        if ( *((_BYTE *)v125 + 356) )
        {
          v159 = *(_WORD *)((char *)v125
                          + 64 * (unsigned __int64)(v153 * *((_DWORD *)v125 + 151))
                          + *((_DWORD *)v125 + 151) * ((8 * *((_DWORD *)v125 + 152) + 231) & 0xFFFFFFF8)
                          + 632);
        }
        else
        {
          v159 = (*((_DWORD *)v125 + 139) >> 17) & 0x1F;
        }
        v135 = v174;
        ++v153;
        *((_WORD *)v157 + 12) = v159;
      }
      WdLogSingleEntry1(2LL, *((_QWORD *)DxgThread + v187 * v153));
      WdLogGlobalForLineNumber = 2089;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Physical adapter index for context and allocation must be the same. DXGALLOCATION 0x%I64x",
        v154,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v59) = -1073741811;
      if ( P != v203 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v126 = this;
      P = 0LL;
      v204 = 0;
LABEL_198:
      v140 = 0;
      if ( v172 )
      {
        v141 = v174;
        do
        {
          v142 = 0;
          if ( v141 )
          {
            do
            {
              if ( *((_BYTE *)v125 + 356) )
              {
                v143 = (struct VIDMM_ALLOC **)((char *)v125
                                             + 64 * (unsigned __int64)(v140 + v142 * *((_DWORD *)v125 + 151))
                                             + *((_DWORD *)v125 + 151)
                                             * ((8 * *((_DWORD *)v125 + 152) + 231) & 0xFFFFFFF8)
                                             + 648);
              }
              else
              {
                v143 = (struct VIDMM_ALLOC **)((char *)v125 + 80 * v140 + 504);
              }
              v144 = *v143;
              if ( v144 )
              {
                VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v126 + 2) + 16LL) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)v126 + 2) + 16LL) + 768LL),
                  *((_DWORD *)v125 + 34),
                  v144);
              }
              v141 = v174;
              ++v142;
            }
            while ( v142 < v174 );
          }
          ++v140;
        }
        while ( v140 < v172 );
        v22 = 10LL;
      }
      WdLogSingleEntry2(2LL, (__int64)v126, (int)v59);
      WdLogGlobalForLineNumber = 2275;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed to submit present for multi plane overlay, returning 0x%I64x",
        (__int64)v126,
        (int)v59,
        0LL,
        0LL,
        0LL);
      goto LABEL_70;
    }
    v37 = this;
    if ( *((_BYTE *)this + 434) )
    {
      v24 = *((_BYTE *)this + 435) == 0;
      v136 = *((unsigned int *)this + 97);
      *(_QWORD *)&v198 = v214;
      v137 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL);
      v138 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v137 + 224);
      LOBYTE(v137) = !v24;
      v139 = v138(*(_QWORD *)(*(_QWORD *)DxgThread + 24LL), v137, v136);
      v37 = this;
      *((_QWORD *)&v198 + 1) = v139;
      *(_QWORD *)&v199 = v216[0];
      WORD4(v199) = v215[0] & 0x1F;
    }
    else
    {
      *((_QWORD *)&v197 + 1) = v214;
      *((_QWORD *)&v196 + 1) = 0LL;
      *(_QWORD *)&v197 = 0LL;
      v199 = 0uLL;
      *((_QWORD *)&v198 + 1) = v216[0];
      *(_QWORD *)&v200 = 0LL;
      *(_QWORD *)&v198 = 2 * (v215[0] & 0x1Fu);
    }
    v35 = &v196;
LABEL_195:
    v36 = (__int64)v133;
  }
  else
  {
    v35 = &v196;
    v36 = (__int64)v183;
    LODWORD(v196) = v28->VidPnSourceId;
    DWORD1(v196) = v26;
    v37 = this;
    *((_QWORD *)&v196 + 1) = v213;
  }
  v185 = 0LL;
  *(_QWORD *)(v36 + 32) = v35;
  v38 = *(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL);
  if ( !*(_BYTE *)(*(_QWORD *)(v38 + 16) + 3105LL) )
  {
    v185 = (unsigned int *)*((_QWORD *)v37 + 23);
  }
  v193 = -1;
  v194 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v195 = 1;
    v193 = 5031;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerEnter, v32, 5031);
    }
  }
  else
  {
    v195 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v193, 5031);
  CurrentProcess = PsGetCurrentProcess(v40, v39);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v43 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 408) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v44 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v44 )
      {
        goto LABEL_40;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v44 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( !v44 )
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
    v44 = v43;
  }
  v178 = 0;
  v45 = (struct _KTHREAD **)((char *)v44 + 152);
  if ( !v44 )
  {
    v45 = 0LL;
  }
  if ( v45 && v45[1] == KeGetCurrentThread() )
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
  if ( v44 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v45, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v45, v46, v47);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v45, 0);
    }
    v45[1] = KeGetCurrentThread();
    v178 = 2;
  }
  DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v38 + 16), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 16) + 4852LL));
  CurrentIrql = KeGetCurrentIrql();
  v49 = CurrentIrql;
  v50 = 0LL;
  if ( CurrentIrql < 2u )
  {
    DxgThread = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0 )
    {
      v50 = DxgThread;
      if ( DxgThread || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v50 = DxgThread) != 0LL) )
      {
        v34 = *((_DWORD *)v50 + 12);
      }
    }
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v211,
    *(struct DXGADAPTER **)(v38 + 16));
  v51 = (*(int (__fastcall **)(unsigned int *, struct _DXGKARG_PRESENT *))(*(_QWORD *)(v38 + 16) + 744LL))(v185, v183);
  if ( v211[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v49 != KeGetCurrentIrql() )
  {
    v160 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, v38, v49, v160);
    WdLogGlobalForLineNumber = 3146;
  }
  if ( v50 )
  {
    v53 = *((int *)v50 + 12);
    if ( (_DWORD)v53 != v34 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v50 + 12), v34, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 16) + 4852LL));
  v54 = (_QWORD *)WdLogNewEntry5_WdTrace(v53, v52);
  v55 = v183;
  v56 = v185;
  v54[3] = v51;
  v54[4] = v56;
  v54[5] = v55->SubRectCnt;
  v54[6] = v55->pDmaBuffer;
  v54[7] = v55->DmaSize;
  WdLogGlobalForLineNumber = 3153;
  if ( (_DWORD)v51 )
  {
    if ( (int)v51 > -1073741670 )
    {
      if ( (_DWORD)v51 == -1071775743 || (_DWORD)v51 == -1071775736 || (_DWORD)v51 == -1071775232 )
      {
        goto LABEL_62;
      }
    }
    else if ( (_DWORD)v51 == -1073741670
           || (_DWORD)v51 == -1073741816
           || (_DWORD)v51 == -1073741801
           || (_DWORD)v51 == -1073741795
           || (_DWORD)v51 == -1073741674 )
    {
      goto LABEL_62;
    }
    WdLogSingleEntry1(2LL, v51);
    WdLogGlobalForLineNumber = 3155;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v51,
      0LL,
      0LL,
      0LL,
      0LL);
  }
LABEL_62:
  DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v38 + 16));
  if ( v178 == 2 )
  {
    v45[1] = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v45, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v193);
  if ( v195 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v57, &EventProfilerExit, v58, v193);
  }
  LODWORD(v59) = v51;
  if ( (int)v51 < 0 )
  {
LABEL_66:
    if ( P != v203 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v204 = 0;
    if ( (int)v59 < 0 )
    {
      goto LABEL_210;
    }
    goto LABEL_70;
  }
  v113 = DXGGLOBAL::GetGlobal();
  v183 = (struct _DXGKARG_PRESENT *)v113;
  v184 = 0;
  if ( !v113 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3066;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3066LL, 0LL, 0LL, 0LL, 0LL);
    v113 = (struct DXGGLOBAL *)v183;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)v113 + 75)) )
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
  v114 = a2;
  v208 = 0LL;
  v210 = 0;
  v205 = 0LL;
  v115 = a2->PresentPlaneCount;
  v207 = 0;
  if ( (unsigned int)v115 <= 4 )
  {
    v208 = (struct DXGSYNCOBJECTMUTEX *)&v209;
    if ( (_DWORD)v115 )
    {
      v116 = 0LL;
      v117 = (unsigned int)v115;
      do
      {
        v118 = v208;
        v116 += 16LL;
        *(_QWORD *)((char *)v208 + v116 - 16) = 0LL;
        *((_BYTE *)v118 + v116 - 8) = 0;
        --v117;
      }
      while ( v117 );
      v114 = a2;
    }
    goto LABEL_157;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v115 >= 0x10 )
  {
    v161 = 16 * v115;
    if ( !is_mul_ok(v115, 0x10uLL) )
    {
      v161 = -1LL;
    }
    v162 = __CFADD__(v161, 8LL);
    v163 = v161 + 8;
    if ( v162 )
    {
      v163 = -1LL;
    }
    v164 = (char *)operator new[](v163, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v164 )
    {
      v165 = (struct DXGSYNCOBJECTMUTEX *)(v164 + 8);
      *(_QWORD *)v164 = v115;
      `vector constructor iterator'(
        v164 + 8,
        16LL,
        v115,
        (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX);
      v208 = v165;
    }
    v114 = a2;
LABEL_157:
    v119 = v208;
    v210 = v115;
  }
  else
  {
    v119 = 0LL;
  }
  v120 = v114->PresentPlaneCount;
  if ( (unsigned int)v120 <= 4 )
  {
    v205 = (struct DXGSYNCOBJECTMUTEX *)&v206;
    if ( (_DWORD)v120 )
    {
      v121 = 0LL;
      v122 = (unsigned int)v120;
      do
      {
        v123 = v205;
        v121 += 16LL;
        *(_QWORD *)((char *)v205 + v121 - 16) = 0LL;
        *((_BYTE *)v123 + v121 - 8) = 0;
        --v122;
      }
      while ( v122 );
      goto LABEL_162;
    }
    goto LABEL_163;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / v120 >= 0x10 )
  {
    v166 = 16 * v120;
    if ( !is_mul_ok(v120, 0x10uLL) )
    {
      v166 = -1LL;
    }
    v162 = __CFADD__(v166, 8LL);
    v167 = v166 + 8;
    if ( v162 )
    {
      v167 = -1LL;
    }
    v168 = (char *)operator new[](v167, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v168 )
    {
      v169 = (struct DXGSYNCOBJECTMUTEX *)(v168 + 8);
      *(_QWORD *)v168 = v120;
      `vector constructor iterator'(
        v168 + 8,
        16LL,
        v120,
        (void (__fastcall *)(char *))DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX);
      v205 = v169;
    }
LABEL_162:
    v114 = a2;
LABEL_163:
    v124 = v205;
    v207 = v120;
  }
  else
  {
    v124 = 0LL;
  }
  if ( v119 && v124 )
  {
    v125 = v182;
    v170 = v119;
    v126 = this;
    LODWORD(v59) = DXGCONTEXT::AcquireMultiPlaneOverlay3FlipFences(
                     this,
                     v114,
                     v181,
                     v182,
                     (struct DXGSYNCOBJECTLOCK *)&v183,
                     v170,
                     v124);
    if ( (int)v59 < 0 )
    {
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v205);
      PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v208);
      if ( v184 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v183);
      }
      if ( P != v203 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v204 = 0;
      goto LABEL_198;
    }
    v127 = 0;
    if ( v174 )
    {
      v128 = v190;
      do
      {
        if ( *((struct _KTHREAD **)*v128 + 56) != KeGetCurrentThread() )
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
          DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(*v128, 0LL, 0, 0, v125, 0LL, 0);
        }
        v129 = *v128;
        v130 = *((_QWORD *)*v128 + 2);
        if ( (*((_DWORD *)*v128 + 98) & 0x10) != 0 )
        {
          v131 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v130 + 16) + 736LL)
                                                                                                 + 8LL)
                                                                                     + 440LL))(
                   *((_QWORD *)v129 + 36),
                   v125);
        }
        else
        {
          v131 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v130 + 16) + 736LL)
                                                                                                 + 8LL)
                                                                                     + 432LL))(
                   *((_QWORD *)v129 + 32),
                   v125);
        }
        LODWORD(v59) = v131;
        if ( v131 < 0 )
        {
          break;
        }
        *(_DWORD *)v125 &= ~0x800u;
        ++v127;
        ++v128;
      }
      while ( v127 < v174 );
      v22 = 10LL;
    }
    PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v205);
    PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v208);
    if ( v184 )
    {
      v184 = 0;
      ExReleaseResourceLite((PERESOURCE)v183[3].pDstSubRects);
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
  PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v205);
  PagedPoolArray<DXGSYNCOBJECTMUTEX,4>::~PagedPoolArray<DXGSYNCOBJECTMUTEX,4>((__int64)&v208);
  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v183);
  if ( P != v203 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v204 = 0;
LABEL_70:
  v60 = (CAutoRefCountedBuffer *)&v218;
  do
  {
    v60 = (CAutoRefCountedBuffer *)((char *)v60 - 8);
    CAutoRefCountedBuffer::~CAutoRefCountedBuffer(v60);
    --v22;
  }
  while ( v22 );
  v61 = (PLOOKASIDE_LIST_EX *)Entry;
  if ( Entry && _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 3, 0xFFFFFFFF) == 1 )
  {
    if ( *v61 )
    {
      ExFreeToLookasideListEx(*v61, v61);
    }
    else
    {
      ExFreePoolWithTag(v61, 0);
    }
  }
  return (unsigned int)v59;
}

/*
 * XREFs of ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 * Callers:
 *     ?DxgkWaitForSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU@@_N1PEB_K1@Z
 *     ?DxgkWaitForSynchronizationObjectInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECT2@@H_N@Z
 *     ?InsertGPUWait@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_K@Z
 *     ?IssueSyncObjectOpForAllContexts@DXGDEVICE@@QEAAJPEAVDXGPROCESS@@I_KH@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGSYNCOBJECTMUTEX@@QEAA@PEAVDXGSYNCOBJECT@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGDEVICESYNCOBJECT@@$03@@QEAAPEAPEAVDXGDEVICESYNCOBJECT@@I@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECTCA@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHeadIterator@?$DXGNODELIST@VDXGCONTEXT@@VDXGHWQUEUE@@@@QEAA?AVITERATOR@1@XZ
 *     ?GetRedirectedFlipFenceValue@DXGSYNCOBJECT@@QEBA_KXZ
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VidMmIsAllocationInPresentQueue@VIDMM_EXPORT@@QEAAEPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAI@Z
 *     ?VmBusSendWaitForSyncObjectFromGpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEBIPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEB_K_KIPEAVDXGHWQUEUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqPR1x_EtwWriteTransfer
 *     McTemplateK0pqPR1XR1_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall WaitForSynchronizationObjectFromGpu(
        unsigned int a1,
        unsigned int *a2,
        unsigned __int64 *a3,
        unsigned __int64 a4,
        unsigned int a5,
        struct DXGPROCESS *a6,
        bool a7,
        bool a8,
        bool a9,
        bool a10,
        bool a11)
{
  unsigned __int64 v11; // r14
  unsigned int v12; // r15d
  _BYTE *Pool2; // r13
  struct DXGCONTEXT *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // r9
  _KEVENT *v17; // rbx
  PULONG_PTR v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v24; // rbx
  char v25; // si
  unsigned int v26; // edi
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rdi
  unsigned int v33; // edi
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned int v36; // eax
  __int64 v37; // rdx
  int v38; // ecx
  __int64 v39; // rdi
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rdi
  unsigned int *v43; // r12
  _BYTE *v44; // r9
  unsigned int v45; // r10d
  size_t v46; // r8
  void *v47; // rdx
  void *v49; // rdx
  unsigned int v50; // esi
  __int64 v51; // r15
  __int64 v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // r8
  int v56; // r9d
  int v57; // ecx
  char *v58; // r13
  __int64 v59; // rcx
  struct DXGDEVICESYNCOBJECT **v60; // r10
  struct DXGCONTEXT *v61; // rbx
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rdi
  int v67; // eax
  struct ADAPTER_RENDER *v68; // rbx
  __int64 v69; // r8
  struct DXGCONTEXT *v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  DXGADAPTER *v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rbx
  _KEVENT *v78; // rsi
  unsigned int *v79; // r14
  __int64 v80; // r8
  __int64 v81; // r9
  struct DXGPROCESS *v82; // rsi
  int DxgAdapterSyncObject; // esi
  PVOID v84; // rcx
  PVOID v85; // rcx
  struct DXGPROCESS *v86; // rdi
  struct DXGCONTEXT *v87; // r8
  struct DXGDEVICESYNCOBJECT **v88; // r10
  _QWORD *v89; // rbx
  int v90; // eax
  __int64 v91; // rcx
  __int64 v92; // r8
  _QWORD **v93; // rdi
  _QWORD *j; // rax
  _QWORD *v95; // r10
  _KEVENT *v96; // rcx
  unsigned int v97; // ebx
  unsigned int *v98; // r14
  __int64 v99; // r8
  __int64 v100; // r9
  struct DXGPROCESS *v101; // rsi
  PVOID v102; // rcx
  _QWORD *i; // rax
  _QWORD *v104; // r8
  struct DXGPROCESS *v105; // rbx
  __int64 v106; // rcx
  __int64 v107; // r8
  __int64 v108; // rdx
  unsigned __int64 RedirectedFlipFenceValue; // rax
  struct DXGPROCESS *v110; // rbx
  unsigned int *v111; // rdi
  struct DXGPROCESS *v112; // rbx
  struct DXGPROCESS *v113; // rbx
  __int64 v114; // rcx
  __int64 v115; // r8
  struct DXGCONTEXT *v116; // rbx
  struct DXGPROCESS *v117; // r14
  unsigned int *v118; // rbx
  struct DXGPROCESS *v119; // rbx
  unsigned int *v120; // rdi
  struct DXGPROCESS *v121; // rbx
  int IsAllocationInPresentQueue; // eax
  unsigned int *v123; // r14
  __int64 v124; // r8
  __int64 v125; // r9
  struct DXGPROCESS *v126; // rsi
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2A8h]
  char v128; // [rsp+50h] [rbp-278h]
  char v129; // [rsp+51h] [rbp-277h]
  struct DXGGLOBAL *v130; // [rsp+58h] [rbp-270h] BYREF
  char v131; // [rsp+60h] [rbp-268h]
  __int64 v132; // [rsp+68h] [rbp-260h] BYREF
  char v133; // [rsp+70h] [rbp-258h]
  char v134; // [rsp+78h] [rbp-250h]
  struct DXGPROCESS *v135; // [rsp+80h] [rbp-248h]
  __int64 v136; // [rsp+88h] [rbp-240h] BYREF
  int v137; // [rsp+90h] [rbp-238h]
  PVOID P; // [rsp+98h] [rbp-230h] BYREF
  _BYTE v139[32]; // [rsp+A0h] [rbp-228h] BYREF
  int v140; // [rsp+C0h] [rbp-208h]
  struct DXGCONTEXT *v141; // [rsp+C8h] [rbp-200h] BYREF
  DXGCONTEXT *v142; // [rsp+D0h] [rbp-1F8h] BYREF
  char v143; // [rsp+D8h] [rbp-1F0h]
  struct DXGDEVICESYNCOBJECT **v144; // [rsp+E0h] [rbp-1E8h] BYREF
  unsigned int *v145; // [rsp+E8h] [rbp-1E0h]
  PVOID v146; // [rsp+F0h] [rbp-1D8h]
  _BYTE v147[32]; // [rsp+F8h] [rbp-1D0h] BYREF
  int v148; // [rsp+118h] [rbp-1B0h]
  void *Src; // [rsp+120h] [rbp-1A8h]
  char v150[8]; // [rsp+128h] [rbp-1A0h] BYREF
  PULONG_PTR PushLock; // [rsp+130h] [rbp-198h]
  int v152; // [rsp+138h] [rbp-190h]
  unsigned __int64 v153; // [rsp+140h] [rbp-188h] BYREF
  struct DXGCONTEXT *v154; // [rsp+148h] [rbp-180h]
  struct DXGPROCESS *v155; // [rsp+150h] [rbp-178h]
  _BYTE *v156; // [rsp+158h] [rbp-170h]
  __int64 v157; // [rsp+160h] [rbp-168h] BYREF
  char v158; // [rsp+168h] [rbp-160h]
  struct DXGADAPTERSYNCOBJECT *v159; // [rsp+170h] [rbp-158h] BYREF
  _BYTE v160[16]; // [rsp+178h] [rbp-150h] BYREF
  __int128 v161; // [rsp+188h] [rbp-140h] BYREF
  size_t v162; // [rsp+198h] [rbp-130h]
  _BYTE *v163; // [rsp+1A0h] [rbp-128h]
  PVOID v164; // [rsp+1A8h] [rbp-120h]
  _BYTE v165[32]; // [rsp+1B0h] [rbp-118h] BYREF
  int v166; // [rsp+1D0h] [rbp-F8h]
  char v167[8]; // [rsp+1E0h] [rbp-E8h] BYREF
  _BYTE v168[16]; // [rsp+1E8h] [rbp-E0h] BYREF
  DXGADAPTER *v169; // [rsp+1F8h] [rbp-D0h]
  char v170; // [rsp+200h] [rbp-C8h]
  __int64 v171; // [rsp+208h] [rbp-C0h]
  _BYTE v172[16]; // [rsp+228h] [rbp-A0h] BYREF
  DXGADAPTER *v173; // [rsp+238h] [rbp-90h]
  char v174; // [rsp+240h] [rbp-88h]
  __int64 v175; // [rsp+248h] [rbp-80h]
  __int64 v176; // [rsp+268h] [rbp-60h]
  char v177; // [rsp+270h] [rbp-58h]

  v145 = a2;
  v11 = a1;
  Src = a3;
  v153 = a4;
  v135 = a6;
  v155 = a6;
  v12 = 0;
  v146 = 0LL;
  v148 = 0;
  if ( a1 <= 4 )
  {
    Pool2 = v147;
    v156 = v147;
    v146 = v147;
    if ( !a1 )
    {
LABEL_5:
      v148 = v11;
      goto LABEL_6;
    }
    memset(v147, 0, 8LL * a1);
    Pool2 = v146;
LABEL_4:
    v156 = Pool2;
    goto LABEL_5;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a1 >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * a1, 'KgxD');
    v146 = Pool2;
    goto LABEL_4;
  }
  Pool2 = 0LL;
  v156 = 0LL;
LABEL_6:
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v141 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142, a5, (struct _KTHREAD **)a6, &v141, a8, 1);
  if ( !v141 )
  {
    WdLogSingleEntry3(2LL, (__int64)a6, a5, -1073741811LL);
    WdLogGlobalForLineNumber = 1873;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)a6,
      a5,
      -1073741811LL,
      0LL,
      0LL);
LABEL_323:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
    if ( v146 != v147 && v146 )
    {
      ExFreePoolWithTag(v146, 0);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v14 = v141;
  v129 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v141 + 2) + 16LL) + 16LL) + 209LL);
  P = 0LL;
  v140 = 0;
  v144 = 0LL;
  if ( v129 )
  {
    v144 = (struct DXGDEVICESYNCOBJECT **)PagedPoolZeroedArray<DXGDEVICESYNCOBJECT *,4>::AllocateElements(&P, v11);
    if ( !v144 )
    {
      if ( P != v139 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v140 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
      if ( v146 != v147 && v146 )
      {
        ExFreePoolWithTag(v146, 0);
      }
      return 3221225495LL;
    }
  }
  v15 = *((_QWORD *)v14 + 2);
  v136 = v15;
  v137 = 0;
  v132 = v15;
  v133 = 0;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150, (struct _KTHREAD **)v141 + 55, 1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v167, *((_QWORD *)v14 + 2), 0, v16, a8);
  if ( !a8 )
  {
    if ( !a9 )
    {
      if ( !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*((_QWORD *)v14 + 2) + 136LL)) && v15 )
      {
        v17 = *(_KEVENT **)(v15 + 16);
        if ( !KeReadStateEvent(v17 + 4) )
        {
          KeWaitForSingleObject(&v17[4], Executive, 0, 0, 0LL);
        }
        KeEnterCriticalRegion();
        if ( !ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 0) )
        {
          DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL));
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v106, &EventBlockThread, v107, 40);
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
          DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL));
        }
        v133 = 1;
      }
LABEL_17:
      if ( !a11 || *((_DWORD *)v141 + 36) == 2 )
      {
        v18 = PushLock;
        KeEnterCriticalRegion();
        if ( !ExTryAcquirePushLockExclusiveEx(v18, 0) )
        {
          DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v18, v19, v20);
          ExAcquirePushLockExclusiveEx(v18, 0);
        }
        v18[1] = (unsigned __int64)KeGetCurrentThread();
        v152 = 2;
      }
      if ( v177 )
      {
        if ( v174 )
        {
          WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v172, 0LL, 0LL);
          WdLogGlobalForLineNumber = 7699;
        }
        v74 = v173;
        if ( KeGetCurrentThread() != *((struct _KTHREAD **)v173 + 23) )
        {
          if ( !KeReadStateEvent((PRKEVENT)v173 + 2) )
          {
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v75, &EventBlockThread, v76, 72);
            }
            KeWaitForSingleObject((char *)v173 + 48, Executive, 0, 0, 0LL);
          }
          DXGADAPTER::AcquireCoreResourceShared(v173, 0LL);
          v74 = v173;
        }
        v175 = 0LL;
        v174 = 1;
        if ( *((_DWORD *)v74 + 50) != 1 )
        {
          v174 = 0;
          if ( KeGetCurrentThread() != *((struct _KTHREAD **)v173 + 23) )
          {
            DXGADAPTER::ReleaseCoreResource((PERESOURCE *)v173, 0LL);
          }
          v175 = 0LL;
          goto LABEL_169;
        }
      }
      if ( v170 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v168, 0LL, 0LL);
        WdLogGlobalForLineNumber = 7699;
      }
      if ( KeGetCurrentThread() != *((struct _KTHREAD **)v169 + 23) )
      {
        if ( !KeReadStateEvent((PRKEVENT)v169 + 2) )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, 72);
          }
          KeWaitForSingleObject((char *)v169 + 48, Executive, 0, 0, 0LL);
        }
        DXGADAPTER::AcquireCoreResourceShared(v169, 0LL);
      }
      v171 = 0LL;
      v170 = 1;
      if ( *(_DWORD *)(v176 + 608) != 1 )
      {
        COREACCESS::Release((COREACCESS *)v168);
        if ( v177 )
        {
          COREACCESS::Release((COREACCESS *)v172);
        }
LABEL_169:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
        if ( v15 )
        {
          if ( v133 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
            KeLeaveCriticalRegion();
          }
          if ( v137 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
            KeLeaveCriticalRegion();
          }
        }
        if ( P != v139 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v140 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
        if ( v146 != v147 && v146 )
        {
          ExFreePoolWithTag(v146, 0);
        }
        return 3221226166LL;
      }
      goto LABEL_28;
    }
    v77 = v15 + 16;
    v78 = *(_KEVENT **)(v15 + 16);
    if ( *(_DWORD *)(v15 + 464) == 2 )
    {
      if ( KeReadStateEvent(v78 + 5) )
      {
        goto LABEL_186;
      }
      v96 = v78 + 5;
    }
    else
    {
      if ( KeReadStateEvent(v78 + 4) )
      {
LABEL_186:
        KeEnterCriticalRegion();
        if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 0) )
        {
          DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)v77 + 16LL));
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v114, &EventBlockThread, v115, 40);
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
          DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)v77 + 16LL));
        }
        v137 = 1;
        goto LABEL_17;
      }
      v96 = v78 + 4;
    }
    KeWaitForSingleObject(v96, Executive, 0, 0, 0LL);
    goto LABEL_186;
  }
LABEL_28:
  Global = DXGGLOBAL::GetGlobal();
  v130 = Global;
  v131 = 0;
  if ( !Global )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3066;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pGlobal != NULL", 3066LL, 0LL, 0LL, 0LL, 0LL);
    Global = 0LL;
  }
  if ( ExIsResourceAcquiredSharedLite(*((PERESOURCE *)Global + 75)) )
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
  v24 = v130;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(*((PERESOURCE *)v24 + 75), 1u);
  v131 = 1;
  v25 = 0;
  v128 = 0;
  v154 = v141;
  while ( v12 < (unsigned int)v11 )
  {
    v26 = v145[v12];
    v27 = (volatile signed __int32 *)((char *)v135 + 248);
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v27, 0) )
    {
      DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v27, v28, v29);
      ExAcquirePushLockSharedEx((PULONG_PTR)v27, 0);
    }
    _InterlockedIncrement(v27 + 4);
    v30 = (v26 >> 6) & 0xFFFFFF;
    if ( v30 < *((_DWORD *)v135 + 74)
      && (v31 = 16LL * v30 + *((_QWORD *)v135 + 35), ((v26 >> 25) & 0x60) == (*(_BYTE *)(v31 + 8) & 0x60))
      && (*(_DWORD *)(v31 + 8) & 0x2000) == 0
      && (*(_DWORD *)(v31 + 8) & 0x1F) == 8 )
    {
      v32 = *(_QWORD *)v31;
    }
    else
    {
      v32 = 0LL;
    }
    _InterlockedDecrement(v27 + 4);
    ExReleasePushLockSharedEx((PULONG_PTR)v27, 0);
    KeLeaveCriticalRegion();
    if ( v32 )
    {
      if ( v144 )
      {
        v144[v12] = 0LL;
      }
      if ( *(_DWORD *)(v32 + 404) == 5 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1965;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() != D3DDDI_MONITORED_FENCE",
          1965LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(v32 + 404) == 6 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1966;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() != D3DDDI_PERIODIC_MONITORED_FENCE",
          1966LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( *(_DWORD *)(v32 + 404) == 7 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1967;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() != D3DDDI_NATIVE_FENCE",
          1967LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v25 = 1;
      v134 = 1;
      if ( v128 )
      {
        v105 = v135;
        WdLogSingleEntry1(2LL, (__int64)v135);
        WdLogGlobalForLineNumber = 1973;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p mixes monitored fence and non-monitored fence sync objects in one wait call.",
          (__int64)v105,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v131 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v130);
        }
        goto LABEL_215;
      }
      v67 = *(_DWORD *)(v32 + 404);
      if ( v67 == 4 )
      {
        v111 = v145;
        v112 = v135;
        WdLogSingleEntry3(2LL, (__int64)v135, v145[v12], v12);
        WdLogGlobalForLineNumber = 1986;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p failed, can not wait on CPU Notification object 0x%x at index %d",
          (__int64)v112,
          v111[v12],
          v12,
          0LL,
          0LL);
        goto LABEL_331;
      }
      if ( v67 == 3 && (_DWORD)v11 != 1 )
      {
        v86 = v135;
        WdLogSingleEntry2(2LL, (__int64)v135, v11);
        WdLogGlobalForLineNumber = 2000;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p can only wait on one fence object at a time instead of %d",
          (__int64)v86,
          v11,
          0LL,
          0LL,
          0LL);
        if ( v131 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v130);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
        if ( v132 && v133 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
          KeLeaveCriticalRegion();
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
        v84 = P;
        if ( P != v139 && P )
        {
LABEL_233:
          ExFreePoolWithTag(v84, 0);
        }
LABEL_223:
        P = 0LL;
        v140 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
        v85 = v146;
        if ( v146 == v147 )
        {
          return 3221225485LL;
        }
LABEL_247:
        if ( v85 )
        {
          ExFreePoolWithTag(v85, 0);
        }
        return 3221225485LL;
      }
      DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v160, (struct DXGSYNCOBJECT *)v32);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v160);
      v68 = *(struct ADAPTER_RENDER **)(*((_QWORD *)v154 + 2) + 16LL);
      v159 = 0LL;
      if ( (*(_DWORD *)(v32 + 408) & 4) != 0 )
      {
        DxgAdapterSyncObject = DXGSYNCOBJECTCA::GetDxgAdapterSyncObject(
                                 (DXGSYNCOBJECTCA *)v32,
                                 v68,
                                 &v159,
                                 0LL,
                                 0LL,
                                 0,
                                 0);
        if ( DxgAdapterSyncObject < 0 )
        {
          goto LABEL_379;
        }
        v25 = v134;
      }
      else
      {
        if ( v68 )
        {
          v69 = *(_QWORD *)(v32 + 440);
          if ( (struct ADAPTER_RENDER *)v69 != v68 )
          {
            DxgAdapterSyncObject = -1073741811;
            WdLogSingleEntry4(2LL, v32, v69, (__int64)v68, -1073741811LL);
            WdLogGlobalForLineNumber = 2505;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Mismatch RenderCore with 0x%I64x (0x%I64x vs 0x%I64x), returning 0x%I64x",
              v32,
              *(_QWORD *)(v32 + 440),
              (__int64)v68,
              -1073741811LL,
              0LL);
LABEL_379:
            v116 = v141;
            v117 = v135;
            WdLogSingleEntry3(
              2LL,
              (__int64)v135,
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v141 + 2) + 16LL) + 16LL),
              DxgAdapterSyncObject);
            WdLogGlobalForLineNumber = 2021;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%I64x failed, failed to create a sync object on logical adapter 0x%I64x returning 0x%I64x",
              (__int64)v117,
              *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v116 + 2) + 16LL) + 16LL),
              DxgAdapterSyncObject,
              0LL,
              0LL);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v160);
            DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v130);
            COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
            DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v132);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
            if ( P != v139 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
            P = 0LL;
            v140 = 0;
            DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
            if ( v146 != v147 && v146 )
            {
              ExFreePoolWithTag(v146, 0);
            }
            return (unsigned int)DxgAdapterSyncObject;
          }
        }
        v159 = (struct DXGADAPTERSYNCOBJECT *)(v32 + 424);
      }
      if ( !v129 )
      {
        v70 = v154;
        v71 = *(_QWORD *)(*((_QWORD *)v154 + 2) + 16LL);
        v72 = *(_QWORD *)(v71 + 736);
        if ( (*(_DWORD *)(v32 + 408) & 4) != 0 )
        {
          for ( i = *(_QWORD **)(v32 + 424); i != (_QWORD *)(v32 + 424); i = (_QWORD *)*i )
          {
            v104 = i - 14;
            if ( !v71 || v104[2] == v71 )
            {
              goto LABEL_293;
            }
          }
          v104 = 0LL;
LABEL_293:
          v73 = v104[4];
        }
        else
        {
          v73 = *(_QWORD *)(v32 + 456);
        }
        if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)(v72 + 8) + 856LL))(v73, v153) )
        {
          v108 = *((_QWORD *)v70 + 2);
          if ( *(_BYTE *)(*(_QWORD *)(v108 + 16) + 1024LL) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v108 + 40) + 408LL) & 4) == 0 || (*((_DWORD *)v141 + 98) & 8) == 0 )
            {
              if ( (*(_BYTE *)(v32 + 408) & 1) == 0
                || !*(_BYTE *)(v108 + 1915)
                || (RedirectedFlipFenceValue = DXGSYNCOBJECT::GetRedirectedFlipFenceValue((DXGSYNCOBJECT *)v32),
                    v153 > RedirectedFlipFenceValue) )
              {
                v110 = v135;
                WdLogSingleEntry2(2LL, (__int64)v135, -1073741811LL);
                WdLogGlobalForLineNumber = 2052;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"0x%I64x submitted an invalid out of order wait for sync object. Returning 0x%I64x",
                  (__int64)v110,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
                DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v160);
                if ( v131 )
                {
                  DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v130);
                }
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
                if ( v132 && v133 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
                  KeLeaveCriticalRegion();
                }
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
                if ( P != v139 && P )
                {
                  ExFreePoolWithTag(P, 0);
                }
                P = 0LL;
                v140 = 0;
                goto LABEL_323;
              }
            }
          }
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v160);
      *(_QWORD *)&Pool2[8 * v12++] = v32;
    }
    else
    {
      v33 = v145[v12];
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v27, 0) )
      {
        DXGPUSHLOCK::LogEvent((DXGPUSHLOCK *)v27, v34, v35);
        ExAcquirePushLockSharedEx((PULONG_PTR)v27, 0);
      }
      _InterlockedIncrement(v27 + 4);
      v36 = (v33 >> 6) & 0xFFFFFF;
      if ( v36 < *((_DWORD *)v135 + 74) )
      {
        v37 = 16LL * v36 + *((_QWORD *)v135 + 35);
        if ( ((v33 >> 25) & 0x60) == (*(_BYTE *)(v37 + 8) & 0x60) && (*(_DWORD *)(v37 + 8) & 0x2000) == 0 )
        {
          v38 = *(_DWORD *)(v37 + 8) & 0x1F;
          if ( v38 )
          {
            if ( v38 == 11 )
            {
              v39 = *(_QWORD *)v37;
              goto LABEL_50;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v39 = 0LL;
LABEL_50:
      _InterlockedDecrement(v27 + 4);
      ExReleasePushLockSharedEx((PULONG_PTR)v27, 0);
      KeLeaveCriticalRegion();
      if ( !v39 )
      {
        v120 = v145;
        v121 = v135;
        WdLogSingleEntry3(2LL, (__int64)v135, v145[v12], v12);
        WdLogGlobalForLineNumber = 2071;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p failed to wait with invalid hSyncObject 0x%x at index %d",
          (__int64)v121,
          v120[v12],
          v12,
          0LL,
          0LL);
        goto LABEL_395;
      }
      if ( v144 )
      {
        v144[v12] = (struct DXGDEVICESYNCOBJECT *)v39;
      }
      v128 = 1;
      if ( v25 )
      {
        v119 = v135;
        WdLogSingleEntry1(2LL, (__int64)v135);
        WdLogGlobalForLineNumber = 2085;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%p mixes monitored fence and non-monitored fence sync objects in one wait call.",
          (__int64)v119,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_395:
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v130);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v132);
        goto LABEL_336;
      }
      v40 = *(_QWORD *)(v39 + 16);
      v41 = *((_QWORD *)v154 + 2);
      if ( v40 != v41 )
      {
        WdLogSingleEntry2(2LL, v41, v40);
        WdLogGlobalForLineNumber = 2094;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"WaitForSynchronizationObjectFromGpu on device 0x%p attempts to use a sync object opened on a different device 0x%p.",
          *((_QWORD *)v141 + 2),
          *(_QWORD *)(v39 + 16),
          0LL,
          0LL,
          0LL);
        if ( v131 )
        {
          v131 = 0;
          ExReleaseResourceLite(*((PERESOURCE *)v130 + 75));
          KeLeaveCriticalRegion();
        }
LABEL_215:
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
        if ( v132 && v133 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
          KeLeaveCriticalRegion();
        }
        if ( v136 && v137 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v136 + 136));
          KeLeaveCriticalRegion();
        }
        goto LABEL_221;
      }
      if ( (*(_DWORD *)(v39 + 72) & 0x20) != 0 )
      {
        v118 = v145;
        WdLogSingleEntry1(2LL, v145[v12]);
        WdLogGlobalForLineNumber = 2102;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%x object is opened as signal only and thus cannot be waited on.",
          v118[v12],
          0LL,
          0LL,
          0LL,
          0LL);
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v130);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
        DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v132);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
        if ( P != v139 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v140 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
        if ( v146 != v147 && v146 )
        {
          ExFreePoolWithTag(v146, 0);
        }
        return 3221225506LL;
      }
      if ( !g_NativeFenceDebugTest && *(_DWORD *)(*(_QWORD *)(v39 + 32) + 404LL) == 7 && !*(_QWORD *)(v39 + 96) )
      {
        WdLogSingleEntry1(2LL, v39);
        WdLogGlobalForLineNumber = 2112;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DXGDEVICESYNCOBJECT 0x%x is a native fence object and has a NULL Driver Handle, returning STATUS_INVALID_PARAMETER",
          v39,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_331:
        if ( v131 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v130);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
        if ( v132 && v133 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
          KeLeaveCriticalRegion();
        }
LABEL_336:
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
LABEL_221:
        v84 = P;
        if ( P != v139 && P )
        {
          goto LABEL_233;
        }
        goto LABEL_223;
      }
      v42 = *(_QWORD *)(v39 + 32);
      if ( (unsigned int)(*(_DWORD *)(v42 + 404) - 5) > 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2121;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pSyncObject->GetSyncObjectType() == D3DDDI_MONITORED_FENCE || pSyncObject->GetSyncObjectType() == D3DDDI_PERIO"
           "DIC_MONITORED_FENCE || pSyncObject->GetSyncObjectType() == D3DDDI_NATIVE_FENCE",
          2121LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_QWORD *)&Pool2[8 * v12++] = v42;
    }
  }
  v43 = 0LL;
  v44 = 0LL;
  v164 = 0LL;
  v45 = 0;
  v166 = 0;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)Pool2 + 404LL) - 5) > 2 )
  {
    v49 = Src;
    goto LABEL_90;
  }
  if ( !a7 )
  {
    if ( a10 )
    {
      v49 = &v153;
      Src = &v153;
    }
    else
    {
      v49 = Src;
      if ( !Src )
      {
        v113 = v135;
        WdLogSingleEntry1(2LL, (__int64)v135);
        WdLogGlobalForLineNumber = 2173;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x encountered exception, MonitoredFenceValueArray may not be null for monitored fence types.",
          (__int64)v113,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v164 != v165 && v164 )
        {
          ExFreePoolWithTag(v164, 0);
        }
        v164 = 0LL;
        v166 = 0;
        if ( v131 )
        {
          DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v130);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
        if ( v132 && v133 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
          KeLeaveCriticalRegion();
        }
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
        if ( P != v139 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v140 = 0;
        DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
        v85 = v146;
        if ( v146 == v147 )
        {
          return 3221225485LL;
        }
        goto LABEL_247;
      }
    }
LABEL_90:
    if ( v129 )
    {
      v97 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromGpu(
              (DXG_GUEST_VIRTUALGPU_VMBUS *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v141 + 2) + 16LL) + 16LL) + 4712LL),
              (struct _KTHREAD **)v135,
              v141,
              v145,
              (struct DXGSYNCOBJECT **)Pool2,
              v144,
              v49,
              v153,
              v11,
              0LL);
      if ( v164 != v165 && v164 )
      {
        ExFreePoolWithTag(v164, 0);
      }
      v164 = 0LL;
      v166 = 0;
      if ( v131 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v130);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
      if ( v132 && v133 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
        KeLeaveCriticalRegion();
      }
      if ( v136 && v137 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v136 + 136));
        KeLeaveCriticalRegion();
      }
      if ( P != v139 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v140 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
      if ( v146 != v147 && v146 )
      {
        ExFreePoolWithTag(v146, 0);
      }
      return v97;
    }
    v50 = 0;
    v154 = v141;
    while ( 1 )
    {
      if ( v50 >= (unsigned int)v11 )
      {
        if ( v164 != v165 && v164 )
        {
          ExFreePoolWithTag(v164, 0);
        }
        v164 = 0LL;
        v166 = 0;
        if ( v131 )
        {
          v131 = 0;
          ExReleaseResourceLite(*((PERESOURCE *)v130 + 75));
          KeLeaveCriticalRegion();
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
        if ( v132 && v133 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
          KeLeaveCriticalRegion();
        }
        if ( v136 && v137 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v136 + 136));
          KeLeaveCriticalRegion();
        }
        if ( P != v139 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v140 = 0;
        if ( v142 && !v143 )
        {
          DXGCONTEXT::ReleaseReference(v142);
        }
        if ( v146 != v147 && v146 )
        {
          ExFreePoolWithTag(v146, 0);
        }
        return 0LL;
      }
      v51 = v50;
      v155 = (struct DXGPROCESS *)(8LL * v50);
      v52 = *(_QWORD *)&Pool2[(_QWORD)v155];
      DXGSYNCOBJECTMUTEX::DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)&v157, (struct DXGSYNCOBJECT *)v52);
      if ( v158 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)&v157, 0LL, 0LL);
        WdLogGlobalForLineNumber = 681;
      }
      v53 = v157;
      KeEnterCriticalRegion();
      if ( *(struct _KTHREAD **)(v53 + 24) == KeGetCurrentThread() )
      {
        if ( *(int *)(v53 + 32) <= 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 519;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_OwnerAcquireCount > 0", 519LL, 0LL, 0LL, 0LL, 0LL);
        }
        ++*(_DWORD *)(v53 + 32);
      }
      else
      {
        if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)(v53 + 8), 0) )
        {
          if ( bTracingEnabled )
          {
            v56 = *(_DWORD *)(v53 + 36);
            if ( v56 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v54, &EventBlockThread, v55, v56);
            }
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v53 + 16));
          ExAcquirePushLockExclusiveEx((PULONG_PTR)(v53 + 8), 0);
        }
        if ( *(_QWORD *)(v53 + 24) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 545;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL == m_OwningThread", 545LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( *(_DWORD *)(v53 + 32) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 546;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"0 == m_OwnerAcquireCount",
            546LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_QWORD *)(v53 + 24) = KeGetCurrentThread();
        *(_DWORD *)(v53 + 32) = 1;
        v43 = 0LL;
      }
      v158 = 1;
      v57 = *(_DWORD *)(v52 + 404);
      v58 = (char *)Src;
      if ( (unsigned int)(v57 - 5) > 2 )
      {
        if ( v57 == 3 )
        {
          v43 = (unsigned int *)v153;
        }
      }
      else
      {
        v43 = (unsigned int *)*((_QWORD *)Src + v50);
      }
      v59 = *(_QWORD *)(*((_QWORD *)v154 + 2) + 16LL);
      if ( (*(_DWORD *)(v52 + 408) & 4) != 0 )
      {
        v93 = (_QWORD **)(v52 + 424);
        for ( j = *v93; j != v93; j = (_QWORD *)*j )
        {
          v95 = j - 14;
          if ( !v59 || v95[2] == v59 )
          {
            goto LABEL_253;
          }
        }
        v95 = 0LL;
LABEL_253:
        v60 = (struct DXGDEVICESYNCOBJECT **)v95[4];
      }
      else
      {
        v60 = *(struct DXGDEVICESYNCOBJECT ***)(v52 + 456);
      }
      v144 = v60;
      v61 = v141;
      if ( (*((_DWORD *)v141 + 98) & 0x10) != 0 )
      {
        if ( !a10 )
        {
          DXGNODELIST<DXGCONTEXT,DXGHWQUEUE>::GetHeadIterator((_QWORD *)v141 + 50, &v161);
          v89 = (_QWORD *)*((_QWORD *)&v161 + 1);
          while ( 1 )
          {
            if ( v89 == (_QWORD *)v161 || !v89 )
            {
              v161 = 0LL;
              goto LABEL_117;
            }
            v155 = (struct DXGPROCESS *)v89[5];
            v90 = (*(__int64 (__fastcall **)(struct DXGPROCESS *, struct DXGDEVICESYNCOBJECT **, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v87 + 2) + 16LL) + 736LL) + 8LL) + 640LL))(
                    v155,
                    v88,
                    v43);
            v66 = v90;
            if ( v90 < 0 )
            {
              break;
            }
            if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
            {
              LODWORD(Timeout) = 1;
              McTemplateK0pqPR1XR1_EtwWriteTransfer(
                v91,
                &EventWaitForSynchronizationObjectFromGpu,
                v92,
                v155,
                Timeout,
                &v144,
                &v58[8 * v50]);
            }
            v89 = (_QWORD *)*v89;
            *((_QWORD *)&v161 + 1) = v89;
            v88 = v144;
            v87 = v154;
          }
          v98 = v145;
          v99 = v145[v50];
          v100 = v50;
          v101 = v135;
          WdLogSingleEntry4(2LL, (__int64)v135, v99, v100, v90);
          WdLogGlobalForLineNumber = 2274;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x failed to acquire hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
            (__int64)v101,
            v98[v51],
            v51,
            v66,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v157);
          if ( v164 != v165 && v164 )
          {
            ExFreePoolWithTag(v164, 0);
          }
          v164 = 0LL;
          v166 = 0;
          if ( v131 )
          {
            DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v130);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
          if ( v132 && v133 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
            KeLeaveCriticalRegion();
          }
          if ( v136 && v137 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v136 + 136));
            KeLeaveCriticalRegion();
          }
          v102 = P;
          if ( P != v139 && P )
          {
LABEL_405:
            ExFreePoolWithTag(v102, 0);
          }
LABEL_286:
          P = 0LL;
          v140 = 0;
LABEL_201:
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
          if ( v146 != v147 && v146 )
          {
            ExFreePoolWithTag(v146, 0);
          }
          return (unsigned int)v66;
        }
        v61 = (struct DXGCONTEXT *)*((_QWORD *)v141 + 36);
        IsAllocationInPresentQueue = VIDMM_EXPORT::VidMmIsAllocationInPresentQueue(
                                       *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)v154 + 2) + 16LL) + 736LL),
                                       v61,
                                       (struct VIDMM_MULTI_ALLOC *)v60,
                                       v43);
        v66 = IsAllocationInPresentQueue;
        if ( IsAllocationInPresentQueue < 0 )
        {
          v123 = v145;
          v124 = v145[v50];
          v125 = v50;
          v126 = v135;
          WdLogSingleEntry4(2LL, (__int64)v135, v124, v125, IsAllocationInPresentQueue);
          WdLogGlobalForLineNumber = 2245;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x failed to acquire hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
            (__int64)v126,
            v123[v51],
            v51,
            v66,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v157);
          if ( v164 != v165 && v164 )
          {
            ExFreePoolWithTag(v164, 0);
          }
          v164 = 0LL;
          v166 = 0;
          DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)&v130);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
          DXGDEVICEACCESSLOCKSHARED::~DXGDEVICEACCESSLOCKSHARED((DXGDEVICEACCESSLOCKSHARED *)&v132);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)&v136);
          v102 = P;
          if ( P != v139 && P )
          {
            goto LABEL_405;
          }
          goto LABEL_286;
        }
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
LABEL_116:
          LODWORD(Timeout) = 1;
          McTemplateK0pqPR1XR1_EtwWriteTransfer(
            v64,
            &EventWaitForSynchronizationObjectFromGpu,
            v65,
            v61,
            Timeout,
            &v144,
            (char *)v155 + (_QWORD)v58);
        }
      }
      else
      {
        v62 = (*(__int64 (__fastcall **)(_QWORD, struct DXGDEVICESYNCOBJECT **, unsigned int *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v154 + 2) + 16LL) + 736LL) + 8LL)
                                                                                               + 632LL))(
                *((_QWORD *)v141 + 32),
                v60,
                v43);
        v66 = v62;
        if ( v62 < 0 )
        {
          v79 = v145;
          v80 = v145[v50];
          v81 = v50;
          v82 = v135;
          WdLogSingleEntry4(2LL, (__int64)v135, v80, v81, v62);
          WdLogGlobalForLineNumber = 2300;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"0x%I64x failed to acquire hSyncObject 0x%I64x at index %I64d returning 0x%I64x",
            (__int64)v82,
            v79[v51],
            v51,
            v66,
            0LL);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v157);
          if ( v164 != v165 && v164 )
          {
            ExFreePoolWithTag(v164, 0);
          }
          v164 = 0LL;
          v166 = 0;
          if ( v131 )
          {
            v131 = 0;
            ExReleaseResourceLite(*((PERESOURCE *)v130 + 75));
            KeLeaveCriticalRegion();
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
          if ( v132 && v133 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
            KeLeaveCriticalRegion();
          }
          if ( v136 && v137 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v136 + 136));
            KeLeaveCriticalRegion();
          }
          if ( P != v139 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v140 = 0;
          goto LABEL_201;
        }
        if ( v128 )
        {
          if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            goto LABEL_116;
          }
        }
        else if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0pqPR1x_EtwWriteTransfer(v64, v63, v65, v61);
        }
      }
LABEL_117:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v157);
      ++v50;
      Pool2 = v156;
      v43 = 0LL;
    }
  }
  if ( (unsigned int)v11 > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v11 >= 8 )
    {
      v44 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v11, 'KgxD');
      v164 = v44;
      goto LABEL_66;
    }
  }
  else
  {
    v44 = v165;
    v164 = v165;
    if ( (_DWORD)v11 )
    {
      memset(v165, 0, 8 * v11);
      v44 = v164;
    }
LABEL_66:
    v45 = v11;
    v166 = v11;
  }
  if ( v44 )
  {
    v46 = 8LL * v45;
    v162 = v46;
    v163 = v44;
    v47 = Src;
    if ( (char *)Src + v46 < Src || (unsigned __int64)Src + v46 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v44, v47, v46);
    v49 = v164;
    Src = v164;
    goto LABEL_90;
  }
  v164 = 0LL;
  v166 = 0;
  if ( v131 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)&v130);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v167);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v150);
  if ( v132 && v133 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v132 + 136));
    KeLeaveCriticalRegion();
  }
  if ( v136 && v137 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v136 + 136));
    KeLeaveCriticalRegion();
    v137 = 0;
  }
  if ( P != v139 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v140 = 0;
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v142);
  if ( v146 != v147 && v146 )
  {
    ExFreePoolWithTag(v146, 0);
  }
  v146 = 0LL;
  v148 = 0;
  return 3221225495LL;
}

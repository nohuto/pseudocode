/*
 * XREFs of ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?BltFromVm@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAVDXGHWQUEUE@@UtagRECT@@2IPEBU3@PEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 * Callees:
 *     ??1CAutoRefCountedBuffer@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetBroadcastPresentSyncObject@DXGDEVICE@@QEAAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReadPresentPrivateDriverData@@YAJPEAVDXGADAPTER@@IPEAXPEAPEAVCRefCountedBuffer@@@Z
 *     ?SubmitPresentLda@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@IPEAPEAV1@PEAVDXGALLOCATION@@PEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@@Z
 *     ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SynchronizeImplicitQueueWithRenderQueues@DXGCONTEXT@@QEAAJPEAPEAV1@K_NPEAUVIDSCH_SUBMIT_DATA_BASE@@PEAUDXGK_PRESENT_PARAMS@@1@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_N@Z
 *     ?VidSchWaitForSingleSyncObject@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DXGCONTEXT::SubmitPresent(
        DXGCONTEXT *this,
        struct _D3DKMT_PRESENT *a2,
        struct DXGHWQUEUE **a3,
        unsigned int a4,
        struct DXGCONTEXT **a5,
        struct DXGALLOCATION *a6,
        unsigned int a7,
        unsigned int a8,
        struct _DXGKARG_PRESENT *a9,
        struct _D3DKMT_PRESENT_RGNS *a10,
        struct VIDMM_DMA_BUFFER *a11,
        struct VIDSCH_SUBMIT_DATA_BASE *a12,
        enum _D3DDDIFORMAT a13,
        struct COREDEVICEACCESS *a14)
{
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // r15
  struct DXGALLOCATION **AllocationSafe; // rax
  struct DXGTHREAD *Current; // rax
  struct DXGALLOCATION **v20; // rax
  struct DXGTHREAD *v21; // rax
  __int64 v22; // rax
  bool v23; // cl
  struct _D3DKMT_PRESENT *v24; // rdx
  int v25; // eax
  __int64 v26; // rbx
  char v27; // bl
  int v28; // eax
  struct CRefCountedBuffer *v29; // rcx
  UINT PrivateDriverDataSize; // eax
  struct _DXGKARG_PRESENT *v31; // rdx
  unsigned int v32; // r15d
  unsigned int v33; // r9d
  struct DXGCONTEXT **v34; // rcx
  int v35; // edx
  unsigned int v36; // r8d
  struct DXGHWQUEUE *v37; // r8
  struct VIDMM_DMA_BUFFER *v38; // r15
  struct DXGTHREAD *v39; // rax
  struct DXGTHREAD *v40; // rax
  struct DXGALLOCATION *v42; // r13
  struct _DXGKARG_PRESENT *v43; // rcx
  int v44; // ecx
  char *v45; // rcx
  char *v46; // r8
  struct DXGALLOCATION *v47; // r15
  _QWORD *v48; // rcx
  __int64 v49; // rax
  int v50; // ecx
  char *v51; // rcx
  __int64 v52; // rcx
  bool v53; // al
  __int64 v54; // rcx
  char *v55; // rbx
  char *v56; // rcx
  __int64 v57; // r15
  __int64 v58; // r12
  __int64 v59; // rcx
  __int64 v60; // rax
  int v61; // eax
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 (__fastcall *v64)(_QWORD, __int64, _QWORD); // rax
  struct _DXGKARG_PRESENT *v65; // r8
  void *v66; // rdx
  unsigned int v67; // ebx
  unsigned int v68; // r12d
  DXGCONTEXT **v69; // r15
  DXGCONTEXT *v70; // rdx
  __int64 v71; // rax
  int v72; // eax
  __int64 v73; // rcx
  __int64 v74; // rdx
  UINT v75; // eax
  struct _DXGKARG_PRESENT *v76; // rcx
  RECT *v77; // rcx
  UINT MoveRectCount; // edx
  RECT *p_DestRect; // rax
  __int64 v80; // r8
  unsigned int v81; // r13d
  struct DXGCONTEXT **v82; // rbx
  unsigned int v83; // r8d
  __int64 v84; // r15
  unsigned int *v85; // r8
  struct DXGALLOCATION **v86; // r12
  struct DXGALLOCATION *v87; // rbx
  struct DXGCONTEXT *v88; // r8
  D3DKMT_HANDLE *v89; // r15
  struct DXGALLOCATION **v90; // r12
  struct DXGALLOCATION *v91; // rbx
  struct DXGCONTEXT *v92; // r8
  struct DXGHWQUEUE *v93; // r8
  char *v94; // rcx
  struct DXGCONTEXT **v95; // rsi
  _BYTE *Pool2; // r9
  unsigned int v97; // r15d
  unsigned int i; // edx
  __int64 v99; // rbx
  struct DXGCONTEXT *v100; // r8
  int v101; // eax
  const wchar_t *v102; // r9
  unsigned int v103; // ebx
  struct VIDMM_ALLOC **v104; // r9
  int v105; // [rsp+50h] [rbp-338h]
  struct VIDMM_DMA_BUFFER *v106; // [rsp+58h] [rbp-330h]
  int v107; // [rsp+60h] [rbp-328h] BYREF
  struct DXGCONTEXT **v108; // [rsp+68h] [rbp-320h]
  struct DXGALLOCATION *v109; // [rsp+70h] [rbp-318h] BYREF
  unsigned int v110; // [rsp+78h] [rbp-310h]
  struct DXGALLOCATION *v111; // [rsp+80h] [rbp-308h] BYREF
  struct _D3DKMT_PRESENT *v112; // [rsp+88h] [rbp-300h]
  struct _DXGKARG_PRESENT *v113; // [rsp+90h] [rbp-2F8h]
  unsigned int v114; // [rsp+98h] [rbp-2F0h]
  unsigned int v115; // [rsp+9Ch] [rbp-2ECh]
  unsigned int v116; // [rsp+A0h] [rbp-2E8h]
  __int64 v117; // [rsp+A8h] [rbp-2E0h] BYREF
  struct CRefCountedBuffer *v118; // [rsp+B0h] [rbp-2D8h] BYREF
  PVOID Entry; // [rsp+B8h] [rbp-2D0h] BYREF
  int v120; // [rsp+C0h] [rbp-2C8h]
  unsigned int v121; // [rsp+C4h] [rbp-2C4h]
  struct DXGALLOCATION *v122; // [rsp+C8h] [rbp-2C0h]
  __int64 v123; // [rsp+D0h] [rbp-2B8h]
  __int64 v124; // [rsp+D8h] [rbp-2B0h]
  unsigned __int64 v125; // [rsp+E0h] [rbp-2A8h]
  struct _VIDSCH_SYNC_OBJECT *BroadcastPresentSyncObject; // [rsp+E8h] [rbp-2A0h]
  struct DXGHWQUEUE **v127; // [rsp+F0h] [rbp-298h]
  struct COREDEVICEACCESS *v128; // [rsp+F8h] [rbp-290h]
  PVOID P; // [rsp+100h] [rbp-288h]
  _BYTE v130[64]; // [rsp+108h] [rbp-280h] BYREF
  unsigned int v131; // [rsp+148h] [rbp-240h]
  _EX_RUNDOWN_REF *v132; // [rsp+150h] [rbp-238h] BYREF
  _EX_RUNDOWN_REF *v133; // [rsp+158h] [rbp-230h] BYREF
  _EX_RUNDOWN_REF *v134; // [rsp+160h] [rbp-228h] BYREF
  _EX_RUNDOWN_REF *v135[2]; // [rsp+168h] [rbp-220h] BYREF
  __int64 v136; // [rsp+178h] [rbp-210h]
  struct DXGALLOCATION *v137; // [rsp+180h] [rbp-208h]
  __int64 v138; // [rsp+188h] [rbp-200h]
  struct DXGALLOCATION *v139; // [rsp+190h] [rbp-1F8h]
  _QWORD v140[12]; // [rsp+1A0h] [rbp-1E8h] BYREF
  _BYTE v141[320]; // [rsp+200h] [rbp-188h] BYREF

  v110 = a4;
  v127 = a3;
  v112 = a2;
  v113 = a9;
  v135[1] = (_EX_RUNDOWN_REF *)this;
  v108 = a5;
  v122 = a6;
  v114 = a7;
  v115 = a8;
  v106 = a11;
  v128 = a14;
  v105 = 0;
  v15 = *((_QWORD *)this + 2);
  v16 = *(_QWORD *)(v15 + 40);
  v124 = v16;
  v17 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v17 + 184)
    && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v17 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8045;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      8045LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v109 = 0LL;
  v111 = 0LL;
  if ( v114 )
  {
    AllocationSafe = (struct DXGALLOCATION **)DXGPROCESS::GetAllocationSafe(v16, (DXGALLOCATIONREFERENCE *)&v132, v114);
    v109 = *AllocationSafe;
    *AllocationSafe = 0LL;
    if ( v132 )
    {
      ExReleaseRundownProtection(v132 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      Current = DXGTHREAD::GetCurrent();
      if ( Current )
      {
        if ( *((_DWORD *)Current + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)Current + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
  }
  if ( v115 )
  {
    v20 = (struct DXGALLOCATION **)DXGPROCESS::GetAllocationSafe(v16, (DXGALLOCATIONREFERENCE *)&v133, v115);
    v111 = *v20;
    *v20 = 0LL;
    if ( v133 )
    {
      ExReleaseRundownProtection(v133 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v21 = DXGTHREAD::GetCurrent();
      if ( v21 )
      {
        if ( *((_DWORD *)v21 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v21 + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)
    || ((v22 = *(_QWORD *)(v16 + 88)) == 0
      ? (v23 = 0)
      : (v23 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v22 + 240))(0LL, 0LL, 0LL) != 0),
        v23) )
  {
    *((_DWORD *)a12 + 29) = 0;
  }
  v118 = 0LL;
  Entry = 0LL;
  v24 = v112;
  if ( v112 )
  {
    v25 = ReadPresentPrivateDriverData(
            *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL),
            v112->PrivateDriverDataSize,
            (char *)v112->pPrivateDriverData,
            &v118);
    v26 = v25;
    v105 = v25;
    if ( v25 < 0 )
    {
      WdLogSingleEntry1(2LL, v25);
      WdLogGlobalForLineNumber = 8079;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to read private driver data. Returning 0x%I64x",
        v26,
        0LL,
        0LL,
        0LL,
        0LL);
      v123 = 7LL;
      DxgCreateLiveDumpWithWdLogs2(0x193u, 2080LL, *((int *)this + 36), v112->PrivateDriverDataSize, 0LL, 7LL);
      goto LABEL_111;
    }
    v24 = v112;
  }
  Entry = v118;
  v27 = 0;
  v28 = *(_DWORD *)(v17 + 2784);
  if ( (v28 >= 0x2000 || *(_BYTE *)(v17 + 3084)) && *(_DWORD *)(v17 + 2328) >= 0x5007u && v24 )
  {
    v27 = 1;
    v29 = v118;
    if ( v118 )
    {
      PrivateDriverDataSize = v24->PrivateDriverDataSize;
      v31 = v113;
      v113->PrivateDriverDataSize = PrivateDriverDataSize;
      v31->pPrivateDriverData = (char *)v29 + 16;
    }
    *((_QWORD *)a12 + 100) = v118;
    goto LABEL_31;
  }
  if ( v28 < 0x2000 && !*(_BYTE *)(v17 + 3084) )
  {
LABEL_31:
    v32 = v110;
    goto LABEL_32;
  }
  v32 = v110;
  if ( v110 )
  {
LABEL_127:
    v105 = -1073741811;
    goto LABEL_111;
  }
LABEL_32:
  v33 = v32 + 1;
  v116 = v32 + 1;
  v34 = v108;
  v35 = *((_DWORD *)*v108 + 96);
  v36 = 0;
  while ( v36 < v32 )
  {
    v101 = *((_DWORD *)v34[++v36] + 96);
    if ( (v101 & v35) != 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 8156;
      v102 = L"0x%I64x failed, can't broadcast flip to multiple context on the same physical adapter returning 0x%I64x";
      goto LABEL_190;
    }
    v35 |= v101;
    v34 = v108;
  }
  *((_DWORD *)a12 + 34) = v35;
  if ( a10 )
  {
    v73 = *((_QWORD *)this + 2);
    v74 = *(_QWORD *)(*(_QWORD *)(v73 + 16) + 16LL);
    if ( (*(_DWORD *)(v74 + 444) & 0x10) != 0 && v74 == *(_QWORD *)(v73 + 1896) )
    {
      v75 = a10->MoveRectCount + a10->DirtyRectCount;
      if ( v75 <= 0x14 )
      {
        v76 = v113;
        v113->SubRectCnt = v75;
        v76->pDstSubRects = (const RECT *)v141;
        v77 = (RECT *)v141;
        MoveRectCount = a10->MoveRectCount;
        if ( MoveRectCount )
        {
          p_DestRect = &a10->pMoveRects->DestRect;
          v80 = MoveRectCount;
          do
          {
            *v77 = *p_DestRect;
            p_DestRect = (RECT *)((char *)p_DestRect + 24);
            ++v77;
            --v80;
          }
          while ( v80 );
        }
        memmove(v77, a10->pDirtyRects, 16LL * a10->DirtyRectCount);
        v33 = v32 + 1;
      }
    }
  }
  if ( ((*((_DWORD *)a12 + 30) - 3) & 0xFFFFFFFD) != 0 )
  {
    if ( v33 <= 1 )
    {
      if ( v127 )
      {
        v37 = *v127;
      }
      else
      {
        v37 = 0LL;
      }
      v105 = DXGCONTEXT::SubmitPresentWithDmaBuffer(this, v112, v37, v109, v111, v113, a11, a12, v128);
      v38 = 0LL;
      goto LABEL_40;
    }
    if ( !v27 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
      WdLogGlobalForLineNumber = 8603;
      v102 = L"0x%I64x Broadcast present only supported on the Software Flip Queue, returning 0x%I64x";
LABEL_190:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v102, (__int64)this, -1073741811LL, 0LL, 0LL, 0LL);
      goto LABEL_127;
    }
    BroadcastPresentSyncObject = DXGDEVICE::GetBroadcastPresentSyncObject(*((DXGDEVICE **)this + 2));
    if ( BroadcastPresentSyncObject )
    {
      v125 = _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)this + 2) + 1944LL));
      *(_DWORD *)a12 |= 0xC00u;
      v81 = 0;
      v82 = v108;
      while ( 1 )
      {
        v83 = v116;
        if ( v81 >= v116 )
        {
          break;
        }
        if ( v81 )
        {
          LODWORD(v84) = 0;
          v120 = 0;
          v121 = 0;
          if ( v114 )
          {
            v89 = &v112->BroadcastSrcAllocation[v81 - 1];
            if ( v89 + 1 < v89 || (unsigned __int64)(v89 + 1) > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            v84 = *v89;
            v120 = v84;
            v90 = (struct DXGALLOCATION **)DXGPROCESS::GetAllocationSafe(v124, (DXGALLOCATIONREFERENCE *)&v134, v84);
            if ( v109 )
            {
              ExReleaseRundownProtection((PEX_RUNDOWN_REF)v109 + 11);
            }
            v109 = *v90;
            v91 = v109;
            *v90 = 0LL;
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v134);
            if ( !v91 )
            {
              WdLogSingleEntry2(2LL, v84, -1073741811LL);
              WdLogGlobalForLineNumber = 8469;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid allocation handle in present: 0x%I64x. Returning 0x%I64x",
                v84,
                -1073741811LL,
                0LL,
                0LL,
                0LL);
              v105 = -1073741811;
              v38 = v106;
              goto LABEL_40;
            }
            v92 = v108[v81];
            v136 = *((_QWORD *)v92 + 2);
            v137 = v109;
            if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v91 + 1) + 16LL) + 16LL) != *(_QWORD *)(*(_QWORD *)(v136 + 16)
                                                                                           + 16LL) )
            {
              _mm_lfence();
              WdLogSingleEntry3(2LL, *((_QWORD *)v92 + 2), (__int64)v109, -1073741811LL);
              WdLogGlobalForLineNumber = 8478;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                *((_QWORD *)v108[v81] + 2),
                (__int64)v109,
                -1073741811LL,
                0LL,
                0LL);
              v105 = -1073741811;
              v38 = v106;
              goto LABEL_40;
            }
            v82 = v108;
          }
          if ( v115 )
          {
            v85 = &v112->BroadcastDstAllocation[v81 - 1];
            if ( v85 + 1 < v85 || (unsigned __int64)(v85 + 1) > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            v121 = *v85;
            v86 = (struct DXGALLOCATION **)DXGPROCESS::GetAllocationSafe(v124, (DXGALLOCATIONREFERENCE *)v135, v121);
            if ( v111 )
            {
              ExReleaseRundownProtection((PEX_RUNDOWN_REF)v111 + 11);
            }
            v111 = *v86;
            v87 = v111;
            *v86 = 0LL;
            DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(v135);
            if ( !v87 )
            {
              WdLogSingleEntry2(2LL, (unsigned int)v84, -1073741811LL);
              WdLogGlobalForLineNumber = 8491;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Invalid allocation handle in present: 0x%I64x. Returning 0x%I64x",
                (unsigned int)v84,
                -1073741811LL,
                0LL,
                0LL,
                0LL);
              v105 = -1073741811;
              v38 = v106;
              goto LABEL_40;
            }
            v88 = v108[v81];
            v138 = *((_QWORD *)v88 + 2);
            v139 = v111;
            if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v87 + 1) + 16LL) + 16LL) != *(_QWORD *)(*(_QWORD *)(v138 + 16)
                                                                                           + 16LL) )
            {
              _mm_lfence();
              WdLogSingleEntry3(2LL, *((_QWORD *)v88 + 2), (__int64)v111, -1073741811LL);
              WdLogGlobalForLineNumber = 8500;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
                *((_QWORD *)v108[v81] + 2),
                (__int64)v111,
                -1073741811LL,
                0LL,
                0LL);
              v105 = -1073741811;
              v38 = v106;
              goto LABEL_40;
            }
            v82 = v108;
          }
        }
        if ( v127 )
        {
          v93 = v127[v81];
        }
        else
        {
          v93 = 0LL;
        }
        v38 = v106;
        v105 = DXGCONTEXT::SubmitPresentWithDmaBuffer(v82[v81], v112, v93, v109, v111, v113, v106, a12, v128);
        if ( v105 < 0 )
        {
          WdLogSingleEntry1(2LL, -1073741811LL);
          WdLogGlobalForLineNumber = 8529;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to submit DMA present buffer. Returning 0x%I64x",
            -1073741811LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v105 = -1073741811;
          goto LABEL_40;
        }
        v106 = 0LL;
        *(_DWORD *)a12 &= ~0x800u;
        ++v81;
      }
      v95 = v108;
      if ( (*((_DWORD *)*v108 + 98) & 0x10) != 0 )
      {
        goto LABEL_111;
      }
      Pool2 = 0LL;
      P = 0LL;
      v131 = 0;
      v97 = v110;
      if ( v110 <= 8 )
      {
        Pool2 = v130;
        P = v130;
        if ( !v110 )
        {
          goto LABEL_174;
        }
        memset(v130, 0, 8LL * v110);
        Pool2 = P;
      }
      else
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / v110 < 8 )
        {
LABEL_175:
          if ( Pool2 )
          {
            for ( i = 1; i < v83; ++i )
            {
              v99 = i;
              v100 = v95[i];
              if ( (*((_DWORD *)v100 + 98) & 0x10) != 0 )
              {
                WdLogSingleEntry1(2LL, (__int64)v95[i]);
                WdLogGlobalForLineNumber = 8569;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"DXGCONTEXT 0x%p broadcast present mixes hardware scheduled and non-hardware scheduled contexts.",
                  (__int64)v95[v99],
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                v105 = -1073741811;
                goto LABEL_185;
              }
              *(_QWORD *)&Pool2[8 * i - 8] = *((_QWORD *)v100 + 32);
              v83 = v97 + 1;
            }
            v105 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                             + 736LL)
                                                                                 + 8LL)
                                                                     + 648LL))(
                     0LL,
                     0LL,
                     v97);
            if ( v105 >= 0 )
            {
              v105 = VIDSCH_EXPORT::VidSchWaitForSingleSyncObject(
                       *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
                       *((struct _VIDSCH_CONTEXT **)this + 32),
                       BroadcastPresentSyncObject,
                       v125);
            }
LABEL_185:
            if ( P != v130 && P )
            {
              ExFreePoolWithTag(P, 0);
            }
          }
          else
          {
            v105 = -1073741801;
          }
          P = 0LL;
          v131 = 0;
          goto LABEL_111;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v110, 'KgxD');
        P = Pool2;
      }
      v83 = v110 + 1;
LABEL_174:
      v131 = v110;
      goto LABEL_175;
    }
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 8444;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create present sync object. Returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v105 = -1073741801;
LABEL_111:
    v38 = v106;
LABEL_40:
    if ( v38 )
    {
      VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), v38);
    }
    if ( Entry && _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 3, 0xFFFFFFFF) == 1 )
    {
      if ( *(_QWORD *)Entry )
      {
        ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)Entry, Entry);
      }
      else
      {
        ExFreePoolWithTag(Entry, 0);
      }
    }
    if ( v111 )
    {
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v111 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v39 = DXGTHREAD::GetCurrent();
      if ( v39 )
      {
        if ( *((_DWORD *)v39 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v39 + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
    if ( v109 )
    {
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)v109 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v40 = DXGTHREAD::GetCurrent();
      if ( v40 )
      {
        if ( *((_DWORD *)v40 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v40 + 12), 0LL, 0LL);
          WdLogGlobalForLineNumber = 73;
        }
      }
    }
    return (unsigned int)v105;
  }
  v42 = v122;
  if ( !v122 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8206;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pFlipToDxgAllocation", 8206LL, 0LL, 0LL, 0LL, 0LL);
  }
  v43 = v113;
  if ( v113->pDmaBuffer )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8207;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPresentDdiArg->pDmaBuffer == NULL",
      8207LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v43 = v113;
  }
  if ( !v32 || !v27 )
  {
    v44 = 2048;
    if ( v32 + 1 > 1 )
    {
      v44 = 3072;
    }
    *(_DWORD *)a12 = *(_DWORD *)a12 & 0xFFFFFBFF | v44;
    *((_DWORD *)a12 + 35) = v32 + 1;
    v45 = (char *)a12 + 600;
    if ( !*((_BYTE *)a12 + 356) )
    {
      v45 = (char *)a12 + 496;
    }
    *(_DWORD *)v45 = *(_DWORD *)v45 & 0xFFFFFC00 | 1;
    if ( *((_BYTE *)a12 + 356) )
    {
      v46 = (char *)a12 + *((_DWORD *)a12 + 151) * ((8 * *((_DWORD *)a12 + 152) + 231) & 0xFFFFFFF8) + 648;
    }
    else
    {
      v46 = (char *)a12 + 504;
    }
    v47 = v122;
    v105 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                 + 16LL)
                                                                                     + 760LL)
                                                                         + 8LL)
                                                             + 384LL))(
             *(_QWORD *)(*((_QWORD *)this + 2) + 792LL),
             *((_QWORD *)v122 + 3),
             v46);
    if ( v105 >= 0 )
    {
      v107 = 0;
      v117 = 0LL;
      v48 = *(_QWORD **)(*((_QWORD *)this + 2) + 16LL);
      v49 = v48[2];
      if ( *(int *)(v49 + 2784) >= 0x2000 || *(_BYTE *)(v49 + 3084) )
      {
        v50 = 0xFFFF;
        v107 = 0xFFFF;
        v117 = -1LL;
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, int *, __int64 *, _QWORD))(*(_QWORD *)(v48[95] + 8LL) + 192LL))(
          v48[96],
          *(_QWORD *)(*((_QWORD *)v47 + 6) + 8LL),
          &v107,
          &v117,
          0LL);
        v50 = v107;
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        *(_WORD *)((char *)a12 + *((_DWORD *)a12 + 151) * ((8 * *((_DWORD *)a12 + 152) + 231) & 0xFFFFFFF8) + 632) = v50;
      }
      else
      {
        *((_DWORD *)a12 + 139) ^= (*((_DWORD *)a12 + 139) ^ (v50 << 17)) & 0x3E0000;
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        v51 = (char *)a12 + *((_DWORD *)a12 + 151) * ((8 * *((_DWORD *)a12 + 152) + 231) & 0xFFFFFFF8) + 640;
      }
      else
      {
        v51 = (char *)a12 + 520;
      }
      *(_QWORD *)v51 = v117;
      v52 = *((_QWORD *)v47 + 5);
      if ( v52 )
      {
        v53 = (*(_DWORD *)(v52 + 4) & 8) != 0;
      }
      else
      {
        v53 = 0;
      }
      if ( v53 )
      {
        v54 = *(_QWORD *)(*(_QWORD *)(v52 + 56) + 184LL);
      }
      else
      {
        v54 = 0LL;
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        *(_QWORD *)((char *)a12 + *((_DWORD *)a12 + 151) * ((8 * *((_DWORD *)a12 + 152) + 231) & 0xFFFFFFF8) + 656) = v54;
      }
      else
      {
        *((_QWORD *)a12 + 72) = v54;
      }
      v55 = (char *)a12 + 760;
      if ( *((_BYTE *)a12 + 356) )
      {
        v94 = (char *)a12 + *((_DWORD *)a12 + 151) * ((8 * *((_DWORD *)a12 + 152) + 231) & 0xFFFFFFF8) + 624;
      }
      else
      {
        v55 = (char *)a12 + 528;
        v94 = (char *)a12 + 512;
      }
      *(_QWORD *)v94 = *(_QWORD *)(*((_QWORD *)v47 + 6) + 16LL);
      if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3105LL) )
      {
        if ( *((_BYTE *)a12 + 356) )
        {
          v56 = (char *)a12 + *((_DWORD *)a12 + 151) * ((8 * *((_DWORD *)a12 + 152) + 231) & 0xFFFFFFF8) + 616;
        }
        else
        {
          v56 = (char *)a12 + 568;
        }
        *(_QWORD *)v56 = *((_QWORD *)this + 23);
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        *((_DWORD *)a12 + 160) = -1;
      }
      v57 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) + 3168LL);
      v58 = *((unsigned int *)a12 + 29);
      if ( (unsigned int)v58 >= *(_DWORD *)(v57 + 96) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5903;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidPnSourceId < m_NumVidPnSources",
          5903LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v59 = *(_QWORD *)(v57 + 128);
      *(_WORD *)v55 = 0;
      *((_WORD *)v55 + 1) = *(_WORD *)(4032 * v58 + v59 + 992);
      *((_WORD *)v55 + 2) = 0;
      *((_WORD *)v55 + 3) = *(_WORD *)(4032 * v58 + v59 + 996);
      v60 = *(_QWORD *)v55;
      *((_QWORD *)v55 + 1) = *(_QWORD *)v55;
      *((_QWORD *)v55 + 2) = v60;
      if ( a13 == D3DDDIFMT_A16B16G16R16F || (v61 = 0, a13 == D3DDDIFMT_A32B32G32R32F) )
      {
        v61 = 1;
      }
      *((_DWORD *)v55 + 6) = v61;
      *((_DWORD *)v55 + 7) &= 0xFFFFFFE7;
      *((_DWORD *)v55 + 8) = 0;
      memset(&v140[9], 0, 24);
      v62 = *((_QWORD *)v122 + 4);
      if ( *((_BYTE *)this + 434) )
      {
        memset(v140, 0, sizeof(v140));
        v140[4] = v62;
        v63 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL);
        v64 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v63 + 224);
        LOBYTE(v63) = *((_BYTE *)this + 435) != 0;
        v140[5] = v64(*((_QWORD *)v109 + 3), v63, *((unsigned int *)this + 97));
        v140[6] = v117;
        LOWORD(v140[7]) = v107;
      }
      else
      {
        memset(v140, 0, 0x48uLL);
        v140[3] = v62;
        LODWORD(v140[4]) = v140[4] & 0xFFFFFFC0 | (2 * (v107 & 0x1F));
        v140[5] = v117;
      }
      v65 = v113;
      v113->pAllocationList = (DXGK_ALLOCATIONLIST *)v140;
      v66 = 0LL;
      if ( (v65->Flags.Value & 1) != 0
        || !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3105LL) )
      {
        v66 = (void *)*((_QWORD *)this + 23);
      }
      v105 = ADAPTER_RENDER::DdiPresent(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL), v66, v65);
      if ( v105 >= 0 )
      {
        v67 = 0;
        v68 = v116;
        if ( !v116 )
        {
          goto LABEL_111;
        }
        v69 = v108;
        while ( 1 )
        {
          if ( *((struct _KTHREAD **)*v69 + 56) != KeGetCurrentThread() )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 8389;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
              8389LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
          {
            DXGCONTEXT::SynchronizeImplicitQueueWithRenderQueues(*v69, 0LL, 0, 0, a12, 0LL, 0);
          }
          v70 = *v69;
          v71 = *((_QWORD *)*v69 + 2);
          v72 = (*((_DWORD *)*v69 + 98) & 0x10) != 0
              ? (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v71 + 16) + 736LL)
                                                                                                + 8LL)
                                                                                    + 440LL))(
                  *((_QWORD *)v70 + 36),
                  a12)
              : (*(unsigned __int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v71 + 16) + 736LL) + 8LL)
                                                                                             + 432LL))(
                  *((_QWORD *)v70 + 32),
                  a12);
          v105 = v72;
          if ( v72 < 0 )
          {
            break;
          }
          *(_DWORD *)a12 &= ~0x800u;
          ++v67;
          ++v69;
          if ( v67 >= v68 )
          {
            goto LABEL_111;
          }
        }
      }
      if ( *((_BYTE *)a12 + 356) )
      {
        v104 = (struct VIDMM_ALLOC **)((char *)a12
                                     + *((_DWORD *)a12 + 151) * ((8 * *((_DWORD *)a12 + 152) + 231) & 0xFFFFFFF8)
                                     + 648);
      }
      else
      {
        v104 = (struct VIDMM_ALLOC **)((char *)a12 + 504);
      }
      VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
        *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
        *((_DWORD *)a12 + 34),
        *v104);
    }
    goto LABEL_111;
  }
  v103 = DXGCONTEXT::SubmitPresentLda((_EX_RUNDOWN_REF *)this, v112, v32, (_EX_RUNDOWN_REF *)v108, v42, v43, a12, a13);
  if ( a11 )
  {
    VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), a11);
  }
  CAutoRefCountedBuffer::~CAutoRefCountedBuffer((CAutoRefCountedBuffer *)&Entry);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v111);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)&v109);
  return v103;
}

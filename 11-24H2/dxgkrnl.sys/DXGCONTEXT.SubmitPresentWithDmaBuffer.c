/*
 * XREFs of ?SubmitPresentWithDmaBuffer@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAVDXGHWQUEUE@@PEAVDXGALLOCATION@@2PEAU_DXGKARG_PRESENT@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?SubmitPresent@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAPEAVDXGHWQUEUE@@IPEAPEAV1@PEAVDXGALLOCATION@@IIPEAU_DXGKARG_PRESENT@@PEAU_D3DKMT_PRESENT_RGNS@@PEAUVIDMM_DMA_BUFFER@@PEAUVIDSCH_SUBMIT_DATA_BASE@@W4_D3DDDIFORMAT@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?DdiPresent@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?DdiPresentToHwQueue@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_PRESENT@@@Z
 *     ?DdiSignalMonitoredFence@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_SIGNALMONITOREDFENCE@@@Z
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?VidMmEndDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaAllocationList@VIDMM_EXPORT@@QEAAPEAU_DXGK_ALLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaPatchLocationList@VIDMM_EXPORT@@QEAAPEAU_D3DDDI_PATCHLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmReferencePrimaryAllocationForSubmission@VIDMM_EXPORT@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_ALLOC@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmUnreferenceDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_N@Z
 *     ?VidSchFlushPendingCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     TraceDxgkPatchLocationList
 */

__int64 __fastcall DXGCONTEXT::SubmitPresentWithDmaBuffer(
        DXGCONTEXT *this,
        const struct _D3DKMT_PRESENT *a2,
        struct DXGHWQUEUE *a3,
        struct DXGALLOCATION *a4,
        struct DXGALLOCATION *a5,
        struct _DXGKARG_PRESENT *a6,
        struct VIDMM_DMA_BUFFER *a7,
        struct VIDSCH_SUBMIT_DATA_BASE *a8,
        struct COREDEVICEACCESS *a9)
{
  struct VIDMM_DMA_BUFFER *v9; // rbx
  struct DXGALLOCATION *v11; // rcx
  char v12; // si
  struct COREDEVICEACCESS *v13; // rdx
  struct _DXGK_PRESENTFLAGS::$39B5E91464CC7478F36F75826127ACBA::$425066DE2CBEB6B5ED4C7449D399EBDF Value; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // cl
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // r12
  void *v25; // rdx
  UINT v26; // ecx
  DXGHWQUEUE *v27; // rsi
  UINT v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rax
  struct DXGALLOCATION *v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // r8
  UINT v39; // eax
  __int64 v40; // r8
  __int64 v41; // r9
  void *v42; // rdx
  ADAPTER_RENDER *v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  unsigned int v46; // ebx
  __int64 v47; // rax
  int v48; // ecx
  __int64 v49; // rax
  unsigned __int64 v50; // rbx
  __int64 v51; // r8
  unsigned int v52; // esi
  int v53; // eax
  __int64 v54; // rcx
  int v55; // edx
  int v56; // eax
  char *v57; // rsi
  struct VIDMM_ALLOC **v58; // rbx
  int v59; // eax
  int v60; // ebx
  ADAPTER_RENDER *v62; // rcx
  __int64 v63; // rax
  const wchar_t *v64; // r9
  DXGHWQUEUE *v65; // rdx
  DXGHWQUEUE *v66; // rsi
  UINT64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  void *v70; // rdx
  int v71; // eax
  __int64 v72; // rax
  const wchar_t *v73; // r9
  char v74; // si
  __int64 v75; // rdx
  struct VIDMM_ALLOC *v76; // r9
  struct VIDMM_DMA_BUFFER *v77; // rdi
  VIDMM_EXPORT *v78; // rsi
  __int64 v79; // rbx
  struct _D3DDDI_PATCHLOCATIONLIST *DmaPatchLocationList; // rax
  DXGK_ALLOCATIONLIST *DmaAllocationList; // rax
  struct VIDMM_DMA_BUFFER *v82; // rdx
  __int64 v83; // rcx
  void *v84; // rdx
  __int64 v85; // rax
  int v86; // eax
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rbx
  __int64 v90; // rax
  union _LARGE_INTEGER *v91; // rcx
  struct DXGALLOCATION *v92; // rbx
  char v93; // dl
  __int64 v94; // rcx
  __int64 v95; // rcx
  char *v96; // rcx
  char *v97; // rcx
  union _LARGE_INTEGER *v98; // [rsp+20h] [rbp-E0h]
  char v99; // [rsp+60h] [rbp-A0h]
  bool v100; // [rsp+61h] [rbp-9Fh]
  char v101; // [rsp+62h] [rbp-9Eh]
  struct VIDMM_DMA_BUFFER *v102; // [rsp+68h] [rbp-98h] BYREF
  struct DXGALLOCATION *v103; // [rsp+70h] [rbp-90h]
  unsigned int v104; // [rsp+7Ch] [rbp-84h] BYREF
  char *v105; // [rsp+80h] [rbp-80h] BYREF
  UINT v106; // [rsp+88h] [rbp-78h] BYREF
  int v107; // [rsp+8Ch] [rbp-74h] BYREF
  struct DXGALLOCATION *v108; // [rsp+90h] [rbp-70h]
  struct VIDMM_ALLOC **v109; // [rsp+98h] [rbp-68h]
  D3DGPU_VIRTUAL_ADDRESS v110; // [rsp+A0h] [rbp-60h] BYREF
  DXGHWQUEUE *v111; // [rsp+A8h] [rbp-58h]
  unsigned int v112; // [rsp+B0h] [rbp-50h]
  LARGE_INTEGER v113; // [rsp+B8h] [rbp-48h] BYREF
  struct COREDEVICEACCESS *v114; // [rsp+C0h] [rbp-40h]
  __int64 v115; // [rsp+C8h] [rbp-38h] BYREF
  struct _DXGKARG_SIGNALMONITOREDFENCE v116; // [rsp+D0h] [rbp-30h] BYREF
  struct _DXGKARG_SIGNALMONITOREDFENCE v117; // [rsp+120h] [rbp+20h] BYREF
  int v118; // [rsp+170h] [rbp+70h] BYREF
  int v119; // [rsp+174h] [rbp+74h]
  int v120; // [rsp+178h] [rbp+78h]
  int v121; // [rsp+17Ch] [rbp+7Ch]
  int v122; // [rsp+180h] [rbp+80h]
  __int64 v123; // [rsp+184h] [rbp+84h] BYREF
  int v124; // [rsp+18Ch] [rbp+8Ch]
  struct DXGALLOCATION *v125; // [rsp+190h] [rbp+90h]
  struct DXGALLOCATION *v126; // [rsp+198h] [rbp+98h]
  _QWORD v127[12]; // [rsp+1A0h] [rbp+A0h] BYREF

  v9 = a7;
  v11 = a5;
  v12 = 1;
  v13 = a9;
  Value = (struct _DXGK_PRESENTFLAGS::$39B5E91464CC7478F36F75826127ACBA::$425066DE2CBEB6B5ED4C7449D399EBDF)a6->Flags.Value;
  v103 = a4;
  v111 = a3;
  v108 = a5;
  v102 = a7;
  v114 = a9;
  v99 = 0;
  v105 = 0LL;
  v101 = 0;
  v100 = 1;
  a6->MultipassOffset = 0;
  if ( (*(_BYTE *)&Value & 4) != 0 && !a4 )
  {
    WdLogSingleEntry0(2LL);
    v72 = 9034LL;
    v73 = L"Source allocation cannot be NULL for Flip present";
    goto LABEL_77;
  }
  if ( (*((_DWORD *)this + 98) & 0x10) != 0 && !a3 )
  {
    WdLogSingleEntry0(2LL);
    v72 = 9044LL;
    v73 = L"Hardware context present is not provided with hardware queue array";
LABEL_77:
    WdLogGlobalForLineNumber = v72;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v73, v72, 0LL, 0LL, 0LL, 0LL);
    LODWORD(v24) = -1073741823;
    goto LABEL_78;
  }
  while ( 1 )
  {
    if ( !v9 )
    {
      v23 = 0;
      LODWORD(v24) = DXGCONTEXT::AcquireDmaBuffer(this, &v102, v13, 0);
      if ( (int)v24 < 0 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 9059;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire DMA buffer for Present. Context: 0x%I64x",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_131:
        v74 = 0;
        goto LABEL_83;
      }
      v9 = v102;
      if ( !v102 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9064;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pVidMmDmaBuffer", 9064LL, 0LL, 0LL, 0LL, 0LL);
        v9 = v102;
      }
      v11 = v108;
      a4 = v103;
    }
    v119 &= 2u;
    v118 = 0;
    if ( a4 )
    {
      v15 = *((_DWORD *)a4 + 4);
    }
    else
    {
      v15 = 0;
    }
    v121 &= 2u;
    v120 = v15;
    if ( v11 )
    {
      v16 = *((_DWORD *)v11 + 4);
    }
    else
    {
      v16 = 0;
    }
    v122 = v16;
    v124 = 0;
    v125 = a4;
    v123 = v123 & 2 | 1;
    v17 = *((_QWORD *)this + 2);
    v126 = v11;
    v106 = 0;
    v113.QuadPart = 0LL;
    v110 = 0LL;
    v115 = 0LL;
    v18 = *(_QWORD *)(v17 + 16);
    v19 = *(_QWORD *)(v18 + 16);
    v20 = *(_QWORD *)(v18 + 760);
    if ( *(int *)(v19 + 2784) >= 0x2000 || (v21 = 0, *(_BYTE *)(v19 + 3084)) )
    {
      v21 = 1;
    }
    LOBYTE(a4) = v12;
    LODWORD(v98) = 1;
    v22 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *, int *, __int64, struct DXGALLOCATION *, union _LARGE_INTEGER *, UINT *, LARGE_INTEGER *, unsigned __int64, __int64 *, char *, unsigned __int64))(*(_QWORD *)(v20 + 8) + 536LL))(
            v9,
            &v118,
            3LL,
            a4,
            v98,
            &v106,
            &v113,
            (unsigned __int64)&v110 & -(__int64)(*((_BYTE *)this + 434) != 0),
            &v115,
            (char *)a8 + 200,
            ((unsigned __int64)&v123 + 4) & -(__int64)(v21 != 0));
    v23 = 0;
    LODWORD(v24) = v22;
    if ( v22 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, v22);
      WdLogGlobalForLineNumber = 9118;
      goto LABEL_131;
    }
    v99 = 1;
    (*(void (__fastcall **)(struct VIDMM_DMA_BUFFER *, char **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                       + 760LL)
                                                                           + 8LL)
                                                               + 480LL))(
      v102,
      &v105);
    a6->pDmaBuffer = v105;
    a6->DmaSize = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                               + 760LL)
                                                                                   + 8LL)
                                                                       + 496LL))(v102);
    v25 = (void *)(*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                               + 760LL)
                                                                                   + 8LL)
                                                                       + 528LL))(v102);
    v26 = v106;
    v27 = v111;
    a6->pDmaBufferPrivateData = v25;
    v28 = *((_DWORD *)this + 52);
    a6->DmaBufferSegmentId = v26;
    a6->DmaBufferPhysicalAddress = v113;
    a6->DmaBufferPrivateDataSize = v28;
    if ( v101 )
    {
      v83 = *((_QWORD *)v27 + 11);
      v116.DmaBufferPrivateDataSize = v28;
      v116.DmaSize = a6->DmaSize;
      v116.MultipassOffset = a6->MultipassOffset;
      v116.pDmaBuffer = a6->pDmaBuffer;
      v116.DmaBufferGpuVirtualAddress = v110;
      v116.pDmaBufferPrivateData = v25;
      v84 = (void *)*((_QWORD *)this + 23);
      *((_DWORD *)&v116.KernelSubmissionType + 1) = 0;
      *(&v116.DmaSize + 1) = 0;
      v116.MonitoredFenceGpuVa = *(_QWORD *)(v83 + 48);
      v116.MonitoredFenceCpuVa = *(void **)(v83 + 64);
      v116.MonitoredFenceValue = *((_QWORD *)v27 + 12);
      v116.hHwQueue = (HANDLE)*((_QWORD *)v27 + 4);
      v85 = *((_QWORD *)this + 2);
      v116.KernelSubmissionType = DXGK_KERNEL_SUBMISSION_PRESENTBLT;
      v86 = ADAPTER_RENDER::DdiSignalMonitoredFence(*(ADAPTER_RENDER **)(v85 + 16), v84, &v116);
      v24 = v86;
      a6->DmaBufferPrivateDataSize = v116.DmaBufferPrivateDataSize;
      a6->DmaSize = v116.DmaSize;
      a6->MultipassOffset = v116.MultipassOffset;
      a6->pDmaBuffer = v116.pDmaBuffer;
      a6->pDmaBufferPrivateData = v116.pDmaBufferPrivateData;
      if ( v86 == -1071775743 )
      {
        WdLogSingleEntry5(0LL, 275LL, 40LL, (__int64)this, 0LL, 0LL);
        WdLogGlobalForLineNumber = 9179;
LABEL_167:
        WdLogSingleEntry2(3LL, (__int64)this, v24);
        WdLogGlobalForLineNumber = 9186;
        goto LABEL_82;
      }
      if ( v86 < 0 )
      {
        goto LABEL_167;
      }
      v101 = 0;
    }
    *(_DWORD *)a8 ^= (*(_DWORD *)a8 ^ (*((unsigned __int8 *)this + 434) << 27)) & 0x8000000;
    if ( v100 )
    {
      v29 = *((_QWORD *)this + 2);
      if ( *((_BYTE *)this + 434) )
      {
        memset(v127, 0, sizeof(v127));
        v30 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 16)
                                                                                           + 760LL)
                                                                               + 8LL)
                                                                   + 520LL))(v102);
        v31 = v103;
        v32 = v30;
        v127[4] = *(_QWORD *)(v30 + 24);
        if ( v103 )
        {
          v33 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL);
          v34 = *(_QWORD *)(v33 + 8);
          LOBYTE(v33) = *((_BYTE *)this + 435) != 0;
          v35 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v34 + 224))(
                  *((_QWORD *)v103 + 3),
                  v33,
                  *((unsigned int *)this + 97));
          v31 = v103;
          v127[5] = v35;
        }
        if ( (a6->Flags.Value & 4) != 0 )
        {
          v87 = *((_QWORD *)this + 2);
          v88 = *((_QWORD *)v31 + 6);
          v107 = 0;
          (*(void (__fastcall **)(_QWORD, _QWORD, int *, _QWORD *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v87 + 16)
                                                                                                  + 760LL)
                                                                                      + 8LL)
                                                                          + 192LL))(
            *(_QWORD *)(*(_QWORD *)(v87 + 16) + 768LL),
            *(_QWORD *)(v88 + 8),
            &v107,
            &v127[6],
            0LL);
          LOWORD(v127[7]) = v107;
        }
        else if ( v108 )
        {
          v36 = *(_QWORD *)(v32 + 48);
          v23 = 0;
          v37 = *((_BYTE *)this + 435) == 0;
          v38 = *((unsigned int *)this + 97);
          v127[8] = v36;
          LOBYTE(v31) = !v37;
          v127[9] = (*(__int64 (__fastcall **)(_QWORD, struct DXGALLOCATION *, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL)
                                                                                       + 224LL))(
                      *((_QWORD *)v108 + 3),
                      v31,
                      v38);
          if ( !v127[9] )
          {
            LODWORD(v24) = -1073741811;
            WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
            WdLogGlobalForLineNumber = 9260;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%I64x Rejecting Present because the virtual address is not assigned to the destination allocation, ntStatus 0x%I64x",
              (__int64)this,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_82;
          }
        }
        a6->DmaBufferGpuVirtualAddress = v110;
        a6->pAllocationList = (DXGK_ALLOCATIONLIST *)v127;
        v39 = 0;
        a6->pPatchLocationListOut = 0LL;
      }
      else
      {
        DmaAllocationList = VIDMM_EXPORT::VidMmGetDmaAllocationList(
                              *(VIDMM_EXPORT **)(*(_QWORD *)(v29 + 16) + 760LL),
                              v102);
        v82 = v102;
        a6->pAllocationList = DmaAllocationList;
        a6->pPatchLocationListOut = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                                      *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                      v82);
        v39 = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                           + 760LL)
                                                                               + 8LL)
                                                                   + 504LL))(v102);
      }
      a6->PatchLocationListOutSize = v39;
      v40 = *((_QWORD *)this + 2);
      v41 = v40;
      if ( (*((_DWORD *)this + 98) & 0x10) != 0
        && (v62 = *(ADAPTER_RENDER **)(v40 + 16),
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v62 + 2) + 216LL) + 64LL) + 40LL) + 28LL) >= 0xA002u) )
      {
        LODWORD(v24) = ADAPTER_RENDER::DdiPresentToHwQueue(v62, *((void **)v27 + 4), a6);
        if ( (_DWORD)v24 != -1073741822 )
        {
          goto LABEL_25;
        }
        v42 = (void *)*((_QWORD *)this + 23);
        v43 = *(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL);
      }
      else
      {
        v42 = 0LL;
        if ( (a6->Flags.Value & 1) != 0
          || (v41 = *((_QWORD *)this + 2), !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v40 + 16) + 16LL) + 3105LL)) )
        {
          v42 = (void *)*((_QWORD *)this + 23);
          v40 = v41;
        }
        v43 = *(ADAPTER_RENDER **)(v40 + 16);
      }
      LODWORD(v24) = ADAPTER_RENDER::DdiPresent(v43, v42, a6);
LABEL_25:
      if ( *((_BYTE *)this + 434) && (a6->pPatchLocationListOut || a6->PatchLocationListOutSize) )
      {
        WdLogSingleEntry5(0LL, 275LL, 9LL, (__int64)a6, 0LL, 0LL);
        WdLogGlobalForLineNumber = 9347;
      }
      if ( (_DWORD)v24 == -1071775743 )
      {
        if ( (a6->Flags.Value & 4) == 0 )
        {
LABEL_30:
          if ( *((_BYTE *)this + 434) )
          {
            if ( a6->pAllocationList == (DXGK_ALLOCATIONLIST *)v127 )
            {
LABEL_32:
              v100 = (_DWORD)v24 == -1071775743;
              if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
              {
                v66 = v111;
                LODWORD(v24) = DXGHWQUEUE::EnsureKmSubmissionProgressSyncObject(v111);
                if ( (int)v24 < 0 )
                {
                  goto LABEL_78;
                }
                v67 = *((_QWORD *)v66 + 12) + 1LL;
                *((_QWORD *)v66 + 12) = v67;
                if ( !*((_BYTE *)this + 296) )
                {
                  v117.DmaBufferPrivateDataSize = a6->DmaBufferPrivateDataSize;
                  v117.DmaSize = a6->DmaSize;
                  v117.MultipassOffset = a6->MultipassOffset;
                  v117.pDmaBuffer = a6->pDmaBuffer;
                  v117.pDmaBufferPrivateData = a6->pDmaBufferPrivateData;
                  v117.DmaBufferGpuVirtualAddress = v110;
                  *((_DWORD *)&v117.KernelSubmissionType + 1) = 0;
                  *(&v117.DmaSize + 1) = 0;
                  v68 = *((_QWORD *)v66 + 11);
                  v117.MonitoredFenceGpuVa = *(_QWORD *)(v68 + 48);
                  v117.MonitoredFenceCpuVa = *(void **)(v68 + 64);
                  v117.hHwQueue = (HANDLE)*((_QWORD *)v66 + 4);
                  v69 = *((_QWORD *)this + 2);
                  v117.MonitoredFenceValue = v67;
                  v70 = (void *)*((_QWORD *)this + 23);
                  v117.KernelSubmissionType = DXGK_KERNEL_SUBMISSION_PRESENTBLT;
                  v71 = ADAPTER_RENDER::DdiSignalMonitoredFence(*(ADAPTER_RENDER **)(v69 + 16), v70, &v117);
                  LODWORD(v24) = v71;
                  a6->DmaBufferPrivateDataSize = v117.DmaBufferPrivateDataSize;
                  a6->DmaSize = v117.DmaSize;
                  a6->MultipassOffset = v117.MultipassOffset;
                  v23 = 0;
                  a6->pDmaBuffer = v117.pDmaBuffer;
                  a6->pDmaBufferPrivateData = v117.pDmaBufferPrivateData;
                  if ( v71 == -1071775743 )
                  {
                    v101 = 1;
                  }
                  else if ( v71 < 0 )
                  {
                    WdLogSingleEntry2(3LL, (__int64)this, v71);
                    WdLogGlobalForLineNumber = 9444;
                    goto LABEL_82;
                  }
                }
              }
              goto LABEL_33;
            }
            WdLogSingleEntry0(1LL);
            v63 = 9383LL;
            v64 = L"pPresentDdiArg->pAllocationInfo == AllocationInfo";
          }
          else
          {
            if ( a6->pAllocationList == (DXGK_ALLOCATIONLIST *)(*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL) + 520LL))(v102) )
            {
              goto LABEL_32;
            }
            WdLogSingleEntry0(1LL);
            v63 = 9387LL;
            v64 = L"pPresentDdiArg->pAllocationList == GetVidMmExport()->VidMmGetDmaAllocationList(pVidMmDmaBuffer)";
          }
          WdLogGlobalForLineNumber = v63;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v64, v63, 0LL, 0LL, 0LL, 0LL);
          goto LABEL_32;
        }
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 9357;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"0x%I64x Driver must not return STATUS_GRAPHICS_INSUFFICIENT_DMA_BUFFER for Flip",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        v89 = -1073741823LL;
        LODWORD(v24) = -1073741823;
      }
      else
      {
        if ( (int)v24 >= 0 )
        {
          goto LABEL_30;
        }
        v89 = (int)v24;
        if ( (_DWORD)v24 == -1071775736 )
        {
          WdLogSingleEntry2(4LL, (__int64)this, -1071775736LL);
          WdLogGlobalForLineNumber = 9368;
          goto LABEL_78;
        }
      }
      WdLogSingleEntry2(2LL, (__int64)this, v89);
      WdLogGlobalForLineNumber = 9372;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Driver failed Present 0x%I64x",
        (__int64)this,
        v89,
        0LL,
        0LL,
        0LL);
      goto LABEL_78;
    }
LABEL_33:
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                            + 736LL)
                                                                + 8LL)
                                                    + 576LL))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                        + 744LL))
      && a6->pDmaBuffer <= v105 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9462;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetVidSchExport()->VidSchIsTDRPending(GetRenderCore()->GetVidSchGlobal()) || static_cast<BYTE*>(pPresentDdiArg->"
         "pDmaBuffer) > static_cast<BYTE*>(pDmaBuffer)",
        9462LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v44 = (*(unsigned int (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                            + 760LL)
                                                                                + 8LL)
                                                                    + 496LL))(v102);
    v45 = (int)v105;
    if ( a6->pDmaBuffer > &v105[v44] )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9463;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"static_cast<BYTE*>(pPresentDdiArg->pDmaBuffer) <= static_cast<BYTE*>(pDmaBuffer)+GetVidMmExport()->VidMmGetDmaBu"
         "fferLength(pVidMmDmaBuffer)",
        9463LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v45 = (int)v105;
    }
    v46 = LODWORD(a6->pDmaBuffer) - v45;
    v47 = *((_QWORD *)this + 2);
    v112 = v46;
    v48 = LODWORD(a6->pDmaBufferPrivateData)
        - (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 16) + 760LL)
                                                                           + 8LL)
                                                               + 528LL))(v102);
    v49 = *((_QWORD *)this + 2);
    LODWORD(v109) = v48;
    if ( (*(unsigned int (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v49 + 16)
                                                                                           + 760LL)
                                                                               + 8LL)
                                                                   + 496LL))(v102) < v46 )
    {
      WdLogSingleEntry0(1LL);
      LODWORD(v50) = 0;
      WdLogGlobalForLineNumber = 9470;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetVidMmExport()->VidMmGetDmaBufferLength(pVidMmDmaBuffer) >= DMABufferLength",
        9470LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      LODWORD(v50) = 0;
    }
    (*(void (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                              + 760LL)
                                                                  + 8LL)
                                                      + 488LL))(v102);
    v105 = 0LL;
    if ( !*((_BYTE *)this + 434) )
    {
      if ( a6->pPatchLocationListOut < VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                                         *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                         v102) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9485;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pPresentDdiArg->pPatchLocationListOut >= GetVidMmExport()->VidMmGetDmaPatchLocationList(pVidMmDmaBuffer)",
          9485LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v77 = v102;
      v78 = *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL);
      v79 = (*(unsigned int (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*((_QWORD *)v78 + 1) + 504LL))(v102);
      if ( a6->pPatchLocationListOut > &VIDMM_EXPORT::VidMmGetDmaPatchLocationList(v78, v77)[v79] )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9486;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pPresentDdiArg->pPatchLocationListOut <= GetVidMmExport()->VidMmGetDmaPatchLocationList(pVidMmDmaBuffer) + Get"
           "VidMmExport()->VidMmGetDmaPatchLocationListLength(pVidMmDmaBuffer)",
          9486LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v50 = 0xAAAAAAAAAAAAAAABuLL
          * (((char *)a6->pPatchLocationListOut
            - (char *)VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                        v102)) >> 3);
      if ( (*(unsigned int (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                             + 760LL)
                                                                                 + 8LL)
                                                                     + 504LL))(v102) < (unsigned int)v50 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9496;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"GetVidMmExport()->VidMmGetDmaPatchLocationListLength(pVidMmDmaBuffer) >= PatchLocationTableLength",
          9496LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( (qword_1401694D0 & 0x10) != 0 )
      {
        DmaPatchLocationList = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                                 *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                 v102);
        TraceDxgkPatchLocationList((__int64)this, (__int64)v102, v50, (__int64)DmaPatchLocationList);
      }
    }
    v52 = v112;
    if ( !v112
      && !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                            + 736LL)
                                                                + 8LL)
                                                    + 576LL))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                        + 744LL)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9511;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DMABufferLength > 0 || GetVidSchExport()->VidSchIsTDRPending(GetRenderCore()->GetVidSchGlobal())",
        9511LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v53 = *(_DWORD *)a8;
    if ( (*(_DWORD *)a8 & 0x20) != 0 )
    {
      if ( v100 || v101 )
      {
        v54 = 1LL;
        v55 = 64;
      }
      else
      {
        v54 = 0LL;
        v55 = 0;
      }
      *(_DWORD *)a8 = v55 | v53 & 0xFFFFFFBF;
      if ( (_DWORD)v54 && bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v54, (const EVENT_DESCRIPTOR *)"h", v51, 1);
      }
    }
    else
    {
      *(_DWORD *)a8 = v53 & 0xFFFFFFBF;
    }
    *((_QWORD *)a8 + 1) = v102;
    v56 = (int)v109;
    *((_DWORD *)a8 + 19) = (_DWORD)v109;
    *((_DWORD *)a8 + 13) = v52;
    *((_DWORD *)a8 + 12) = 0;
    *((_DWORD *)a8 + 15) = 3;
    *((_DWORD *)a8 + 14) = 0;
    *((_DWORD *)a8 + 17) = v50;
    *((_DWORD *)a8 + 16) = 0;
    *((_DWORD *)a8 + 18) = 0;
    if ( *((_BYTE *)this + 434) )
    {
      *((_DWORD *)a8 + 20) = v56;
      *((_DWORD *)a8 + 19) = a6->DmaBufferPrivateDataSize;
    }
    if ( *((_BYTE *)a8 + 356) )
    {
      v57 = (char *)a8 + 600;
      v58 = (struct VIDMM_ALLOC **)((char *)a8
                                  + *((_DWORD *)a8 + 151) * ((8 * *((_DWORD *)a8 + 152) + 231) & 0xFFFFFFF8)
                                  + 648);
    }
    else
    {
      v57 = (char *)a8 + 496;
      v58 = (struct VIDMM_ALLOC **)((char *)a8 + 504);
    }
    v37 = *((_DWORD *)a8 + 30) == 4;
    v109 = v58;
    if ( v37 )
    {
      if ( !v103 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9549;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSrcAllocation", 9549LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( (*(_DWORD *)a8 & 0x40) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9550;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pVidSchSubmitData->SubmitFlags.SplitedPresent == FALSE",
          9550LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)v57 = *(_DWORD *)v57 & 0xFFFFFC00 | 1;
      if ( (int)VIDMM_EXPORT::VidMmReferencePrimaryAllocationForSubmission(
                  *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                  *(struct VIDMM_DEVICE **)(*((_QWORD *)this + 2) + 792LL),
                  *((struct VIDMM_MULTI_ALLOC **)v103 + 3),
                  v58) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 9569;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(RefStatus)", 9569LL, 0LL, 0LL, 0LL, 0LL);
      }
      v90 = *((_QWORD *)this + 2);
      v104 = 0;
      if ( *((_BYTE *)a8 + 356) )
      {
        v91 = (union _LARGE_INTEGER *)((char *)a8
                                     + *((_DWORD *)a8 + 151) * ((8 * *((_DWORD *)a8 + 152) + 231) & 0xFFFFFFF8)
                                     + 640);
      }
      else
      {
        v91 = (union _LARGE_INTEGER *)((char *)a8 + 520);
      }
      v92 = v103;
      VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
        *(VIDMM_EXPORT **)(*(_QWORD *)(v90 + 16) + 760LL),
        *(struct VIDMM_GLOBAL **)(*(_QWORD *)(v90 + 16) + 768LL),
        *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(*((_QWORD *)v103 + 6) + 8LL),
        &v104,
        v91,
        0LL);
      v93 = *((_BYTE *)a8 + 356);
      if ( v93 )
      {
        *(_WORD *)((char *)a8 + *((_DWORD *)a8 + 151) * ((8 * *((_DWORD *)a8 + 152) + 231) & 0xFFFFFFF8) + 632) = v104;
        v93 = *((_BYTE *)a8 + 356);
      }
      else
      {
        *((_DWORD *)a8 + 139) ^= (*((_DWORD *)a8 + 139) ^ (v104 << 17)) & 0x3E0000;
      }
      v94 = *((_QWORD *)v92 + 5);
      if ( v94 && (*(_DWORD *)(v94 + 4) & 8) != 0 )
      {
        v95 = *(_QWORD *)(*(_QWORD *)(v94 + 56) + 184LL);
      }
      else
      {
        v95 = 0LL;
      }
      if ( v93 )
      {
        *(_QWORD *)((char *)a8 + *((_DWORD *)a8 + 151) * ((8 * *((_DWORD *)a8 + 152) + 231) & 0xFFFFFFF8) + 656) = v95;
      }
      else
      {
        *((_QWORD *)a8 + 72) = v95;
      }
      if ( *((_BYTE *)a8 + 356) )
      {
        v96 = (char *)a8 + *((_DWORD *)a8 + 151) * ((8 * *((_DWORD *)a8 + 152) + 231) & 0xFFFFFFF8) + 624;
      }
      else
      {
        v96 = (char *)a8 + 512;
      }
      *(_QWORD *)v96 = *(_QWORD *)(*((_QWORD *)v92 + 6) + 16LL);
      if ( *((_BYTE *)a8 + 356) )
      {
        v97 = (char *)a8 + *((_DWORD *)a8 + 151) * ((8 * *((_DWORD *)a8 + 152) + 231) & 0xFFFFFFF8) + 616;
      }
      else
      {
        v97 = (char *)a8 + 568;
      }
      *(_QWORD *)v97 = *((_QWORD *)this + 23);
      if ( *((_BYTE *)a8 + 356) )
      {
        *((_DWORD *)a8 + 160) = -1;
      }
    }
    else if ( (*(_DWORD *)v57 & 0x3FF) != 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9608;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pVidSchFlipMultiplaneOverlay->ToLayers == 0",
        9608LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((struct _KTHREAD **)this + 56) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 9611;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"GetContextLock()->IsExclusiveOwner()",
        9611LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
    {
      v65 = v111;
      *((_QWORD *)a8 + 62) = *((_QWORD *)v111 + 12);
      *((_DWORD *)a8 + 126) = 0;
      *((_QWORD *)a8 + 65) = *(_QWORD *)(*((_QWORD *)v65 + 11) + 64LL);
      *((_QWORD *)a8 + 64) = *(_QWORD *)(*((_QWORD *)v65 + 11) + 48LL);
      v59 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL)
                                                                                            + 8LL)
                                                                                + 440LL))(
              *((_QWORD *)v65 + 5),
              a8);
    }
    else
    {
      v59 = (*(__int64 (__fastcall **)(_QWORD, struct VIDSCH_SUBMIT_DATA_BASE *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL)
                                                                                            + 8LL)
                                                                                + 432LL))(
              *((_QWORD *)this + 32),
              a8);
    }
    v60 = v59;
    if ( v59 < 0 )
    {
      break;
    }
    a4 = v103;
    v9 = 0LL;
    v11 = v108;
    v12 = 0;
    v13 = v114;
    v102 = 0LL;
    if ( !v101 && !v100 )
    {
      return (unsigned int)v24;
    }
  }
  VIDSCH_EXPORT::VidSchFlushPendingCommand(
    *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
    *((struct _VIDSCH_CONTEXT **)this + 32));
  if ( (*(_DWORD *)v57 & 0x3FF) != 0 && *v109 )
  {
    VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
      *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
      *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
      *((_DWORD *)a8 + 34),
      *v109);
  }
  LODWORD(v24) = v60;
LABEL_78:
  v23 = 0;
LABEL_82:
  v74 = v99;
LABEL_83:
  if ( v102 )
  {
    if ( v105 )
    {
      VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(
        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
        v102);
      if ( (*((_DWORD *)this + 98) & 0x10) == 0 )
      {
        VIDSCH_EXPORT::VidSchFlushPendingCommand(
          *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
          *((struct _VIDSCH_CONTEXT **)this + 32));
      }
    }
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL))
      && *((_DWORD *)a8 + 50) )
    {
      do
      {
        v76 = (struct VIDMM_ALLOC *)*((_QWORD *)a8 + v23 + 26);
        if ( v76 )
        {
          VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
            *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
            *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
            0,
            v76);
          *((_QWORD *)a8 + v23 + 26) = 0LL;
        }
        ++v23;
      }
      while ( v23 < *((_DWORD *)a8 + 50) );
      v75 = *((_QWORD *)this + 2);
    }
    if ( v74 )
    {
      VIDMM_EXPORT::VidMmUnreferenceDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(v75 + 16) + 760LL), v102);
    }
    VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), v102);
  }
  return (unsigned int)v24;
}

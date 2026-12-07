/*
 * XREFs of ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CleanupSubmittedPrimaries@@YAXPEAVDXGCONTEXT@@PEAUVIDMM_PRIMARIES_REFERENCES@@@Z
 *     ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?SignalRenderKmMonitoredFence@DXGCONTEXT@@CAJPEAU_DXGKARG_RENDER@@PEAV1@PEAVDXGHWQUEUE@@_K@Z
 *     ?VidMmBeginDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@PEAPEAX@Z
 *     ?VidMmEndDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaAllocationList@VIDMM_EXPORT@@QEAAPEAU_DXGK_ALLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaBufferLength@VIDMM_EXPORT@@QEAAIPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaPrivateData@VIDMM_EXPORT@@QEAAPEAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmReferenceDmaBuffer@VIDMM_EXPORT@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmUnreferenceDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchFlushPendingCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@H@Z
 *     ?VidSchSubmitCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?VidSchSubmitCommandToHwQueue@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_926835003__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0p_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGCONTEXT::RenderKmLda(
        struct _D3DKMT_RENDER *a1,
        struct COREDEVICEACCESS *a2,
        struct DXGCONTEXT **a3,
        struct DXGALLOCATION **a4,
        struct DXGHWQUEUE **a5)
{
  struct _D3DKMT_RENDER *v5; // r12
  struct DXGCONTEXT *v7; // rax
  __int64 v8; // r10
  struct DXGPROCESS *Current; // rax
  ULONG BroadcastContextCount; // esi
  struct _D3DDDI_ALLOCATIONLIST *Pool2; // rcx
  char v12; // di
  unsigned __int64 AllocationCount; // rbx
  int v14; // esi
  unsigned __int64 v15; // rbx
  _BYTE *v16; // r13
  __int64 v18; // r14
  char *v19; // rsi
  struct DXGHWQUEUE **v20; // rbx
  __int64 v21; // r15
  UINT v22; // eax
  __int64 v23; // rsi
  D3DKMT_HANDLE hAllocation; // ebx
  unsigned int v25; // eax
  __int64 v26; // r8
  int v27; // ecx
  _EX_RUNDOWN_REF *v28; // rdx
  ULONG_PTR Count; // rbx
  __int64 v30; // rcx
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // r8
  const EVENT_DESCRIPTOR *v34; // rdx
  struct VIDSCH_SUBMIT_DATA_BASE *v35; // r12
  struct _D3DKMT_RENDER *v36; // rsi
  int v37; // eax
  void *DmaPrivateData; // r8
  UINT DmaBufferPrivateDataSize; // r9d
  int v40; // eax
  UINT AllocationListSize; // edx
  void *pDmaBuffer; // rcx
  int v43; // eax
  struct DXGHWQUEUE **v44; // rcx
  int v45; // eax
  int v46; // eax
  int v47; // esi
  int v48; // edi
  struct VIDMM_DMA_BUFFER *v49; // rax
  int v50; // eax
  struct VIDMM_ALLOC **v51; // rcx
  struct DXGHWQUEUE **v52; // rdx
  VIDSCH_EXPORT *v53; // rcx
  int v54; // eax
  int v55; // esi
  __int64 v56; // rsi
  bool v57; // zf
  int v58; // r14d
  VIDSCH_EXPORT *v59; // r15
  struct DXGCONTEXT **v60; // rbx
  struct VIDMM_DMA_BUFFER *v61; // rdx
  VIDMM_EXPORT *v62; // rbx
  bool v63; // [rsp+60h] [rbp-A0h]
  char v64; // [rsp+61h] [rbp-9Fh]
  struct VIDMM_DMA_BUFFER *v65; // [rsp+68h] [rbp-98h] BYREF
  void *v66; // [rsp+70h] [rbp-90h] BYREF
  VIDMM_EXPORT *v67; // [rsp+78h] [rbp-88h]
  int v68; // [rsp+80h] [rbp-80h]
  UINT v69; // [rsp+84h] [rbp-7Ch]
  struct DXGHWQUEUE **v70; // [rsp+88h] [rbp-78h]
  UINT v71; // [rsp+90h] [rbp-70h]
  unsigned int v72; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v73; // [rsp+98h] [rbp-68h] BYREF
  _EX_RUNDOWN_REF *v74; // [rsp+A0h] [rbp-60h] BYREF
  struct _D3DKMT_RENDER *v75; // [rsp+A8h] [rbp-58h]
  __int64 v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  struct VIDSCH_SUBMIT_DATA_BASE *v78[2]; // [rsp+C0h] [rbp-40h] BYREF
  struct _D3DDDI_ALLOCATIONLIST *v79; // [rsp+D0h] [rbp-30h]
  struct VIDMM_ALLOC *v80; // [rsp+D8h] [rbp-28h] BYREF
  VIDSCH_EXPORT *v81; // [rsp+E0h] [rbp-20h]
  struct DXGHWQUEUE **v82; // [rsp+E8h] [rbp-18h]
  union _LARGE_INTEGER v83; // [rsp+F0h] [rbp-10h] BYREF
  struct ADAPTER_RENDER *v84; // [rsp+F8h] [rbp-8h]
  struct DXGPROCESS *v85; // [rsp+100h] [rbp+0h]
  _DXGKARG_RENDERGDI v86; // [rsp+110h] [rbp+10h] BYREF
  struct COREDEVICEACCESS *v87; // [rsp+160h] [rbp+60h]
  __int64 v88; // [rsp+168h] [rbp+68h]
  char *v89; // [rsp+170h] [rbp+70h]
  struct DXGCONTEXT **v90; // [rsp+178h] [rbp+78h]
  __int64 v91; // [rsp+180h] [rbp+80h]
  struct DXGALLOCATION **v92; // [rsp+188h] [rbp+88h]
  _DXGKARG_RENDER v93; // [rsp+190h] [rbp+90h] BYREF
  PVOID v94; // [rsp+200h] [rbp+100h]
  _BYTE v95[128]; // [rsp+208h] [rbp+108h] BYREF
  int v96; // [rsp+288h] [rbp+188h]
  _BYTE v97[32]; // [rsp+290h] [rbp+190h] BYREF
  PVOID P; // [rsp+2B0h] [rbp+1B0h]
  _BYTE v99[128]; // [rsp+2B8h] [rbp+1B8h] BYREF
  int v100; // [rsp+338h] [rbp+238h]

  v5 = a1;
  v82 = a5;
  v7 = *a3;
  v75 = a1;
  v92 = a4;
  v90 = a3;
  v8 = *((_QWORD *)v7 + 2);
  v87 = a2;
  v84 = *(struct ADAPTER_RENDER **)(v8 + 16);
  v67 = (VIDMM_EXPORT *)*((_QWORD *)v84 + 95);
  v81 = (VIDSCH_EXPORT *)*((_QWORD *)v84 + 92);
  Current = DXGPROCESS::GetCurrent();
  BroadcastContextCount = v5->BroadcastContextCount;
  Pool2 = 0LL;
  v100 = 0;
  v12 = 1;
  AllocationCount = v5->AllocationCount;
  v14 = BroadcastContextCount + 1;
  v85 = Current;
  P = 0LL;
  if ( (unsigned int)AllocationCount <= 0x10 )
  {
    Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)v99;
    P = v99;
    if ( (_DWORD)AllocationCount )
    {
      memset(v99, 0, 8 * AllocationCount);
      Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / AllocationCount < 8 )
    {
      goto LABEL_7;
    }
    Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * AllocationCount, 'KgxD');
    P = Pool2;
  }
  v100 = AllocationCount;
LABEL_7:
  v79 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v15 = v5->AllocationCount;
  v16 = 0LL;
  v96 = 0;
  v94 = 0LL;
  if ( (unsigned int)v15 > 0x10 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v15 < 8 )
    {
      goto LABEL_15;
    }
    v16 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v15, 'KgxD');
    v94 = v16;
    goto LABEL_13;
  }
  v16 = v95;
  v94 = v95;
  if ( (_DWORD)v15 )
  {
    memset(v95, 0, 8 * v15);
    v16 = v94;
LABEL_13:
    Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
  }
  v96 = v15;
LABEL_15:
  if ( !v16 )
  {
    v94 = 0LL;
    v96 = 0;
    if ( Pool2 != (struct _D3DDDI_ALLOCATIONLIST *)v99 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
    }
    return 3221225495LL;
  }
  v18 = 0LL;
  v68 = 0;
  v88 = v14;
  if ( v14 <= 0 )
  {
LABEL_112:
    if ( v16 != v95 && v16 )
    {
      ExFreePoolWithTag(v16, 0);
      Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
    }
    v94 = 0LL;
    v96 = 0;
LABEL_140:
    v57 = Pool2 == (struct _D3DDDI_ALLOCATIONLIST *)v99;
    goto LABEL_98;
  }
  v19 = (char *)((char *)a3 - (char *)v82);
  v76 = 0LL;
  v89 = (char *)((char *)a3 - (char *)v82);
  v20 = v82;
  v70 = v82;
LABEL_22:
  v77 = ((*(_DWORD *)&v5->Flags & 8u) << 12) | 0x100LL;
  v93.pCommand = (char *)v5->pNewCommandBuffer + v5->CommandOffset;
  v93.CommandLength = v5->CommandLength;
  memset(&v93.CommandLength + 1, 0, 100);
  v21 = *(__int64 *)((char *)v20 + (_QWORD)v19);
  v91 = v21;
  if ( (*(_DWORD *)(v21 + 392) & 0x10) != 0 && !v82 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1260;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Hardware context LDA render is not provided with hardware queue array",
      1260LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v94 != v95 && v94 )
    {
      ExFreePoolWithTag(v94, 0);
    }
    v94 = 0LL;
    v96 = 0;
    if ( P != v99 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    return 3221225473LL;
  }
  v69 = *(_DWORD *)(v21 + 388);
  v22 = 0;
  v71 = 0;
  if ( !v5->AllocationCount )
  {
LABEL_43:
    v31 = v77;
    v66 = 0LL;
    v64 = 0;
    v63 = 1;
    v65 = 0LL;
    while ( 1 )
    {
      v32 = DXGCONTEXT::AcquireDmaBuffer((DXGCONTEXT *)v21, &v65, v87, 0);
      LODWORD(v18) = v32;
      if ( v32 < 0 )
      {
        WdLogSingleEntry2(4LL, v21, v32);
        WdLogGlobalForLineNumber = 1341;
        goto LABEL_129;
      }
      if ( bTracingEnabled )
      {
        if ( (*(_DWORD *)&v5->Flags & 0x20) != 0 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
          {
            goto LABEL_52;
          }
          v34 = (const EVENT_DESCRIPTOR *)&EventRenderKm;
        }
        else
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
          {
            goto LABEL_52;
          }
          v34 = &EventRender;
        }
        McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v34, v33, v65);
      }
LABEL_52:
      v72 = 0;
      v83.QuadPart = 0LL;
      v73 = 0LL;
      v80 = 0LL;
      CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v78, v84, 1);
      v35 = v78[0];
      if ( !v78[0] )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1366;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate VidSchSubmitData",
          1366LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v18) = -1073741801;
        goto LABEL_126;
      }
      v36 = v75;
      v37 = VIDMM_EXPORT::VidMmReferenceDmaBuffer(
              v67,
              v65,
              v79,
              v75->AllocationCount,
              1,
              1,
              &v72,
              &v83,
              &v73,
              &v80,
              (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v78[0] + 200),
              (struct DXGALLOCATION **)v16);
      LODWORD(v18) = v37;
      if ( v37 < 0 )
      {
        WdLogSingleEntry2(3LL, v21, v37);
        WdLogGlobalForLineNumber = 1409;
        if ( (unsigned int)Feature_926835003__private_IsEnabledDeviceUsageNoInline() && v66 )
        {
          CleanupSubmittedPrimaries((struct DXGCONTEXT *)v21, (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v35 + 200));
        }
LABEL_126:
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v78);
LABEL_129:
        v12 = 0;
        goto LABEL_130;
      }
      VIDMM_EXPORT::VidMmBeginDmaBufferCPUAccess(v67, v65, &v66);
      v77 = (__int64)v66;
      v93.pDmaBuffer = v66;
      v93.DmaSize = VIDMM_EXPORT::VidMmGetDmaBufferLength(v67, v65);
      v93.pAllocationList = VIDMM_EXPORT::VidMmGetDmaAllocationList(v67, v65);
      v69 = v36->AllocationCount;
      v93.AllocationListSize = v69;
      DmaPrivateData = (void *)VIDMM_EXPORT::VidMmGetDmaPrivateData(v67, v65);
      DmaBufferPrivateDataSize = *(_DWORD *)(v21 + 208);
      v93.DmaBufferSegmentId = v72;
      v93.DmaBufferPhysicalAddress = v83;
      v93.pDmaBufferPrivateData = DmaPrivateData;
      v93.DmaBufferPrivateDataSize = DmaBufferPrivateDataSize;
      if ( v64 )
      {
        v40 = DXGCONTEXT::SignalRenderKmMonitoredFence(&v93, (struct DXGCONTEXT *)v21, *v70, v73);
        v18 = v40;
        if ( v40 == -1071775743 )
        {
          WdLogSingleEntry5(0LL, 275LL, 40LL, v21, 0LL, 0LL);
          WdLogGlobalForLineNumber = 1446;
LABEL_103:
          WdLogSingleEntry2(3LL, v21, v18);
          WdLogGlobalForLineNumber = 1453;
LABEL_104:
          if ( (unsigned int)Feature_926835003__private_IsEnabledDeviceUsageNoInline() && v66 )
          {
            CleanupSubmittedPrimaries((struct DXGCONTEXT *)v21, (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v35 + 200));
          }
          CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v78);
LABEL_130:
          v61 = v65;
          if ( v65 )
          {
            v62 = v67;
            if ( v66 )
            {
              VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(v67, v65);
              v61 = v65;
            }
            if ( v12 )
            {
              VIDMM_EXPORT::VidMmUnreferenceDmaBuffer(v62, v61);
              v61 = v65;
            }
            VIDMM_EXPORT::VidMmReleaseDmaBuffer(v62, v61);
          }
          if ( v94 != v95 && v94 )
          {
            ExFreePoolWithTag(v94, 0);
          }
          Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
          v94 = 0LL;
          v96 = 0;
          goto LABEL_140;
        }
        if ( v40 < 0 )
        {
          goto LABEL_103;
        }
        AllocationListSize = v93.AllocationListSize;
        DmaBufferPrivateDataSize = v93.DmaBufferPrivateDataSize;
        DmaPrivateData = v93.pDmaBufferPrivateData;
        pDmaBuffer = v93.pDmaBuffer;
        v64 = 0;
      }
      else
      {
        pDmaBuffer = (void *)v77;
        AllocationListSize = v69;
      }
      if ( v63 )
      {
        v86.pCommand = (char *)v36->pNewCommandBuffer + v36->CommandOffset;
        v86.CommandLength = v36->CommandLength;
        *(&v86.CommandLength + 1) = 0;
        v86.DmaBufferGpuVirtualAddress = v73;
        *(&v86.DmaSize + 1) = 0;
        v86.DmaSize = v93.DmaSize;
        *(&v86.DmaBufferPrivateDataSize + 1) = 0;
        v86.pAllocationList = v93.pAllocationList;
        v86.pDmaBuffer = pDmaBuffer;
        v86.pDmaBufferPrivateData = DmaPrivateData;
        v86.MultipassOffset = v93.MultipassOffset;
        v86.DmaBufferPrivateDataSize = DmaBufferPrivateDataSize;
        v86.AllocationListSize = AllocationListSize;
        v43 = ADAPTER_RENDER::DdiRenderGdi(v84, *(void **)(v21 + 184), &v86);
        LODWORD(v18) = v43;
        if ( (int)(v43 + 0x80000000) >= 0 && v43 != -1071775743 )
        {
          WdLogSingleEntry2(3LL, v21, v43);
          WdLogGlobalForLineNumber = 1486;
          goto LABEL_104;
        }
        v63 = v43 == -1071775743;
        v93.pDmaBuffer = v86.pDmaBuffer;
        v93.pDmaBufferPrivateData = v86.pDmaBufferPrivateData;
        v93.MultipassOffset = v86.MultipassOffset;
        if ( (*(_DWORD *)(v21 + 392) & 0x10) != 0 )
        {
          v93.DmaBufferPrivateDataSize = v86.DmaBufferPrivateDataSize;
          v93.DmaSize = v86.DmaSize;
          LODWORD(v18) = DXGHWQUEUE::EnsureKmSubmissionProgressSyncObject(*v70);
          if ( (int)v18 < 0 )
          {
            goto LABEL_104;
          }
          v44 = v70;
          ++*((_QWORD *)*v70 + 12);
          if ( !*(_BYTE *)(v21 + 296) )
          {
            v45 = DXGCONTEXT::SignalRenderKmMonitoredFence(&v93, (struct DXGCONTEXT *)v21, *v44, v73);
            LODWORD(v18) = v45;
            if ( v45 == -1071775743 )
            {
              v64 = 1;
            }
            else if ( v45 < 0 )
            {
              WdLogSingleEntry2(3LL, v21, v45);
              WdLogGlobalForLineNumber = 1526;
              goto LABEL_104;
            }
          }
        }
      }
      v46 = VIDMM_EXPORT::VidMmGetDmaPrivateData(v67, v65);
      v47 = LODWORD(v93.pDmaBufferPrivateData) - v46;
      v48 = LODWORD(v93.pDmaBuffer) - (_DWORD)v66;
      VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(v67, v65);
      v66 = 0LL;
      *(_QWORD *)v35 = v31;
      *(_DWORD *)v35 |= 0x8000000u;
      *((_QWORD *)v35 + 5) = v73;
      v49 = v65;
      *((_DWORD *)v35 + 13) = v48;
      v12 = 1;
      *((_QWORD *)v35 + 1) = v49;
      *((_DWORD *)v35 + 12) = 0;
      *((_QWORD *)v35 + 7) = 0LL;
      *((_QWORD *)v35 + 8) = 0LL;
      *((_DWORD *)v35 + 19) = v47;
      *((_DWORD *)v35 + 18) = 0;
      if ( v80 )
      {
        v50 = 1;
        v51 = &v80;
      }
      else
      {
        v50 = 0;
        v51 = 0LL;
      }
      *((_QWORD *)v35 + 43) = v51;
      *((_DWORD *)v35 + 88) = v50;
      if ( (*(_DWORD *)(v21 + 392) & 0x10) != 0 )
      {
        v52 = v70;
        *((_QWORD *)v35 + 62) = *((_QWORD *)*v70 + 12);
        *((_DWORD *)v35 + 126) = 0;
        *((_QWORD *)v35 + 65) = *(_QWORD *)(*((_QWORD *)*v52 + 11) + 64LL);
        v53 = v81;
        *((_QWORD *)v35 + 64) = *(_QWORD *)(*((_QWORD *)*v52 + 11) + 48LL);
        v54 = VIDSCH_EXPORT::VidSchSubmitCommandToHwQueue(v53, *((struct VIDSCH_HW_QUEUE **)*v52 + 5), v35);
      }
      else
      {
        v54 = VIDSCH_EXPORT::VidSchSubmitCommand(v81, *(struct _VIDSCH_CONTEXT **)(v21 + 256), v35);
      }
      v55 = v54;
      if ( v54 < 0 )
      {
        v58 = v68;
        if ( v68 >= 0 )
        {
          v59 = v81;
          v60 = &v90[v68];
          do
          {
            if ( (*((_DWORD *)*v60 + 98) & 0x10) == 0 )
            {
              VIDSCH_EXPORT::VidSchFlushPendingCommand(v59, *((struct _VIDSCH_CONTEXT **)*v60 + 32));
            }
            --v60;
            --v58;
          }
          while ( v58 >= 0 );
          v21 = v91;
        }
        WdLogSingleEntry2(3LL, v21, v55);
        WdLogGlobalForLineNumber = 1627;
        LODWORD(v18) = v55;
        goto LABEL_104;
      }
      v65 = 0LL;
      if ( (unsigned int)Feature_926835003__private_IsEnabledDeviceUsageNoInline() && v66 )
      {
        CleanupSubmittedPrimaries((struct DXGCONTEXT *)v21, (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v35 + 200));
      }
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v78);
      v5 = v75;
      if ( !v64 && !v63 )
      {
        v56 = v76 + 1;
        ++v68;
        v20 = v70 + 1;
        v76 = v56;
        ++v70;
        if ( v56 < v88 )
        {
          v18 = v56;
          v19 = v89;
          goto LABEL_22;
        }
        Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
        v16 = v94;
        goto LABEL_112;
      }
    }
  }
  while ( 1 )
  {
    v23 = v22;
    v79[v22] = v5->pNewAllocationList[v22];
    *(_QWORD *)&v16[8 * v22] = v92[v22];
    if ( !v18 )
    {
      goto LABEL_42;
    }
    v18 = (__int64)v85;
    hAllocation = v5->pNewAllocationList[v22].hAllocation;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)v85 + 31);
    v25 = (hAllocation >> 6) & 0xFFFFFF;
    if ( v25 < *(_DWORD *)(v18 + 296) )
    {
      v26 = *(_QWORD *)(v18 + 280);
      if ( ((hAllocation >> 25) & 0x60) == (*(_BYTE *)(v26 + 16LL * v25 + 8) & 0x60)
        && (*(_DWORD *)(v26 + 16LL * v25 + 8) & 0x2000) == 0 )
      {
        v27 = *(_DWORD *)(v26 + 16LL * v25 + 8) & 0x1F;
        if ( v27 )
        {
          if ( v27 == 5 )
          {
            v28 = *(_EX_RUNDOWN_REF **)(v26 + 16LL * v25);
            goto LABEL_34;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v28 = 0LL;
LABEL_34:
    DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v74, v28);
    _InterlockedDecrement((volatile signed __int32 *)(v18 + 264));
    ExReleasePushLockSharedEx((PULONG_PTR)(v18 + 248), 0);
    KeLeaveCriticalRegion();
    LODWORD(v18) = -1073741811;
    if ( !v74 )
    {
      break;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v74[1].Count + 16) + 16LL) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL)
                                                                         + 16LL) )
    {
      WdLogSingleEntry3(2LL, *(_QWORD *)(v21 + 16), (__int64)v74, -1073741811LL);
      WdLogGlobalForLineNumber = 1292;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%p does not match allocation 0x%p owner, returning 0x%I64x",
        *(_QWORD *)(v21 + 16),
        (__int64)v74,
        -1073741811LL,
        0LL,
        0LL);
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v74);
      if ( v94 != v95 && v94 )
      {
        ExFreePoolWithTag(v94, 0);
      }
      Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
      v57 = P == v99;
      goto LABEL_97;
    }
    Count = v74[5].Count;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v97, (struct DXGFASTMUTEX *const)(Count + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v97);
    v30 = *(_QWORD *)(Count + 24);
    if ( v30 )
    {
      while ( ((*(_DWORD *)(v30 + 72) >> 12) & 0x3F) != v69 )
      {
        v30 = *(_QWORD *)(v30 + 64);
        if ( !v30 )
        {
          goto LABEL_41;
        }
      }
      v79[v23].hAllocation = *(_DWORD *)(v30 + 16);
      *(_QWORD *)&v16[8 * v23] = v30;
    }
LABEL_41:
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v97);
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v74);
    v18 = v76;
LABEL_42:
    v22 = v71 + 1;
    v71 = v22;
    if ( v22 >= v5->AllocationCount )
    {
      goto LABEL_43;
    }
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 1283;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The allocation handle is invalid",
    1283LL,
    0LL,
    0LL,
    0LL,
    0LL);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v74);
  if ( v94 != v95 && v94 )
  {
    ExFreePoolWithTag(v94, 0);
  }
  Pool2 = (struct _D3DDDI_ALLOCATIONLIST *)P;
  v57 = P == v99;
LABEL_97:
  v96 = 0;
  v94 = 0LL;
LABEL_98:
  if ( !v57 && Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v18;
}

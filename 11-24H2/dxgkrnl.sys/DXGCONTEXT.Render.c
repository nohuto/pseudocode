/*
 * XREFs of ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     DxgkRender
 * Callees:
 *     ??0CVidSchSubmitData@@QEAA@PEAVADAPTER_RENDER@@_N@Z
 *     ??1CVidSchSubmitData@@QEAA@XZ
 *     ?AcquireDmaBuffer@DXGCONTEXT@@QEAAJPEAPEAUVIDMM_DMA_BUFFER@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?CleanupSubmittedPrimaries@@YAXPEAVDXGCONTEXT@@PEAUVIDMM_PRIMARIES_REFERENCES@@@Z
 *     ?DdiRender@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDER@@@Z
 *     ?DdiRenderGdi@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDERGDI@@@Z
 *     ?DdiRenderKm@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_RENDER@@@Z
 *     ?DisableDdiRenderAllocationList@DXGCONTEXT@@QEAAEXZ
 *     ?EnsureKmSubmissionProgressSyncObject@DXGHWQUEUE@@QEAAJXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     ?SignalRenderKmMonitoredFence@DXGCONTEXT@@CAJPEAU_DXGKARG_RENDER@@PEAV1@PEAVDXGHWQUEUE@@_K@Z
 *     ?SubmitPresentHistoryToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@HPEAT_LARGE_INTEGER@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEBD@Z
 *     ?VidMmBeginDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@PEAPEAX@Z
 *     ?VidMmEndDmaBufferCPUAccess@VIDMM_EXPORT@@QEAAXPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaAllocationList@VIDMM_EXPORT@@QEAAPEAU_DXGK_ALLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaBufferLength@VIDMM_EXPORT@@QEAAIPEBUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaPatchLocationList@VIDMM_EXPORT@@QEAAPEAU_D3DDDI_PATCHLOCATIONLIST@@PEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmGetDmaPrivateData@VIDMM_EXPORT@@QEAAPEAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmReferenceDmaBuffer@VIDMM_EXPORT@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 *     ?VidMmReleaseDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@@Z
 *     ?VidMmUnreferenceDmaBuffer@VIDMM_EXPORT@@QEAAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_N@Z
 *     ?VidSchFlushPendingCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@H@Z
 *     ?VidSchSubmitCommand@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?VidSchSubmitCommandToHwQueue@VIDSCH_EXPORT@@QEAAJPEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@@Z
 *     ?WaitForQueuedPresentLimit@DXGCONTEXT@@QEAAJIEPEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_926835003__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0ppqx_EtwWriteTransfer
 *     McTemplateK0ppxppttqddddddddq_EtwWriteTransfer
 *     McTemplateK0pxq_EtwWriteTransfer
 *     memmove
 *     memset
 *     TraceDxgkPatchLocationList
 */

__int64 __fastcall DXGCONTEXT::Render(
        DXGCONTEXT *this,
        struct _D3DKMT_RENDER *a2,
        struct COREDEVICEACCESS *a3,
        struct DXGADAPTERSTOPRESETLOCKSHARED *a4,
        struct DXGCONTEXT **a5,
        struct DXGALLOCATION **a6,
        struct DXGHWQUEUE **a7)
{
  struct VIDMM_PRIMARIES_REFERENCES *v8; // r15
  struct COREDEVICEACCESS *v9; // r14
  int v11; // eax
  __int64 result; // rax
  D3DKMT_RENDERFLAGS Flags; // eax
  ULONG v14; // ecx
  unsigned int v15; // r12d
  int v16; // eax
  unsigned int v17; // ebx
  char *pNewCommandBuffer; // rcx
  unsigned __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rsi
  D3DKMT_RENDERFLAGS v25; // eax
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 v27; // rdx
  struct VIDSCH_SUBMIT_DATA_BASE *v28; // r14
  __int64 v29; // rax
  __int64 AllocationCount; // r9
  D3DDDI_ALLOCATIONLIST *pNewAllocationList; // r8
  int v32; // eax
  int v33; // eax
  __int64 v34; // r8
  unsigned int AllocationListSize; // ecx
  struct DXGGLOBAL *Global; // rax
  size_t v37; // r8
  void *v38; // rcx
  int v39; // eax
  __int64 v40; // rsi
  struct DXGALLOCATION **v41; // r12
  struct DXGHWQUEUE **v42; // rcx
  __int64 v43; // rax
  int DmaPrivateData; // eax
  struct VIDMM_ALLOC *v45; // r11
  struct _D3DDDI_PATCHLOCATIONLIST *DmaPatchLocationList; // rax
  UINT v47; // r10d
  unsigned __int64 v48; // r8
  struct _D3DDDI_PATCHLOCATIONLIST *v49; // rax
  int v50; // eax
  int v51; // r9d
  unsigned int v52; // ecx
  int v53; // eax
  unsigned int v54; // ecx
  int v55; // eax
  struct VIDMM_ALLOC **v56; // rcx
  int v57; // r12d
  struct DXGCONTEXT **v58; // rax
  struct DXGHWQUEUE **v59; // rdx
  int v60; // eax
  unsigned __int64 v61; // rax
  UINT64 PresentHistoryToken; // rax
  int v63; // eax
  char v64; // r12
  __int64 v65; // rbx
  struct DXGCONTEXT **v66; // r15
  int v67; // r13d
  __int64 v68; // rbx
  __int64 i; // rbx
  struct VIDMM_ALLOC *v70; // r9
  __int64 v71; // rbx
  __int64 v72; // rbx
  union _LARGE_INTEGER *v73; // [rsp+28h] [rbp-F8h]
  char v74; // [rsp+A0h] [rbp-80h]
  char v75; // [rsp+A1h] [rbp-7Fh]
  char v76; // [rsp+A2h] [rbp-7Eh]
  char v77; // [rsp+A3h] [rbp-7Dh]
  int v78; // [rsp+A4h] [rbp-7Ch]
  struct VIDMM_DMA_BUFFER *v79; // [rsp+A8h] [rbp-78h] BYREF
  signed int v80; // [rsp+B0h] [rbp-70h]
  unsigned __int64 v81; // [rsp+B8h] [rbp-68h]
  int v82; // [rsp+C0h] [rbp-60h]
  unsigned int v83; // [rsp+C4h] [rbp-5Ch] BYREF
  unsigned __int64 v84; // [rsp+C8h] [rbp-58h] BYREF
  void *v85; // [rsp+D0h] [rbp-50h] BYREF
  struct DXGHWQUEUE **v86; // [rsp+D8h] [rbp-48h]
  struct VIDSCH_SUBMIT_DATA_BASE *v87[2]; // [rsp+E0h] [rbp-40h] BYREF
  int v88; // [rsp+F0h] [rbp-30h]
  int v89; // [rsp+F4h] [rbp-2Ch]
  struct VIDMM_ALLOC *v90; // [rsp+F8h] [rbp-28h] BYREF
  struct COREDEVICEACCESS *v91; // [rsp+100h] [rbp-20h]
  struct _DXGKARG_RENDER Src; // [rsp+110h] [rbp-10h] BYREF
  union _LARGE_INTEGER v93; // [rsp+180h] [rbp+60h] BYREF
  struct DXGALLOCATION **v94; // [rsp+188h] [rbp+68h]
  struct DXGCONTEXT **v95; // [rsp+190h] [rbp+70h]
  struct VIDMM_PRIMARIES_REFERENCES *v96; // [rsp+198h] [rbp+78h]
  struct _DXGKARG_RENDERGDI v97; // [rsp+1A0h] [rbp+80h] BYREF
  struct DXGADAPTERSTOPRESETLOCKSHARED *v98; // [rsp+1F0h] [rbp+D0h]
  struct _D3DKMT_PRESENTHISTORYTOKEN v99; // [rsp+200h] [rbp+E0h] BYREF

  v8 = 0LL;
  v95 = a5;
  v9 = a3;
  v94 = a6;
  v11 = *((_DWORD *)this + 98);
  v98 = a4;
  v91 = a3;
  v86 = a7;
  if ( (v11 & 0x10) != 0 && !a7 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 494;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Hardware context render is not provided with hardware queue array",
      494LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  if ( (v11 & 8) != 0 )
  {
    WdLogSingleEntry0(3LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 501;
    return result;
  }
  Flags = a2->Flags;
  v14 = a2->BroadcastContextCount + 1;
  v15 = ((*(_BYTE *)&Flags & 8) << 12) | 0x100;
  v75 = 1;
  v82 = v15;
  v81 = v15;
  v78 = v14;
  if ( (*(_BYTE *)&Flags & 0x10) != 0 )
  {
    LOBYTE(v15) = -96;
    v82 = ((*(_BYTE *)&Flags & 8) << 12) | 0x1A0;
    LODWORD(v81) = v82;
    v16 = DXGCONTEXT::WaitForQueuedPresentLimit(this, 0, 1, a3);
    v17 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry2(4LL, (__int64)this, v16);
      result = v17;
      WdLogGlobalForLineNumber = 533;
      return result;
    }
  }
  if ( (*(_DWORD *)&a2->Flags & 0x20) != 0 )
  {
    pNewCommandBuffer = (char *)a2->pNewCommandBuffer;
  }
  else
  {
    pNewCommandBuffer = (char *)*((_QWORD *)this + 7);
  }
  Src.pCommand = &pNewCommandBuffer[a2->CommandOffset];
  Src.CommandLength = a2->CommandLength;
  memset(&Src.CommandLength + 1, 0, 100);
  v19 = v81;
  v85 = 0LL;
  v76 = 0;
  v74 = 1;
  while ( 1 )
  {
    v79 = 0LL;
    v20 = DXGCONTEXT::AcquireDmaBuffer(this, &v79, v9, 0);
    LODWORD(v24) = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry2(4LL, (__int64)this, v20);
      WdLogGlobalForLineNumber = 570;
      goto LABEL_131;
    }
    if ( bTracingEnabled )
    {
      v25 = a2->Flags;
      if ( (*(_BYTE *)&v25 & 0x10) != 0 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20) != 0 )
        {
          McTemplateK0ppxppttqddddddddq_EtwWriteTransfer(v22, v21, v23, 0LL, v79);
        }
      }
      else
      {
        if ( (*(_BYTE *)&v25 & 0x20) != 0 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
          {
            goto LABEL_24;
          }
          v26 = (const EVENT_DESCRIPTOR *)&EventRenderKm;
        }
        else
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
          {
            goto LABEL_24;
          }
          v26 = (const EVENT_DESCRIPTOR *)&EventRender;
        }
        McTemplateK0p_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, v26, v23, v79);
      }
    }
LABEL_24:
    v27 = *((_QWORD *)this + 2);
    v83 = 0;
    v93.QuadPart = 0LL;
    v84 = 0LL;
    v90 = 0LL;
    CVidSchSubmitData::CVidSchSubmitData((CVidSchSubmitData *)v87, *(struct ADAPTER_RENDER **)(v27 + 16), 1);
    v28 = v87[0];
    if ( !v87[0] )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 614;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate VidSchSubmitData",
        614LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v24) = -1073741801;
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v87);
LABEL_131:
      v64 = 0;
      goto LABEL_132;
    }
    if ( (*((_DWORD *)this + 56) & 1) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3080LL) & 2) != 0
      && (*(_DWORD *)&a2->Flags & 0x20) == 0 )
    {
      LODWORD(v24) = 0;
      v77 = 0;
      v96 = 0LL;
    }
    else
    {
      v29 = *((_QWORD *)this + 2);
      v8 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v87[0] + 200);
      AllocationCount = a2->AllocationCount;
      v96 = (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v87[0] + 200);
      if ( (*(_DWORD *)&a2->Flags & 0x20) != 0 )
      {
        pNewAllocationList = a2->pNewAllocationList;
      }
      else
      {
        pNewAllocationList = (D3DDDI_ALLOCATIONLIST *)*((_QWORD *)this + 11);
      }
      v32 = VIDMM_EXPORT::VidMmReferenceDmaBuffer(
              *(VIDMM_EXPORT **)(*(_QWORD *)(v29 + 16) + 760LL),
              v79,
              pNewAllocationList,
              AllocationCount,
              v75,
              v78,
              &v83,
              &v93,
              (unsigned __int64 *)((unsigned __int64)&v84 & -(__int64)(*((_BYTE *)this + 434) != 0)),
              &v90,
              (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v87[0] + 200),
              v94);
      LODWORD(v24) = v32;
      if ( v32 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v32);
        WdLogGlobalForLineNumber = 663;
        if ( (unsigned int)Feature_926835003__private_IsEnabledDeviceUsageNoInline() )
        {
          CleanupSubmittedPrimaries(this, (struct VIDSCH_SUBMIT_DATA_BASE *)((char *)v28 + 200));
        }
        CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v87);
        v64 = 0;
        goto LABEL_132;
      }
      v77 = 1;
    }
    VIDMM_EXPORT::VidMmBeginDmaBufferCPUAccess(
      *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
      v79,
      &v85);
    Src.pDmaBuffer = v85;
    Src.DmaSize = VIDMM_EXPORT::VidMmGetDmaBufferLength(
                    *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                    v79);
    Src.pDmaBufferPrivateData = (void *)VIDMM_EXPORT::VidMmGetDmaPrivateData(
                                          *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                          v79);
    Src.DmaBufferPrivateDataSize = *((_DWORD *)this + 52);
    if ( !v76 )
    {
      goto LABEL_38;
    }
    v33 = DXGCONTEXT::SignalRenderKmMonitoredFence(&Src, this, *v86, v84);
    v24 = v33;
    if ( v33 == -1071775743 )
    {
      WdLogSingleEntry5(0LL, 275LL, 40LL, (__int64)this, 0LL, 0LL);
      WdLogGlobalForLineNumber = 697;
LABEL_109:
      WdLogSingleEntry2(3LL, (__int64)this, v24);
      WdLogGlobalForLineNumber = 704;
LABEL_110:
      if ( (unsigned int)Feature_926835003__private_IsEnabledDeviceUsageNoInline() )
      {
        CleanupSubmittedPrimaries(this, v8);
      }
      CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v87);
      v64 = v77;
LABEL_132:
      v67 = v78;
      goto LABEL_133;
    }
    if ( v33 < 0 )
    {
      goto LABEL_109;
    }
    v76 = 0;
LABEL_38:
    if ( !v74 )
    {
      goto LABEL_72;
    }
    if ( !DXGCONTEXT::DisableDdiRenderAllocationList(this) || (*(_DWORD *)&a2->Flags & 0x20) != 0 )
    {
      Src.pAllocationList = VIDMM_EXPORT::VidMmGetDmaAllocationList(
                              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                              v79);
      Src.AllocationListSize = a2->AllocationCount;
      Src.pPatchLocationListIn = (D3DDDI_PATCHLOCATIONLIST *)*((_QWORD *)this + 15);
      Src.PatchLocationListInSize = a2->PatchLocationCount;
      Src.pPatchLocationListOut = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                                    *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                                    v79);
      Src.PatchLocationListOutSize = (*(__int64 (__fastcall **)(struct VIDMM_DMA_BUFFER *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL) + 8LL)
                                                                                          + 504LL))(v79);
      Global = DXGGLOBAL::GetGlobal();
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)Global + 1652),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
      {
        memmove(*((void **)this + 8), Src.pCommand, *((_QWORD *)this + 6));
        v37 = *((_QWORD *)this + 14);
        v38 = (void *)*((_QWORD *)this + 16);
        Src.pCommand = (const void *)*((_QWORD *)this + 8);
        memmove(v38, Src.pPatchLocationListIn, v37);
        Src.pPatchLocationListIn = (D3DDDI_PATCHLOCATIONLIST *)*((_QWORD *)this + 16);
      }
      AllocationListSize = Src.AllocationListSize;
    }
    else
    {
      Src.pAllocationList = 0LL;
      AllocationListSize = 0;
      Src.pPatchLocationListIn = 0LL;
      Src.PatchLocationListInSize = 0;
      Src.pPatchLocationListOut = 0LL;
      Src.PatchLocationListOutSize = 0;
      Src.AllocationListSize = 0;
    }
    Src.DmaBufferSegmentId = v83;
    Src.DmaBufferPhysicalAddress = v93;
    if ( (*(_DWORD *)&a2->Flags & 0x20) == 0 )
    {
      if ( (*((_DWORD *)this + 56) & 1) != 0
        && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3080LL) & 4) != 0 )
      {
        LODWORD(v24) = 0;
        goto LABEL_64;
      }
      v39 = ADAPTER_RENDER::DdiRender(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL), *((void **)this + 23), &Src);
LABEL_63:
      LODWORD(v24) = v39;
      goto LABEL_64;
    }
    if ( !*((_BYTE *)this + 434) )
    {
      v39 = ADAPTER_RENDER::DdiRenderKm(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL), *((void **)this + 23), &Src);
      goto LABEL_63;
    }
    v97.pCommand = (char *)a2->pNewCommandBuffer + a2->CommandOffset;
    v97.CommandLength = a2->CommandLength;
    *(&v97.CommandLength + 1) = 0;
    v97.pDmaBuffer = Src.pDmaBuffer;
    *(&v97.DmaSize + 1) = 0;
    v97.DmaSize = Src.DmaSize;
    v97.pDmaBufferPrivateData = Src.pDmaBufferPrivateData;
    *(&v97.DmaBufferPrivateDataSize + 1) = 0;
    v97.DmaBufferPrivateDataSize = Src.DmaBufferPrivateDataSize;
    v97.pAllocationList = Src.pAllocationList;
    v97.MultipassOffset = Src.MultipassOffset;
    v97.DmaBufferGpuVirtualAddress = v84;
    v97.AllocationListSize = AllocationListSize;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v73) = AllocationListSize;
        McTemplateK0pxq_EtwWriteTransfer((REGHANDLE *)&DxgkControlGuid_Context, &RenderGdi, v34, this, v84, v73);
        AllocationListSize = Src.AllocationListSize;
      }
      v40 = 0LL;
      if ( AllocationListSize )
      {
        v41 = v94;
        do
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            LODWORD(v73) = *(_DWORD *)&Src.pAllocationList[v40].8 & 1;
            McTemplateK0ppqx_EtwWriteTransfer(
              (REGHANDLE *)&DxgkControlGuid_Context,
              (__int64)Src.pAllocationList,
              3 * v40,
              v41[v40],
              Src.pAllocationList[v40].hDeviceSpecificAllocation,
              v73,
              Src.pAllocationList[v40].PhysicalAddress.QuadPart);
            AllocationListSize = Src.AllocationListSize;
          }
          v40 = (unsigned int)(v40 + 1);
        }
        while ( (unsigned int)v40 < AllocationListSize );
        LOBYTE(v15) = v82;
      }
    }
    LODWORD(v24) = ADAPTER_RENDER::DdiRenderGdi(
                     *(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
                     *((void **)this + 23),
                     &v97);
    Src.pDmaBuffer = v97.pDmaBuffer;
    Src.pDmaBufferPrivateData = v97.pDmaBufferPrivateData;
    Src.MultipassOffset = v97.MultipassOffset;
    if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
    {
      Src.DmaBufferPrivateDataSize = v97.DmaBufferPrivateDataSize;
      Src.DmaSize = v97.DmaSize;
    }
LABEL_64:
    if ( (int)(v24 + 0x80000000) >= 0 && (_DWORD)v24 != -1071775743 )
    {
      WdLogSingleEntry2(3LL, (__int64)this, (int)v24);
      WdLogGlobalForLineNumber = 824;
      goto LABEL_110;
    }
    v74 = (_DWORD)v24 == -1071775743;
    if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
    {
      LODWORD(v24) = DXGHWQUEUE::EnsureKmSubmissionProgressSyncObject(*v86);
      if ( (int)v24 < 0 )
      {
        goto LABEL_110;
      }
      v42 = v86;
      ++*((_QWORD *)*v86 + 12);
      if ( !*((_BYTE *)this + 296) )
      {
        v24 = (int)DXGCONTEXT::SignalRenderKmMonitoredFence(&Src, this, *v42, v84);
        if ( (_DWORD)v24 == -1071775743 )
        {
          v76 = 1;
          goto LABEL_72;
        }
        if ( (int)v24 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)this, v24);
          WdLogGlobalForLineNumber = 857;
          goto LABEL_110;
        }
      }
    }
LABEL_72:
    v43 = *((_QWORD *)this + 2);
    v80 = 0;
    v81 = 0LL;
    DmaPrivateData = VIDMM_EXPORT::VidMmGetDmaPrivateData(*(VIDMM_EXPORT **)(*(_QWORD *)(v43 + 16) + 760LL), v79);
    v89 = LODWORD(Src.pDmaBufferPrivateData) - DmaPrivateData;
    v88 = LODWORD(Src.pDmaBuffer) - (_DWORD)v85;
    VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), v79);
    v85 = 0LL;
    if ( DXGCONTEXT::DisableDdiRenderAllocationList(this) )
    {
      LODWORD(v48) = v81;
      v47 = v80;
    }
    else
    {
      DmaPatchLocationList = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                               *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                               v79);
      v47 = a2->AllocationCount;
      v48 = 0xAAAAAAAAAAAAAAABuLL * (((char *)Src.pPatchLocationListOut - (char *)DmaPatchLocationList) >> 3);
      v81 = v48;
      v80 = v47;
      if ( (qword_1401694D0 & 0x10) != 0 )
      {
        v49 = VIDMM_EXPORT::VidMmGetDmaPatchLocationList(
                *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
                v79);
        TraceDxgkPatchLocationList((__int64)this, (__int64)v79, v81, (__int64)v49);
        LODWORD(v48) = v81;
        v47 = v80;
      }
      v45 = 0LL;
    }
    *(_QWORD *)v28 = v19;
    if ( *((_BYTE *)this + 434) != (_BYTE)v45 )
    {
      *(_DWORD *)v28 |= 0x8000000u;
      *((_QWORD *)v28 + 5) = v84;
    }
    if ( (v15 & 0x20) != 0 )
    {
      if ( v74 != (_BYTE)v45 || (v50 = (int)v45, v76 != (_BYTE)v45) )
      {
        v50 = 64;
      }
      v51 = v78;
      v52 = v50 | *(_DWORD *)v28 & 0xFFFFFFBF;
      v53 = 2048;
      v54 = v52 & 0xFFFFFBFF;
      if ( v78 > 1 )
      {
        v53 = 3072;
      }
      *(_DWORD *)v28 = v53 | v54;
      if ( *(_QWORD *)(*((_QWORD *)this + 2) + 1896LL) != *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) )
      {
        *((_DWORD *)v28 + 29) = (_DWORD)v45;
      }
    }
    else
    {
      v51 = v78;
    }
    *((_QWORD *)v28 + 1) = v79;
    *((_DWORD *)v28 + 13) = v88;
    *((_DWORD *)v28 + 19) = v89;
    *((_DWORD *)v28 + 12) = (_DWORD)v45;
    *((_DWORD *)v28 + 15) = v47;
    *((_DWORD *)v28 + 14) = (_DWORD)v45;
    *((_DWORD *)v28 + 17) = v48;
    *((_DWORD *)v28 + 16) = (_DWORD)v45;
    *((_DWORD *)v28 + 18) = (_DWORD)v45;
    if ( v90 == v45 )
    {
      v55 = (int)v45;
      v56 = (struct VIDMM_ALLOC **)v45;
    }
    else
    {
      v55 = 1;
      v56 = &v90;
    }
    *((_QWORD *)v28 + 43) = v56;
    v57 = (int)v45;
    *((_DWORD *)v28 + 88) = v55;
    if ( v51 > 0 )
    {
      break;
    }
LABEL_100:
    v8 = 0LL;
    v79 = 0LL;
    v75 = 0;
    if ( (unsigned int)Feature_926835003__private_IsEnabledDeviceUsageNoInline() )
    {
      CleanupSubmittedPrimaries(this, 0LL);
    }
    CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v87);
    LOBYTE(v15) = v82;
    v9 = v91;
    if ( !v76 && !v74 )
    {
      if ( (*(_DWORD *)&a2->Flags & 0x10) != 0 )
      {
        memset(&v99, 0, sizeof(v99));
        PresentHistoryToken = a2->PresentHistoryToken;
        v99.Model = D3DKMT_PM_REDIRECTED_VISTABLT;
        v99.Token.Flip.FenceValue = PresentHistoryToken;
        v63 = SubmitPresentHistoryToken(&v99, v91, v98, 0LL, 0, 0LL, 0LL, 0LL, (DXGDEVICE **)this, 0LL, 0LL);
        LODWORD(v24) = v63;
        if ( (int)(v63 + 0x80000000) >= 0 && v63 != -1073741130 )
        {
          WdLogSingleEntry2(3LL, (__int64)this, v63);
          WdLogGlobalForLineNumber = 1081;
          LODWORD(v24) = 0;
        }
      }
      return (unsigned int)v24;
    }
  }
  v58 = v95;
  v81 = (unsigned __int64)v95;
  while ( 1 )
  {
    if ( *((struct _KTHREAD **)*v58 + 56) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 962;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pBroadcastContext[i]->GetContextLock()->IsExclusiveOwner()",
        962LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v45) = 0;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v81 + 392LL) & 0x10) != 0 )
    {
      v59 = v86;
      *((_QWORD *)v28 + 62) = *((_QWORD *)*v86 + 12);
      *((_DWORD *)v28 + 126) = (_DWORD)v45;
      *((_QWORD *)v28 + 65) = *(_QWORD *)(*((_QWORD *)*v59 + 11) + 64LL);
      *((_QWORD *)v28 + 64) = *(_QWORD *)(*((_QWORD *)*v59 + 11) + 48LL);
      v60 = VIDSCH_EXPORT::VidSchSubmitCommandToHwQueue(
              *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
              *((struct VIDSCH_HW_QUEUE **)*v59 + 5),
              v28);
    }
    else
    {
      v60 = VIDSCH_EXPORT::VidSchSubmitCommand(
              *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
              *(struct _VIDSCH_CONTEXT **)(*(_QWORD *)v81 + 256LL),
              v28);
    }
    LODWORD(v45) = 0;
    v80 = v60;
    if ( v60 < 0 )
    {
      break;
    }
    v61 = v81;
    ++v57;
    *(_DWORD *)v28 &= ~0x800u;
    v58 = (struct DXGCONTEXT **)(v61 + 8);
    v81 = (unsigned __int64)v58;
    if ( v57 >= v78 )
    {
      goto LABEL_100;
    }
  }
  if ( (*((_DWORD *)this + 98) & 0x10) == 0 )
  {
    v65 = v57;
    if ( v57 >= 0 )
    {
      v66 = v95;
      do
      {
        VIDSCH_EXPORT::VidSchFlushPendingCommand(
          *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
          *((struct _VIDSCH_CONTEXT **)v66[v65--] + 32));
      }
      while ( v65 >= 0 );
      v8 = v96;
    }
  }
  v67 = v78;
  if ( v57 < v78 )
  {
    v68 = (unsigned int)(v78 - v57);
    do
    {
      VIDMM_EXPORT::VidMmUnreferenceDmaBuffer(
        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
        v79);
      VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), v79);
      --v68;
    }
    while ( v68 );
  }
  v64 = 0;
  v79 = 0LL;
  WdLogSingleEntry2(3LL, (__int64)this, v80);
  WdLogGlobalForLineNumber = 1025;
  if ( (unsigned int)Feature_926835003__private_IsEnabledDeviceUsageNoInline() )
  {
    CleanupSubmittedPrimaries(this, v8);
  }
  CVidSchSubmitData::~CVidSchSubmitData((CVidSchSubmitData *)v87);
LABEL_133:
  if ( !v79 )
  {
    return (unsigned int)v24;
  }
  if ( v85 )
  {
    VIDMM_EXPORT::VidMmEndDmaBufferCPUAccess(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), v79);
  }
  if ( !(unsigned int)Feature_926835003__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v8 )
    {
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)v8; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= 0x10 )
          {
            break;
          }
          v70 = (struct VIDMM_ALLOC *)*((_QWORD *)v8 + i + 1);
          if ( v70 )
          {
            VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
              *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
              *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 768LL),
              0,
              v70);
            *((_QWORD *)v8 + i + 1) = 0LL;
          }
        }
      }
    }
  }
  if ( v64 )
  {
    if ( v67 <= 0 )
    {
      return (unsigned int)v24;
    }
    v71 = (unsigned int)v67;
    do
    {
      VIDMM_EXPORT::VidMmUnreferenceDmaBuffer(
        *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL),
        v79);
      --v71;
    }
    while ( v71 );
  }
  if ( v67 > 0 )
  {
    v72 = (unsigned int)v67;
    do
    {
      VIDMM_EXPORT::VidMmReleaseDmaBuffer(*(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 760LL), v79);
      --v72;
    }
    while ( v72 );
  }
  return (unsigned int)v24;
}

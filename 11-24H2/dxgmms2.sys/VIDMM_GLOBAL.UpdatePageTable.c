/*
 * XREFs of ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEAU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?EvictPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     ?AllocateVaPagingHistoryEntry@VIDMM_GLOBAL@@QEAAPEAXW4VIDMM_PAGING_HISTORY_ENTRY_TYPE@@_K@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@QEAA_NKPEAUVIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEA_KPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumGlobalAdapterCount@DXGGLOBAL@@QEBAKXZ
 *     ?IsGpuVaPagingHistoryEnabled@VIDMM_GLOBAL@@QEAA_NXZ
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     memset
 *     VidSchGetDriverPagingContext
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::UpdatePageTable(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGE_TABLE_BASE *a2,
        struct VIDMM_PROCESS *a3,
        D3DGPU_VIRTUAL_ADDRESS a4,
        struct VIDMM_ALLOC *a5,
        struct VIDMM_GLOBAL_ALLOC *a6,
        UINT64 a7,
        UINT a8,
        LONG a9,
        struct _DXGK_PTE *a10,
        struct _DXGK_PTE *a11,
        unsigned int a12,
        UINT a13,
        SIZE_T a14,
        enum _DXGK_PAGETABLEUPDATEMODE a15,
        unsigned __int64 a16,
        LONG a17,
        unsigned __int64 a18)
{
  struct VIDMM_GLOBAL_ALLOC *v18; // r13
  struct _DXGK_PTE *v20; // rsi
  unsigned int v21; // r12d
  bool v22; // zf
  LONG v23; // ebx
  __int64 v24; // rdi
  UINT v25; // r14d
  enum _DXGK_PAGETABLEUPDATEMODE v26; // eax
  __int64 v27; // r9
  unsigned __int64 v28; // r10
  _QWORD *v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rdx
  void *v33; // rcx
  UINT v34; // eax
  UINT v35; // eax
  UINT v36; // edx
  int v37; // eax
  SIZE_T v38; // rcx
  __int64 v39; // rsi
  __int64 v40; // rdi
  DXGGLOBAL *Global; // rax
  void *v42; // rax
  void (*v43)(void *); // r8
  unsigned __int32 NumPageTableEntries; // esi
  __int64 v45; // rdi
  _OWORD *VaPagingHistoryEntry; // rax
  _OWORD *v47; // r9
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rdx
  DXGK_PTE *v51; // rdx
  int v52; // edi
  DXGK_PTE *pPageTableEntries64KB; // rax
  unsigned int v54; // r8d
  __int64 v55; // r10
  __int128 v56; // xmm0
  __int64 v57; // rcx
  int v58; // r9d
  unsigned int v59; // edi
  unsigned __int64 v60; // rsi
  __int64 v61; // r12
  __int64 v62; // rsi
  D3DGPU_VIRTUAL_ADDRESS v63; // r14
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rax
  unsigned int v67; // [rsp+48h] [rbp-C0h]
  int v68; // [rsp+4Ch] [rbp-BCh]
  UINT v69; // [rsp+54h] [rbp-B4h]
  __int64 v71; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v74; // [rsp+90h] [rbp-78h] BYREF
  __int64 v75; // [rsp+98h] [rbp-70h]
  struct _DXGK_PTE *v76; // [rsp+A0h] [rbp-68h]
  struct _DXGKARG_BUILDPAGINGBUFFER v77; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v78; // [rsp+1E8h] [rbp+E0h] BYREF

  v18 = a6;
  v20 = a10;
  v21 = a12;
  v22 = *((_BYTE *)this + 7016) == 0;
  v23 = a17;
  v76 = a10;
  if ( v22 )
  {
    v24 = a12;
    v25 = *(_DWORD *)a2 & 7;
    v71 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a12);
    v26 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
    v69 = v25;
    if ( !*((_BYTE *)this + 40940) )
    {
      v26 = a15;
    }
    v67 = v26;
    v75 = a12;
    memset(&v77, 0, sizeof(v77));
    v77.hSystemContext = (HANDLE)VidSchGetDriverPagingContext(
                                   *(_QWORD **)(*((_QWORD *)this + 2) + 744LL),
                                   a12,
                                   *((_BYTE *)this + 40941) != 0);
    v77.MultipassOffset = 0;
    while ( 1 )
    {
      v27 = *((_QWORD *)this + v24 + 79);
      v28 = a18;
      if ( (*(_DWORD *)(v27 + 28) & 4) != 0 )
      {
        v29 = (_QWORD *)*((_QWORD *)this + v24 + 143);
        if ( *(_DWORD *)(v29[16] + 32LL) )
        {
          v30 = *(_QWORD *)(v29[6] + 232LL);
        }
        else
        {
          v30 = v29[8];
        }
        v31 = *((unsigned int *)this + v24 + 414);
        *((_QWORD *)this + v24 + 335) = v31 + v30;
        v32 = *((unsigned int *)this + v24 + 542);
        v77.pDmaBuffer = (void *)(v31 + v30);
        v33 = (void *)(v32 + v29[15]);
        *((_QWORD *)this + v24 + 399) = v33;
        v34 = *((_DWORD *)this + v24 + 29) - v31;
        v77.pDmaBufferPrivateData = v33;
        v77.DmaSize = v34;
        v35 = *((_DWORD *)this + v24 + 93) - v32;
        v36 = v67;
        v77.DmaBufferPrivateDataSize = v35;
        v77.DmaBufferGpuVirtualAddress = v29[11];
        v37 = v23;
        v77.DmaBufferWriteOffset = v31;
        v77.Operation = DXGK_OPERATION_UPDATE_PAGE_TABLE;
        v77.Transfer.Destination.SegmentAddress.HighPart = v23;
        v77.UnmapApertureSegment.DummyPage.HighPart = a9;
        v78 = 0LL;
        if ( v67 > 1 )
        {
          v77.Fill.FillPattern = a13;
          v77.MapApertureSegment.OffsetInPages = a14;
        }
        else
        {
          v77.Transfer.TransferSize = a14;
        }
        v77.Transfer.Destination.SegmentId = a8;
        v77.ReadPhysical.SegmentId = v25;
        if ( v20 )
        {
          v77.UpdatePageTable.pPageTableEntries64KB = a11;
          v77.Transfer.Source.SegmentAddress.QuadPart = (LONGLONG)v20;
          goto LABEL_12;
        }
      }
      else
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 29LL, v27, 0LL, 0LL);
        WdLogGlobalForLineNumber = 195;
      }
      v77.Transfer.Source.SegmentAddress.QuadPart = (LONGLONG)&v78;
      pPageTableEntries64KB = (DXGK_PTE *)&v78;
      if ( **(char **)(v71 + 480) >= 0 )
      {
        pPageTableEntries64KB = v77.UpdatePageTable.pPageTableEntries64KB;
      }
      v77.UpdatePageTable.pPageTableEntries64KB = pPageTableEntries64KB;
      v37 = v23 | 1;
      v77.Transfer.Destination.SegmentAddress.HighPart = v23 | 1;
LABEL_12:
      v77.Reserved.Reserved[20] = v36;
      v77.UpdatePageTable.FirstPteVirtualAddress = a16 << 12;
      if ( !v25 )
      {
        if ( v28 == 16 )
        {
          if ( (v23 & 8) != 0 )
          {
            v77.Transfer.Destination.SegmentAddress.HighPart = v37 | 1;
          }
        }
        else if ( v28 == 1 && (v23 & 8) == 0 )
        {
          v77.Transfer.Destination.SegmentAddress.HighPart = v37 | 1;
        }
      }
      v77.TransferVirtual.DestinationPageTable = a4;
      if ( v18 )
      {
        v38 = *(_QWORD *)(*((_QWORD *)v18 + 52) + 48LL);
        v77.UpdatePageTable.AllocationOffsetInBytes = a7;
        v77.Fill.FillSize = v38;
      }
      v39 = *(unsigned int *)(*((_QWORD *)this + 3) + 240LL);
      v40 = *((_QWORD *)a3 + 4);
      Global = DXGGLOBAL::GetGlobal();
      if ( (unsigned int)v39 < (unsigned int)DXGGLOBAL::GetMaximumGlobalAdapterCount(Global)
        && *(_QWORD *)(8 * v39 + *(_QWORD *)(v40 + 48)) )
      {
        _mm_lfence();
        v42 = *(void **)(*(_QWORD *)(*(_QWORD *)(v40 + 48) + 8 * v39) + 48LL);
      }
      else
      {
        v42 = 0LL;
      }
      v77.UpdatePageTable.hProcess = v42;
      if ( VIDMM_GLOBAL::IsGpuVaPagingHistoryEnabled(this)
        && (VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled || *((_QWORD *)this + 5124)) )
      {
        NumPageTableEntries = v77.UpdatePageTable.NumPageTableEntries;
        if ( (v77.Reserved.Reserved[13] & 1) != 0 )
        {
          NumPageTableEntries = 1;
        }
        v45 = 16LL * (NumPageTableEntries - 1);
        if ( v77.UpdatePageTable.pPageTableEntries64KB )
        {
          v45 += 16LL * NumPageTableEntries;
        }
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
        v22 = !VIDMM_GLOBAL::GpuVaPagingHistoryFreEnabled;
        *((_QWORD *)this + 5127) = KeGetCurrentThread();
        if ( v22 )
        {
          VaPagingHistoryEntry = VIDMM_GLOBAL::AllocateVaPagingHistoryEntry((__int64)this, 4, v45 + 168);
        }
        else
        {
          VaPagingHistoryEntry = operator new(168, (VIDMM_GLOBAL *)((char *)this + 41032), 4u, v45);
        }
        v47 = VaPagingHistoryEntry;
        if ( VaPagingHistoryEntry )
        {
          *VaPagingHistoryEntry = *(_OWORD *)&v77.Transfer.hAllocation;
          VaPagingHistoryEntry[1] = *(_OWORD *)&v77.NotifyResidency.PhysicalAddress.SegmentOffset;
          VaPagingHistoryEntry[2] = *(_OWORD *)&v77.Reserved.Reserved[8];
          VaPagingHistoryEntry[3] = *(_OWORD *)&v77.Reserved.Reserved[12];
          VaPagingHistoryEntry[4] = *(_OWORD *)&v77.Reserved.Reserved[16];
          VaPagingHistoryEntry[5] = *(_OWORD *)&v77.Reserved.Reserved[20];
          *((_QWORD *)VaPagingHistoryEntry + 12) = v77.UpdatePageTable.FirstPteVirtualAddress;
          *((_DWORD *)VaPagingHistoryEntry + 36) = v21;
          *((_QWORD *)VaPagingHistoryEntry + 15) = a5;
          *((_QWORD *)VaPagingHistoryEntry + 16) = v18;
          *((_QWORD *)VaPagingHistoryEntry + 13) = *(_QWORD *)a3;
          *((_QWORD *)VaPagingHistoryEntry + 14) = *((_QWORD *)a3 + 4);
          if ( a5 && (v66 = *((_QWORD *)a5 + 2)) != 0 )
          {
            v48 = *(_QWORD *)(v66 + 32);
          }
          else if ( v18 )
          {
            v48 = *(_QWORD *)(*((_QWORD *)v18 + 52) + 48LL);
          }
          else
          {
            v48 = 0LL;
          }
          *((_QWORD *)v47 + 17) = v48;
          if ( NumPageTableEntries )
          {
            v49 = 0LL;
            v50 = NumPageTableEntries;
            do
            {
              ++v49;
              *(_OWORD *)((char *)&v47[v49 + 8] + 8) = *(_OWORD *)(v49 * 16
                                                                 + v77.Transfer.Source.SegmentAddress.QuadPart
                                                                 - 16);
              --v50;
            }
            while ( v50 );
          }
          v51 = v77.UpdatePageTable.pPageTableEntries64KB;
          if ( v77.UpdatePageTable.pPageTableEntries64KB )
          {
            v54 = 0;
            if ( NumPageTableEntries )
            {
              v55 = 0LL;
              while ( 1 )
              {
                v56 = *(_OWORD *)&v51[v55].0;
                v57 = v54 + NumPageTableEntries;
                ++v54;
                ++v55;
                *(_OWORD *)((char *)&v47[v57 + 9] + 8) = v56;
                if ( v54 >= NumPageTableEntries )
                {
                  break;
                }
                v51 = v77.UpdatePageTable.pPageTableEntries64KB;
              }
            }
          }
        }
        *((_QWORD *)this + 5127) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
        KeLeaveCriticalRegion();
      }
      if ( *((_QWORD *)this + 5133) && !v77.ReadPhysical.SegmentId && (v77.Reserved.Reserved[13] & 1) == 0 )
      {
        v43 = (void (*)(void *))v77.UpdatePageTable.NumPageTableEntries;
        v58 = 0x10000;
        if ( (v77.Reserved.Reserved[13] & 8) == 0 )
        {
          v58 = 4096;
        }
        v59 = 0;
        v68 = v58;
        if ( v77.UnmapApertureSegment.DummyPage.HighPart )
        {
          do
          {
            v60 = *(_QWORD *)(v77.Transfer.Source.SegmentAddress.QuadPart + 16LL * v59);
            if ( (v60 & 1) != 0 )
            {
              v61 = *(_QWORD *)(v77.Transfer.Source.SegmentAddress.QuadPart + 16LL * v59 + 8);
              v62 = (v60 >> 5) & 0x1F;
              v63 = v77.UpdatePageTable.FirstPteVirtualAddress + v59 * v58;
              if ( *((_QWORD *)this + 5133) )
              {
                KeEnterCriticalRegion();
                ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
                *((_QWORD *)this + 5127) = KeGetCurrentThread();
                v64 = *((unsigned int *)this + 10268);
                if ( (_DWORD)v64 == dword_1400824C4 )
                {
                  *((_DWORD *)this + 10268) = 0;
                  v64 = 0LL;
                }
                v65 = *((_QWORD *)this + 5133) + 48 * v64;
                *(_QWORD *)v65 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                *(_DWORD *)(v65 + 32) = 1;
                *(_DWORD *)(v65 + 36) = v62;
                *(_QWORD *)(v65 + 8) = v61;
                *(_QWORD *)(v65 + 16) = 1LL;
                *(_QWORD *)(v65 + 24) = v63;
                *(_DWORD *)(v65 + 40) = *((_DWORD *)this + 10250);
                ++*((_DWORD *)this + 10268);
                *((_QWORD *)this + 5127) = 0LL;
                ExReleasePushLockExclusiveEx((PULONG_PTR)this + 5126, 0);
                KeLeaveCriticalRegion();
                v43 = (void (*)(void *))v77.UpdatePageTable.NumPageTableEntries;
                v58 = v68;
              }
            }
            ++v59;
          }
          while ( v59 < (unsigned int)v43 );
          v23 = a17;
          v18 = a6;
          v21 = a12;
        }
      }
      if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 0x200) != 0
        && !v67
        && *(_QWORD *)(v71 + 1704) != v71 + 1704
        && *((_BYTE *)this + 40943)
        && (v23 & 2) != 0 )
      {
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, v21, v43);
        *((_BYTE *)this + 40943) = 0;
      }
      v52 = ADAPTER_RENDER::DdiBuildPagingBuffer(*((ADAPTER_RENDER **)this + 2), &v77);
      v74 = 0LL;
      VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, v21, 0LL, &v77, v52, 0, &v74, a2);
      if ( v52 != -1071775743 )
      {
        return;
      }
      v24 = v75;
      v20 = v76;
      v25 = v69;
    }
  }
}

/*
 * XREFs of ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?FlushGpuVaTlb@VIDMM_GLOBAL@@QEAAXIU_D3DGPU_PHYSICAL_ADDRESS@@PEAVVIDMM_PROCESS@@PEAX_K3@Z
 *     ?GetKmdProcessHandle@VIDMM_PROCESS@@QEBAPEAXK@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?IsResident@VIDMM_PAGE_TABLE_BASE@@QEBAEXZ
 *     ?SysMmUnmapLogicalAddressRange@@YAJPEAUSYSMM_ADAPTER@@PEAU_IOMMU_DMA_DOMAIN@@_K2@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall CVirtualAddressAllocator::UncommitVirtualAddressRange(
        CVirtualAddressAllocator *this,
        struct VIDMM_MAPPED_VA_RANGE *a2,
        struct VIDMM_ALLOC **a3,
        char a4)
{
  __int64 v5; // r9
  unsigned int v6; // edx
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rbx
  char v12; // al
  struct VIDMM_ALLOC **v13; // r12
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r13
  VIDMM_PAGE_DIRECTORY *v16; // rbx
  int v17; // eax
  VIDMM_GLOBAL *v18; // rbx
  unsigned __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  UINT v23; // r10d
  __int64 v24; // rax
  void *KmdProcessHandle; // rax
  unsigned int v26; // eax
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v36; // [rsp+58h] [rbp-81h]
  __int64 v37; // [rsp+58h] [rbp-81h]
  int v38; // [rsp+60h] [rbp-79h]
  struct VIDMM_ALLOC **v39; // [rsp+68h] [rbp-71h]
  struct _D3DGPU_PHYSICAL_ADDRESS v40; // [rsp+70h] [rbp-69h] BYREF
  __int64 v41; // [rsp+80h] [rbp-59h] BYREF
  _DWORD v42[24]; // [rsp+90h] [rbp-49h] BYREF

  v5 = *((_QWORD *)this + 11);
  v6 = *((_DWORD *)a2 + 18);
  v39 = a3;
  LODWORD(v8) = 0;
  v9 = *((_QWORD *)a2 + 14) - *((_QWORD *)a2 + 13);
  v10 = (v6 >> 4) & 0x3F;
  v38 = (v6 >> 4) & 0x3F;
  v36 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(v5 + 40232) + 8 * v10);
  *(_QWORD *)&v40.SegmentId = v11;
  v12 = *(_BYTE *)(v11 + 476);
  if ( (v12 & 4) != 0 )
  {
    if ( (v6 & 0x800) == 0 )
    {
      return 0LL;
    }
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                          *(DXGPROCESS **)(*((_QWORD *)this + 12) + 32LL),
                          *(_DWORD *)(*(_QWORD *)(v5 + 24) + 240LL));
    v29 = SysMmUnmapLogicalAddressRange(
            *(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)RenderAdapterInfo + 10) + 16LL) + 224LL),
            *((struct _IOMMU_DMA_DOMAIN **)RenderAdapterInfo + 5));
    v8 = v29;
    if ( v29 < 0 )
    {
      WdLogSingleEntry1(1LL, v29);
      WdLogGlobalForLineNumber = 3989;
LABEL_24:
      DxgkLogInternalTriageEvent(
        v30,
        0x40000LL,
        v31,
        (__int64)L"SysMmUnmapLogicalAddressRange failed: 0x%I64x",
        v8,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v8;
    }
  }
  else
  {
    if ( (v12 & 8) == 0 )
    {
      goto LABEL_3;
    }
    if ( (v6 & 0x800) == 0 )
    {
      return 0LL;
    }
    v32 = SysMmUnmapLogicalAddressRange(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(v5 + 24) + 224LL), 0LL);
    v8 = v32;
    if ( v32 < 0 )
    {
      WdLogSingleEntry1(1LL, v32);
      WdLogGlobalForLineNumber = 4025;
      goto LABEL_24;
    }
  }
  a3 = v39;
  v10 = v36;
  *((_DWORD *)a2 + 18) &= ~0x800u;
LABEL_3:
  if ( (*(_BYTE *)(v11 + 476) & 1) != 0 )
  {
    v41 = 0LL;
    v13 = (struct VIDMM_ALLOC **)&v41;
    if ( a3 )
    {
      v13 = a3;
    }
    v14 = v9 >> 12;
    v37 = 32 * v10;
    *v13 = 0LL;
    v15 = *((_QWORD *)a2 + 13);
    v16 = *(VIDMM_PAGE_DIRECTORY **)(32 * v10 + *((_QWORD *)this + 15));
    if ( v16 )
    {
      memset(v42, 0, sizeof(v42));
      v42[18] = -1;
      if ( (**(_DWORD **)(*(_QWORD *)&v40.SegmentId + 480LL) & 0x80u) != 0 )
      {
        *(_WORD *)((char *)&v42[19] + 1) = 257;
      }
      v17 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
              v16,
              (struct VIDMM_PROCESS **)this,
              (const struct COMMIT_VA_STATE *)v42,
              0LL,
              v15,
              v14,
              0LL,
              0,
              v13);
      v8 = v17;
      if ( v17 < 0 && *v13 && !v39 )
      {
        WdLogSingleEntry2(1LL, v17, (__int64)v13);
        WdLogGlobalForLineNumber = 4071;
        DxgkLogInternalTriageEvent(
          v33,
          0x40000LL,
          v34,
          (__int64)L"UncommitVirtualAddressRange failed when it was not expected. Status=0x%.8x, ppFailedAlloc=0x%p",
          v8,
          (__int64)v13,
          0LL,
          0LL);
      }
      if ( a4 )
      {
        v18 = (VIDMM_GLOBAL *)*((_QWORD *)this + 11);
        v19 = v15 + (v14 << 12);
        if ( !*((_BYTE *)v18 + 40940)
          && v15 <= v19
          && VIDMM_PAGE_TABLE_BASE::IsResident(*(VIDMM_PAGE_TABLE_BASE **)(v37 + *((_QWORD *)this + 15))) )
        {
          v40.SegmentId = *(_DWORD *)(v22 + v20 + 24);
          v24 = *(_QWORD *)(v21 + 16);
          *(&v40.SegmentId + 1) = v23;
          v40.SegmentOffset = *(_QWORD *)(*(_QWORD *)v24 + 72LL);
          KmdProcessHandle = (void *)*((_QWORD *)this + 14);
          if ( !KmdProcessHandle )
          {
            v26 = VIDMM_GLOBAL::AdapterId(v18);
            KmdProcessHandle = (void *)VIDMM_PROCESS::GetKmdProcessHandle(*((VIDMM_PROCESS **)this + 12), v26);
            *((_QWORD *)this + 14) = KmdProcessHandle;
          }
          VIDMM_GLOBAL::FlushGpuVaTlb(v18, v38, &v40, *((struct VIDMM_PROCESS **)this + 12), KmdProcessHandle, v15, v19);
        }
      }
    }
    *((_DWORD *)a2 + 18) &= 0xFFFFEBFF;
    return (unsigned int)v8;
  }
  return 0LL;
}

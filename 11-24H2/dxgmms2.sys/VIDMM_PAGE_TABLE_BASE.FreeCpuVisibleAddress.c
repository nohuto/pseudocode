/*
 * XREFs of ?FreeCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVVIDMM_GLOBAL@@PEAXPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 * Callers:
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?EvictPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?FreeDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@I_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?UncommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K2@Z
 *     ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 *     ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 * Callees:
 *     ?DdiUnmapCpuHostAperture@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_UNMAPCPUHOSTAPERTURE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PAGE_TABLE_BASE::FreeCpuVisibleAddress(
        VIDMM_PAGE_TABLE_BASE *this,
        struct VIDMM_GLOBAL *a2,
        void *a3,
        struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *a4)
{
  unsigned int v4; // edi
  void ***v5; // rsi
  __int64 v8; // r9
  __int64 v9; // rbx
  int v10; // eax
  void **v11; // rcx
  void **v12; // rax
  UINT64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // r8d
  __int64 v19; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  _DXGKARG_UNMAPCPUHOSTAPERTURE v23; // [rsp+50h] [rbp-38h] BYREF

  v8 = *((_QWORD *)this + 2);
  v9 = *(_QWORD *)(*(_QWORD *)v8 + 64LL);
  if ( !v9 )
  {
    goto LABEL_17;
  }
  v10 = *(_DWORD *)(v9 + 104);
  if ( (v10 & 0x1000) == 0 )
  {
    v4 = 1;
    if ( (v10 & 1) == 0 )
    {
      if ( (v10 & 4) == 0 )
      {
        v5 = (void ***)*((_QWORD *)a4 + 1);
        v9 = *(_QWORD *)(v9 + 552);
        v11 = *v5;
        if ( (*v5)[1] != v5 || (v12 = v5[1], *v12 != v5) )
        {
          __fastfail(3u);
        }
        *v12 = v11;
        v11[1] = v12;
        *v5 = 0LL;
        v5[1] = 0LL;
        v13 = *(unsigned int *)(*(_QWORD *)(v9 + 40) + 4LL * *((unsigned int *)v5 + 7));
        v14 = *(_QWORD *)(v9 + 48);
        *(_DWORD *)(&v23.PhysicalAdapterIndex + 1) = 0;
        v23.NumberOfPages = v13;
        v23.pCpuHostAperturePages = (UINT32 *)(v5 + 4);
        if ( _bittest((const signed __int32 *)(v14 + 104), 0xCu) )
        {
          v23.SegmentId = 0;
        }
        else
        {
          v23.SegmentId = *(_WORD *)(v14 + 40) + 1;
        }
        v23.PhysicalAdapterIndex = *(_WORD *)(v14 + 420);
        if ( (int)ADAPTER_RENDER::DdiUnmapCpuHostAperture(
                    *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v14 + 24) + 24LL) + 3176LL),
                    &v23) >= 0 )
        {
          *((_DWORD *)v5 + 8) = -1;
          v5 = (void ***)*((_QWORD *)a4 + 1);
          v15 = *((_DWORD *)v5 + 6);
          v16 = *((unsigned int *)v5 + 7);
          if ( v15 != -1 && (_DWORD)v16 != -1 )
          {
            v17 = *(_QWORD *)(v9 + 40);
            v18 = *(_DWORD *)(v17 + 4 * v16);
            *(_DWORD *)(v17 + 4LL * (unsigned int)v16) = *(_DWORD *)(v9 + 64);
            *(_DWORD *)(v9 + 60) += v18;
            *(_DWORD *)(v9 + 64) = v15;
            *((_DWORD *)v5 + 6) = -1;
            *((_DWORD *)v5 + 7) = -1;
LABEL_14:
            ExFreePoolWithTag(v5, 0);
            v19 = *(_QWORD *)a4;
            *((_QWORD *)a4 + 1) = 0LL;
            VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
            (*((void (__fastcall **)(void *, __int64))VirtualMemoryInterface + 6))(a3, v19);
            ExFreePoolWithTag(*(PVOID *)a4, 0);
            *(_QWORD *)a4 = 0LL;
            return;
          }
LABEL_18:
          WdLogSingleEntry1(v4, v9);
          WdLogGlobalForLineNumber = 583;
          DxgkLogInternalTriageEvent(
            v21,
            0x40000LL,
            v22,
            (__int64)L"Attempting to free invalid page range in CpuHostAperture 0x%p",
            v9,
            0LL,
            0LL,
            0LL);
          goto LABEL_14;
        }
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 46LL, v9, (__int64)v5, (__int64)&v23);
        WdLogGlobalForLineNumber = 195;
LABEL_17:
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 74LL, (__int64)this, v8, (__int64)a3);
        WdLogGlobalForLineNumber = 195;
        goto LABEL_18;
      }
      if ( (*(_DWORD *)(*((_QWORD *)a2 + 3) + 444LL) & 8) == 0 )
      {
        MmUnmapIoSpace(a3, *(_QWORD *)(*(_QWORD *)v8 + 16LL));
      }
    }
  }
}

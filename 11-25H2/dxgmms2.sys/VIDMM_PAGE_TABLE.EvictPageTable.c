/*
 * XREFs of ?EvictPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 * Callers:
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 * Callees:
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?FreeCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVVIDMM_GLOBAL@@PEAXPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEAU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VIDMM_PAGE_TABLE::EvictPageTable(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        unsigned __int64 a3,
        char a4)
{
  __int64 v4; // rax
  __int64 v8; // r11
  VIDMM_GLOBAL *v9; // r13
  __int64 v10; // rdx
  unsigned int v11; // ebx
  LONG v12; // ebp
  VIDMM_GLOBAL *v13; // r14
  enum _DXGK_PAGETABLEUPDATEMODE v14; // eax
  void *v15; // rbx
  __int64 v16; // r10
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 **v25; // rax
  LONG v26; // [rsp+80h] [rbp-58h]
  void *v27; // [rsp+90h] [rbp-48h] BYREF
  __int128 v28; // [rsp+98h] [rbp-40h] BYREF
  unsigned int v29; // [rsp+E0h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 2);
  if ( v4 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)v4 + 64LL);
    if ( v8 )
    {
      v9 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 11);
      v10 = *(_QWORD *)(*((_QWORD *)v9 + 5029) + 8LL * ((*(_DWORD *)this >> 7) & 0x1F));
      if ( (*(_DWORD *)(v8 + 104) & 0x1000) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)v4 + 72LL) = 0LL;
      }
      if ( (**(_DWORD **)(v10 + 480) & 8) != 0 && a4 )
      {
        v11 = (*(_DWORD *)this & 0x40 | 0x20u) >> 3;
        if ( (*(_DWORD *)this & 0x40) != 0 )
        {
          v12 = *(_DWORD *)(v10 + 120);
        }
        else
        {
          v12 = *(_DWORD *)(v10 + 116);
        }
        v13 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 11);
        v29 = 0;
        v27 = 0LL;
        v28 = 0LL;
        if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
                    this,
                    a2,
                    &v29,
                    (unsigned __int64 *)&v27,
                    (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v28) < 0 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 4804;
        }
        else
        {
          if ( *((_BYTE *)v13 + 40940) )
          {
            v14 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
          }
          else
          {
            v14 = (int)(*(_DWORD *)this << 16) >> 29;
          }
          v26 = v11;
          v15 = v27;
          VIDMM_GLOBAL::UpdatePageTable(
            v13,
            this,
            *((struct VIDMM_PROCESS **)a2 + 12),
            0LL,
            0LL,
            0LL,
            0LL,
            0,
            v12,
            0LL,
            0LL,
            (*(_DWORD *)this >> 7) & 0x1F,
            v29,
            (SIZE_T)v27,
            v14,
            a3,
            v26,
            0LL);
          v16 = *((_QWORD *)a2 + 11);
          if ( !*(_BYTE *)(v16 + 40940) && (v17 = (int)(*(_DWORD *)this << 16) >> 29) != 0 )
          {
            if ( v17 == 1 && (*(_DWORD *)this & 0x80000) == 0 )
            {
              v20 = *((_QWORD *)this + 3) + 128LL;
              v21 = *(__int64 **)v20;
              if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20
                || (v22 = *v21, *(__int64 **)(*v21 + 8) != v21)
                || (*(_QWORD *)v20 = v22,
                    *(_QWORD *)(v22 + 8) = v20,
                    v21[2] = *(_QWORD *)(v16 + 8LL * ((*(_DWORD *)this >> 7) & 0x1F) + 4896),
                    v23 = (*(_DWORD *)this >> 7) & 0x1F,
                    v24 = *(_QWORD *)(*(_QWORD *)(v16 + 40232) + 8 * v23) + 504LL,
                    v25 = *(__int64 ***)(*(_QWORD *)(*(_QWORD *)(v16 + 40232) + 8 * v23) + 512LL),
                    *v25 != (__int64 *)v24) )
              {
                __fastfail(3u);
              }
              *v21 = v24;
              v21[1] = (__int64)v25;
              *v25 = v21;
              *(_QWORD *)(v24 + 8) = v21;
            }
          }
          else
          {
            VIDMM_PAGE_TABLE_BASE::FreeCpuVisibleAddress(
              this,
              *((struct VIDMM_GLOBAL **)a2 + 11),
              v15,
              (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v28);
          }
        }
      }
      *(_DWORD *)(*((_QWORD *)this + 2) + 24LL) |= 0x200000u;
      *(_BYTE *)(*((_QWORD *)this + 2) + 42LL) = 1;
      VIDMM_GLOBAL::EvictOneAllocation(v9, *((struct VIDMM_ALLOC **)this + 3), 0);
      *(_DWORD *)(*((_QWORD *)this + 2) + 24LL) &= ~0x200000u;
      if ( (byte_140082204 & 0x10) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(v18, &EventEvictPageTable, v19, *((_QWORD *)this + 3));
      }
    }
  }
}

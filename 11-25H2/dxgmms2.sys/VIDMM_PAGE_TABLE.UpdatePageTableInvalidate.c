/*
 * XREFs of ?UpdatePageTableInvalidate@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@II_KU_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?Convert64K_4K@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K@Z
 * Callees:
 *     ?FreeCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVVIDMM_GLOBAL@@PEAXPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEAU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 */

__int64 __fastcall VIDMM_PAGE_TABLE::UpdatePageTableInvalidate(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        UINT a3,
        LONG a4,
        unsigned __int64 a5,
        struct _DXGK_UPDATEPAGETABLEFLAGS a6)
{
  VIDMM_GLOBAL *v6; // rsi
  enum _DXGK_PAGETABLEUPDATEMODE v11; // ecx
  void *v12; // rdi
  __int64 v13; // rdx
  int v14; // eax
  __int64 result; // rax
  __int64 v16; // rax
  __int64 *v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 **v20; // rax
  _OWORD v21[3]; // [rsp+90h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+D0h] [rbp+8h] BYREF
  void *v23; // [rsp+D8h] [rbp+10h] BYREF

  v6 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 11);
  v22 = 0;
  v23 = 0LL;
  v21[0] = 0LL;
  if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
              this,
              a2,
              &v22,
              (unsigned __int64 *)&v23,
              (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)v21) < 0 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 4804;
  }
  else
  {
    if ( *((_BYTE *)v6 + 40940) )
    {
      v11 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
    }
    else
    {
      v11 = (int)(*(_DWORD *)this << 16) >> 29;
    }
    v12 = v23;
    VIDMM_GLOBAL::UpdatePageTable(
      v6,
      this,
      *((struct VIDMM_PROCESS **)a2 + 12),
      0LL,
      0LL,
      0LL,
      0LL,
      a3,
      a4,
      0LL,
      0LL,
      (*(_DWORD *)this >> 7) & 0x1F,
      v22,
      (SIZE_T)v23,
      v11,
      a5,
      *(_DWORD *)&a6,
      0LL);
    v13 = *((_QWORD *)a2 + 11);
    if ( !*(_BYTE *)(v13 + 40940) && (v14 = (int)(*(_DWORD *)this << 16) >> 29) != 0 )
    {
      if ( v14 == 1 && (*(_DWORD *)this & 0x80000) == 0 )
      {
        v16 = *((_QWORD *)this + 3) + 128LL;
        v17 = *(__int64 **)v16;
        if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16
          || (v18 = *v17, *(__int64 **)(*v17 + 8) != v17)
          || (*(_QWORD *)v16 = v18,
              *(_QWORD *)(v18 + 8) = v16,
              v17[2] = *(_QWORD *)(v13 + 8LL * ((*(_DWORD *)this >> 7) & 0x1F) + 4896),
              v19 = *(_QWORD *)(*(_QWORD *)(v13 + 40232) + 8LL * ((*(_DWORD *)this >> 7) & 0x1F)) + 504LL,
              v20 = *(__int64 ***)(v19 + 8),
              *v20 != (__int64 *)v19) )
        {
          __fastfail(3u);
        }
        *v17 = v19;
        v17[1] = (__int64)v20;
        *v20 = v17;
        *(_QWORD *)(v19 + 8) = v17;
      }
    }
    else
    {
      VIDMM_PAGE_TABLE_BASE::FreeCpuVisibleAddress(
        this,
        (struct VIDMM_GLOBAL *)v13,
        v12,
        (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)v21);
    }
    return 0LL;
  }
  return result;
}

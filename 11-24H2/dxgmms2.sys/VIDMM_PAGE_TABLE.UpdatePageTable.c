/*
 * XREFs of ?UpdatePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@II3U_DXGK_UPDATEPAGETABLEFLAGS@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?Convert64K_4K@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K@Z
 * Callees:
 *     ?FreeCpuVisibleAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVVIDMM_GLOBAL@@PEAXPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT@@@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_PAGE_TABLE_BASE@@PEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@2IIPEAU_DXGK_PTE@@5II2W4_DXGK_PAGETABLEUPDATEMODE@@2U_DXGK_UPDATEPAGETABLEFLAGS@@2@Z
 */

__int64 __fastcall VIDMM_PAGE_TABLE::UpdatePageTable(
        struct VIDMM_PAGE_TABLE_BASE *a1,
        struct VIDMM_GLOBAL **a2,
        __int64 a3,
        struct VIDMM_GLOBAL_ALLOC ***a4,
        unsigned __int64 a5,
        int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned __int64 a9,
        struct _DXGK_UPDATEPAGETABLEFLAGS a10)
{
  VIDMM_GLOBAL *v10; // r14
  struct VIDMM_ALLOC *v15; // r11
  struct VIDMM_GLOBAL_ALLOC *v16; // r10
  enum _DXGK_PAGETABLEUPDATEMODE v17; // ecx
  void *v18; // rdi
  struct VIDMM_GLOBAL *v19; // r10
  int v20; // eax
  __int64 result; // rax
  __int64 v22; // rax
  __int64 *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 **v27; // rax
  void *v28; // [rsp+90h] [rbp-38h] BYREF
  __int128 v29; // [rsp+98h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+D8h] [rbp+10h] BYREF

  v10 = a2[11];
  v30 = 0;
  v28 = 0LL;
  v29 = 0LL;
  if ( (int)VIDMM_PAGE_TABLE_BASE::GetDriverUpdateAddress(
              a1,
              (struct CVirtualAddressAllocator *)a2,
              &v30,
              (unsigned __int64 *)&v28,
              (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v29) < 0 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 4874;
  }
  else
  {
    v15 = 0LL;
    if ( a6 == 1 )
    {
      v15 = (struct VIDMM_ALLOC *)a4;
      v16 = **a4;
    }
    else
    {
      v16 = 0LL;
      if ( a6 == 3 )
      {
        v16 = (struct VIDMM_GLOBAL_ALLOC *)a4;
      }
    }
    if ( *((_BYTE *)v10 + 40940) )
    {
      v17 = DXGK_PAGETABLEUPDATE_CPU_VIRTUAL;
    }
    else
    {
      v17 = (int)(*(_DWORD *)a1 << 16) >> 29;
    }
    v18 = v28;
    VIDMM_GLOBAL::UpdatePageTable(
      v10,
      a1,
      a2[12],
      *(_QWORD *)(a3 + 16),
      v15,
      v16,
      a5,
      a7,
      a8,
      (struct _DXGK_PTE *)(*((_QWORD *)a1 + 4) + 16LL * a7),
      0LL,
      (*(_DWORD *)a1 >> 7) & 0x1F,
      v30,
      (SIZE_T)v28,
      v17,
      a9,
      *(_DWORD *)&a10,
      *(_QWORD *)(a3 + 88));
    v19 = a2[11];
    if ( !*((_BYTE *)v19 + 40940) && (v20 = (int)(*(_DWORD *)a1 << 16) >> 29) != 0 )
    {
      if ( v20 == 1 && (*(_DWORD *)a1 & 0x80000) == 0 )
      {
        v22 = *((_QWORD *)a1 + 3) + 128LL;
        v23 = *(__int64 **)v22;
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22
          || (v24 = *v23, *(__int64 **)(*v23 + 8) != v23)
          || (*(_QWORD *)v22 = v24,
              *(_QWORD *)(v24 + 8) = v22,
              v23[2] = *((_QWORD *)v19 + ((*(_DWORD *)a1 >> 7) & 0x1F) + 612),
              v25 = (*(_DWORD *)a1 >> 7) & 0x1F,
              v26 = *(_QWORD *)(*((_QWORD *)v19 + 5029) + 8 * v25) + 504LL,
              v27 = *(__int64 ***)(*(_QWORD *)(*((_QWORD *)v19 + 5029) + 8 * v25) + 512LL),
              *v27 != (__int64 *)v26) )
        {
          __fastfail(3u);
        }
        *v23 = v26;
        v23[1] = (__int64)v27;
        *v27 = v23;
        *(_QWORD *)(v26 + 8) = v23;
      }
    }
    else
    {
      VIDMM_PAGE_TABLE_BASE::FreeCpuVisibleAddress(a1, a2[11], v18, (struct VIDMM_DRIVER_UPDATE_ADDRESS_CONTEXT *)&v29);
    }
    return 0LL;
  }
  return result;
}

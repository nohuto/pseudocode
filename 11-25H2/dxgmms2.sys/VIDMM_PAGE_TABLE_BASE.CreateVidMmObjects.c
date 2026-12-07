/*
 * XREFs of ?CreateVidMmObjects@VIDMM_PAGE_TABLE_BASE@@QEAAJPEAVCVirtualAddressAllocator@@II@Z
 * Callers:
 *     ?InitializePageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?InitializePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@IEE@Z
 * Callees:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGE_TABLE_BASE::CreateVidMmObjects(
        VIDMM_GLOBAL_ALLOC **this,
        struct CVirtualAddressAllocator *a2,
        unsigned int a3,
        int a4)
{
  __int64 v4; // rbx
  unsigned int v5; // r11d
  struct VIDMM_PROCESS **v7; // r15
  unsigned __int64 v9; // r12
  __int64 v10; // r8
  __int64 v11; // rdi
  int v12; // eax
  int v13; // eax
  int v14; // edx
  __int16 v15; // cx
  unsigned int v16; // edx
  struct VIDMM_GLOBAL_ALLOC **v17; // rsi
  int OneAllocation; // eax
  __int64 v19; // rdi
  PRKPROCESS *v20; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  const wchar_t *v24; // r9
  unsigned __int8 v25[8]; // [rsp+A0h] [rbp-88h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-80h] BYREF

  v4 = *((_QWORD *)a2 + 11);
  v5 = *(_DWORD *)this;
  v7 = (struct VIDMM_PROCESS **)*((_QWORD *)a2 + 13);
  v9 = a3;
  v10 = (*(_DWORD *)this >> 7) & 0x1F;
  v11 = *(_QWORD *)(*(_QWORD *)(v4 + 40232) + 8 * v10);
  v12 = 0;
  if ( *(_BYTE *)(v4 + 40940) || !((__int16)v5 >> 13) )
  {
    v12 = 1;
  }
  v25[0] = 0;
  v13 = v12 | 0x40;
  v14 = *(_DWORD *)(*(_QWORD *)(v4 + 24) + 444LL);
  if ( (v14 & 8) != 0 || (v14 & 0x10) != 0 || (**(_DWORD **)(v11 + 480) & 0x1000) != 0 )
  {
    v13 |= 4u;
  }
  if ( a4 )
  {
    LOBYTE(v15) = a4 - 1;
  }
  else
  {
    v15 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 40232) + 8 * v10) + 68LL);
  }
  v16 = *(_DWORD *)(v11 + 48LL * (v5 & 7) + 140);
  if ( !v16 )
  {
    v16 = 4096;
  }
  v17 = this + 2;
  OneAllocation = VIDMM_GLOBAL::CreateOneAllocation(
                    (VIDMM_PHYSICAL_ADAPTER **)v4,
                    (__int64)v7,
                    (v5 >> 7) & 0x1F,
                    v9,
                    v9,
                    v16,
                    1 << v15,
                    0,
                    0,
                    (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v13,
                    0,
                    0LL,
                    0LL,
                    0LL,
                    -1610612736,
                    0,
                    0LL,
                    (__int64)this,
                    0LL,
                    this + 2);
  v19 = OneAllocation;
  if ( OneAllocation < 0 )
  {
    _InterlockedIncrement(&dword_140082698);
    WdLogSingleEntry1(6LL, OneAllocation);
    v24 = L"Couldn't create a global allocation for page table. ntStatus=0x%.8x";
    WdLogGlobalForLineNumber = 5006;
  }
  else
  {
    if ( (*((_DWORD *)a2 + 36) & 4) != 0 )
    {
      *((_DWORD *)*v17 + 6) |= 0x200u;
    }
    v20 = (PRKPROCESS *)*((_QWORD *)a2 + 12);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*v20, &ApcState);
    v19 = (int)VIDMM_GLOBAL::OpenOneAllocation((VIDMM_GLOBAL *)v4, v7, *v17, 0LL, 0, 0LL, this + 3, v25);
    KeUnstackDetachProcess(&ApcState);
    if ( (int)v19 >= 0 )
    {
      return 0LL;
    }
    _InterlockedIncrement(&dword_14008269C);
    WdLogSingleEntry1(6LL, v19);
    v24 = L"Couldn't open the global allocation for the page table. ntStatus=0x%.8x";
    WdLogGlobalForLineNumber = 5037;
  }
  DxgkLogInternalTriageEvent(v22, 262145LL, v23, (__int64)v24, v19, 0LL, 0LL, 0LL);
  return (unsigned int)v19;
}

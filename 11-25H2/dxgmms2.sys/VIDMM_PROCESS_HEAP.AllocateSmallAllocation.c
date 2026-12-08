/*
 * XREFs of ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEE@Z
 * Callers:
 *     ?Allocate@VIDMM_PROCESS_HEAP@@UEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX3PEAEEE@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?AllocateBlock@VIDMM_PROCESS_HEAP@@AEAAJ_KKW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAU_VIDMM_PROCESS_HEAP_BLOCK@@E@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     ?FreeBlock@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_BLOCK@@@Z
 *     ?GetBlockListHead@VIDMM_PROCESS_HEAP@@AEAAPEAU_LIST_ENTRY@@W4VIDMM_PROCESS_HEAP_MAPPING@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall VIDMM_PROCESS_HEAP::AllocateSmallAllocation(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        int a4,
        union _LARGE_INTEGER **a5,
        LONGLONG *a6,
        _BYTE *a7,
        char a8)
{
  LONGLONG v8; // r14
  int v9; // edi
  __int64 v10; // rbx
  _QWORD *v12; // rax
  union _LARGE_INTEGER *v13; // rax
  union _LARGE_INTEGER *v14; // r13
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  const wchar_t *v19; // r9
  struct _VIDMM_PROCESS_HEAP_BLOCK *v20; // r15
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v21; // rax
  _QWORD **BlockListHead; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rsi
  VIDMM_LINEAR_POOL *v26; // rcx
  bool v27; // sf
  union _LARGE_INTEGER v28; // rbx
  int v29; // edi
  int v30; // esi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v32; // edx
  int v33; // ecx
  __int64 (__fastcall *v34)(__int64, LONGLONG *, _QWORD, unsigned __int64 *, int, int); // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  char v40; // [rsp+68h] [rbp-29h]
  struct _VIDMM_PROCESS_HEAP_BLOCK *v41; // [rsp+70h] [rbp-21h] BYREF
  LONGLONG v42; // [rsp+78h] [rbp-19h] BYREF
  union _LARGE_INTEGER v43; // [rsp+80h] [rbp-11h] BYREF
  PVOID Entry; // [rsp+88h] [rbp-9h] BYREF
  _QWORD **v45; // [rsp+90h] [rbp-1h]
  char v46; // [rsp+D8h] [rbp+47h]
  unsigned __int64 v47; // [rsp+E0h] [rbp+4Fh] BYREF
  int v48; // [rsp+F0h] [rbp+5Fh]

  v48 = a4;
  v47 = a2;
  v8 = 0LL;
  v42 = 0LL;
  v9 = a4;
  v10 = a3;
  v41 = 0LL;
  Entry = 0LL;
  v43.QuadPart = 0LL;
  v46 = 0;
  v40 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v12[3] = v47;
    v12[4] = v10;
    v12[5] = a1;
    WdLogGlobalForLineNumber = 627;
  }
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  v13 = (union _LARGE_INTEGER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(a1 + 64));
  v14 = v13;
  if ( v13 )
  {
    memset(v13, 0, 0x70uLL);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(a1 + 16));
    v40 = 1;
    BlockListHead = (_QWORD **)VIDMM_PROCESS_HEAP::GetBlockListHead(a1, v9);
    v45 = BlockListHead;
    v25 = *BlockListHead;
    while ( v25 != BlockListHead )
    {
      v20 = (struct _VIDMM_PROCESS_HEAP_BLOCK *)(v25 - 1);
      v26 = (VIDMM_LINEAR_POOL *)v25[8];
      v25 = (_QWORD *)*v25;
      v41 = v20;
      v27 = (int)VIDMM_LINEAR_POOL::Allocate(v26, v47, v10, 1, 0LL, 0LL, 0, 0, 0LL, &v43, &Entry) < 0;
      BlockListHead = v45;
      if ( !v27 )
      {
        goto LABEL_22;
      }
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v24);
      WdLogGlobalForLineNumber = 706;
    }
    v15 = VIDMM_PROCESS_HEAP::AllocateBlock(a1, (struct VIDMM_HEAP_ALLOC *)v47, v10, v9, &v41, a8);
    if ( v15 < 0 )
    {
      goto LABEL_6;
    }
    v20 = v41;
    v46 = 1;
    v15 = VIDMM_LINEAR_POOL::Allocate(*((VIDMM_LINEAR_POOL **)v41 + 9), v47, v10, 1, 0LL, 0LL, 0, 0, 0LL, &v43, &Entry);
    if ( v15 < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v24);
        WdLogGlobalForLineNumber = 739;
      }
      goto LABEL_7;
    }
LABEL_22:
    v28 = v43;
    if ( !*((_QWORD *)v20 + 7) && !*((_QWORD *)v20 + 11) )
    {
      v29 = *((_DWORD *)v20 + 20);
      v42 = v43.QuadPart + *((_QWORD *)v20 + 4);
      v30 = *((_DWORD *)v20 + 12);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v32 = 8392704;
      v33 = 4096;
      v34 = *(__int64 (__fastcall **)(__int64, LONGLONG *, _QWORD, unsigned __int64 *, int, int))VirtualMemoryInterface;
      if ( v29 != 2 )
      {
        v33 = 8392704;
      }
      if ( !a8 )
      {
        v32 = v33;
      }
      v15 = v34(-1LL, &v42, 0LL, &v47, v32, v30);
      if ( v15 < 0 )
      {
        v42 = 0LL;
        _InterlockedIncrement(&dword_14008275C);
        WdLogSingleEntry0(6LL);
        v18 = 774LL;
        v19 = L"Failed to commit reserved virtual address range from block.\n";
        goto LABEL_5;
      }
      v9 = v48;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v35 = (_QWORD *)WdLogNewEntry5_WdTrace(v24);
      v35[4] = v43.HighPart;
      v35[5] = v28.LowPart;
      v35[3] = v20;
      WdLogGlobalForLineNumber = 786;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) += v47;
    v36 = *(_QWORD **)(a1 + 8);
    if ( v9 == 1 )
    {
      v36[20] += v47;
    }
    else if ( v9 == 2 )
    {
      v36[22] += v47;
    }
    else
    {
      v36[24] += v47;
    }
    v14->LowPart &= ~1u;
    v14[7].QuadPart = v47;
    v14[3].QuadPart = (LONGLONG)Entry;
    LOBYTE(v14[9].LowPart) = 0;
    v14[1].QuadPart = (LONGLONG)v20;
    v14[2] = v28;
    v14[4].QuadPart = 0LL;
    ++*((_DWORD *)v20 + 6);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
    *a5 = v14;
    if ( (unsigned int)(v9 - 3) > 1 )
    {
      v8 = v14[2].QuadPart + *(_QWORD *)(v14[1].QuadPart + 32);
    }
    *a6 = v8;
    if ( (byte_140082201 & 0x10) != 0 )
    {
      if ( (unsigned int)(v9 - 3) <= 3 )
      {
        v39 = *((_QWORD *)v20 + 11);
      }
      else
      {
        v39 = *((_QWORD *)v20 + 4);
      }
      McTemplateK0qxxx_EtwWriteTransfer(
        v37,
        &EventCreateProcessAllocationDetails,
        v38,
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (char)v14,
        v47,
        v39);
    }
    *a7 = 1;
    return 0LL;
  }
  else
  {
    v15 = -1073741801;
    _InterlockedIncrement(&dword_1400826C4);
    WdLogSingleEntry0(6LL);
    v18 = 653LL;
    v19 = L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_ALLOC structure.\n";
LABEL_5:
    WdLogGlobalForLineNumber = v18;
    DxgkLogInternalTriageEvent(v16, 262145LL, v17, (__int64)v19, v18, 0LL, 0LL, 0LL);
LABEL_6:
    v20 = v41;
LABEL_7:
    if ( v42 )
    {
      v21 = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, LONGLONG *, unsigned __int64 *, __int64))v21 + 2))(-1LL, &v42, &v47, 0x4000LL);
    }
    if ( Entry && v20 )
    {
      VIDMM_LINEAR_POOL::Free(*((VIDMM_LINEAR_POOL **)v20 + 9), Entry);
    }
    if ( v46 == 1 )
    {
      VIDMM_PROCESS_HEAP::FreeBlock((VIDMM_PROCESS_HEAP *)a1, v20);
    }
    if ( v14 )
    {
      ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)(a1 + 64), v14);
    }
    if ( v40 )
    {
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
    }
    return (unsigned int)v15;
  }
}

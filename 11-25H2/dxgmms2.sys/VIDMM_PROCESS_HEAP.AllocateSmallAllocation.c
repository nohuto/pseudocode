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
  __int64 v23; // r8
  _QWORD **BlockListHead; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rsi
  VIDMM_LINEAR_POOL *v27; // rcx
  bool v28; // sf
  union _LARGE_INTEGER v29; // rbx
  int v30; // edi
  int v31; // esi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v33; // edx
  int v34; // ecx
  __int64 (__fastcall *v35)(__int64, LONGLONG *, _QWORD, unsigned __int64 *, int, int); // rax
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  char v41; // [rsp+68h] [rbp-29h]
  struct _VIDMM_PROCESS_HEAP_BLOCK *v42; // [rsp+70h] [rbp-21h] BYREF
  LONGLONG v43; // [rsp+78h] [rbp-19h] BYREF
  union _LARGE_INTEGER v44; // [rsp+80h] [rbp-11h] BYREF
  PVOID Entry; // [rsp+88h] [rbp-9h] BYREF
  _QWORD **v46; // [rsp+90h] [rbp-1h]
  char v47; // [rsp+D8h] [rbp+47h]
  unsigned __int64 v48; // [rsp+E0h] [rbp+4Fh] BYREF
  int v49; // [rsp+F0h] [rbp+5Fh]

  v49 = a4;
  v48 = a2;
  v8 = 0LL;
  v43 = 0LL;
  v9 = a4;
  v10 = a3;
  v42 = 0LL;
  Entry = 0LL;
  v44.QuadPart = 0LL;
  v47 = 0;
  v41 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v12[3] = v48;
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
    v41 = 1;
    BlockListHead = (_QWORD **)VIDMM_PROCESS_HEAP::GetBlockListHead(a1, v9, v23);
    v46 = BlockListHead;
    v26 = *BlockListHead;
    while ( v26 != BlockListHead )
    {
      v20 = (struct _VIDMM_PROCESS_HEAP_BLOCK *)(v26 - 1);
      v27 = (VIDMM_LINEAR_POOL *)v26[8];
      v26 = (_QWORD *)*v26;
      v42 = v20;
      v28 = (int)VIDMM_LINEAR_POOL::Allocate(v27, v48, v10, 1, 0LL, 0LL, 0, 0, 0LL, &v44, &Entry) < 0;
      BlockListHead = v46;
      if ( !v28 )
      {
        goto LABEL_22;
      }
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v25);
      WdLogGlobalForLineNumber = 706;
    }
    v15 = VIDMM_PROCESS_HEAP::AllocateBlock(a1, (struct VIDMM_HEAP_ALLOC *)v48, v10, v9, &v42, a8);
    if ( v15 < 0 )
    {
      goto LABEL_6;
    }
    v20 = v42;
    v47 = 1;
    v15 = VIDMM_LINEAR_POOL::Allocate(*((VIDMM_LINEAR_POOL **)v42 + 9), v48, v10, 1, 0LL, 0LL, 0, 0, 0LL, &v44, &Entry);
    if ( v15 < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v25);
        WdLogGlobalForLineNumber = 739;
      }
      goto LABEL_7;
    }
LABEL_22:
    v29 = v44;
    if ( !*((_QWORD *)v20 + 7) && !*((_QWORD *)v20 + 11) )
    {
      v30 = *((_DWORD *)v20 + 20);
      v43 = v44.QuadPart + *((_QWORD *)v20 + 4);
      v31 = *((_DWORD *)v20 + 12);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v33 = 8392704;
      v34 = 4096;
      v35 = *(__int64 (__fastcall **)(__int64, LONGLONG *, _QWORD, unsigned __int64 *, int, int))VirtualMemoryInterface;
      if ( v30 != 2 )
      {
        v34 = 8392704;
      }
      if ( !a8 )
      {
        v33 = v34;
      }
      v15 = v35(-1LL, &v43, 0LL, &v48, v33, v31);
      if ( v15 < 0 )
      {
        v43 = 0LL;
        _InterlockedIncrement(&dword_14008275C);
        WdLogSingleEntry0(6LL);
        v18 = 774LL;
        v19 = L"Failed to commit reserved virtual address range from block.\n";
        goto LABEL_5;
      }
      v9 = v49;
    }
    if ( g_IsInternalReleaseOrDbg )
    {
      v36 = (_QWORD *)WdLogNewEntry5_WdTrace(v25);
      v36[4] = v44.HighPart;
      v36[5] = v29.LowPart;
      v36[3] = v20;
      WdLogGlobalForLineNumber = 786;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) += v48;
    v37 = *(_QWORD **)(a1 + 8);
    if ( v9 == 1 )
    {
      v37[20] += v48;
    }
    else if ( v9 == 2 )
    {
      v37[22] += v48;
    }
    else
    {
      v37[24] += v48;
    }
    v14->LowPart &= ~1u;
    v14[7].QuadPart = v48;
    v14[3].QuadPart = (LONGLONG)Entry;
    LOBYTE(v14[9].LowPart) = 0;
    v14[1].QuadPart = (LONGLONG)v20;
    v14[2] = v29;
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
        v40 = *((_QWORD *)v20 + 11);
      }
      else
      {
        v40 = *((_QWORD *)v20 + 4);
      }
      McTemplateK0qxxx_EtwWriteTransfer(
        v38,
        &EventCreateProcessAllocationDetails,
        v39,
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (char)v14,
        v48,
        v40);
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
    v20 = v42;
LABEL_7:
    if ( v43 )
    {
      v21 = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, LONGLONG *, unsigned __int64 *, __int64))v21 + 2))(-1LL, &v43, &v48, 0x4000LL);
    }
    if ( Entry && v20 )
    {
      VIDMM_LINEAR_POOL::Free(*((VIDMM_LINEAR_POOL **)v20 + 9), Entry);
    }
    if ( v47 == 1 )
    {
      VIDMM_PROCESS_HEAP::FreeBlock((VIDMM_PROCESS_HEAP *)a1, v20);
    }
    if ( v14 )
    {
      ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)(a1 + 64), v14);
    }
    if ( v41 )
    {
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
    }
    return (unsigned int)v15;
  }
}

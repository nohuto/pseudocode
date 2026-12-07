/*
 * XREFs of ?FreeSmallAllocation@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_ALLOC@@@Z
 * Callers:
 *     ?Free@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     ?FreeBlock@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_BLOCK@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0qxxx_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_HEAP::FreeSmallAllocation(VIDMM_PROCESS_HEAP *this, _QWORD *Entry)
{
  struct _VIDMM_PROCESS_HEAP_BLOCK **v2; // rdi
  _QWORD *v5; // rax
  __int64 v6; // r9
  void *v7; // rcx
  struct _VIDMM_PROCESS_HEAP_BLOCK **v8; // r14
  struct _VIDMM_PROCESS_HEAP_BLOCK *v9; // rax
  struct _VIDMM_PROCESS_HEAP_BLOCK **v10; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v12; // r8
  _QWORD *v13; // rcx
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v2 = (struct _VIDMM_PROCESS_HEAP_BLOCK **)(Entry + 1);
  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v5[3] = Entry[7];
    v5[4] = Entry[2];
    v5[5] = *v2;
    WdLogGlobalForLineNumber = 1022;
  }
  if ( *((_BYTE *)Entry + 72) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 21LL, (__int64)this, (__int64)Entry, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  DXGFASTMUTEX::Acquire((VIDMM_PROCESS_HEAP *)((char *)this + 16));
  v7 = (void *)Entry[4];
  v8 = v2;
  if ( v7 )
  {
    MmUnsecureVirtualMemory(v7);
    Entry[4] = 0LL;
    v8 = (struct _VIDMM_PROCESS_HEAP_BLOCK **)(Entry + 1);
  }
  v9 = *v2;
  v10 = v8;
  if ( *((_DWORD *)v9 + 6) != 1 )
  {
    if ( !*((_QWORD *)v9 + 7) )
    {
      if ( !*((_QWORD *)v9 + 11) )
      {
        v18 = Entry[2] + *((_QWORD *)v9 + 4);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, __int64 *, char *, __int64))VirtualMemoryInterface + 2))(
          -1LL,
          &v18,
          (char *)Entry + 56,
          0x4000LL);
        goto LABEL_13;
      }
      v10 = (struct _VIDMM_PROCESS_HEAP_BLOCK **)(Entry + 1);
    }
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(VIDMM_PROCESS_HEAP *, _QWORD *, __int64, __int64))(*(_QWORD *)this + 112LL))(
      this,
      Entry,
      4LL,
      v6);
  }
LABEL_13:
  VIDMM_LINEAR_POOL::Free(*((VIDMM_LINEAR_POOL **)*v8 + 9), (_QWORD *)Entry[3]);
  *(_QWORD *)(*((_QWORD *)this + 1) + 136LL) -= Entry[7];
  v13 = (_QWORD *)*((_QWORD *)this + 1);
  v14 = *((_DWORD *)*v8 + 20);
  v15 = Entry[7];
  if ( v14 == 1 )
  {
    v13[20] -= v15;
  }
  else if ( v14 == 2 )
  {
    v13[22] -= v15;
  }
  else
  {
    v13[24] -= v15;
  }
  --*(_DWORD *)(Entry[1] + 24LL);
  if ( (byte_140082201 & 0x10) != 0 )
  {
    v16 = (__int64)*v10;
    if ( (unsigned int)(*((_DWORD *)*v10 + 20) - 3) > 3 )
    {
      v17 = *(_QWORD *)(v16 + 32);
    }
    else
    {
      v17 = *(_QWORD *)(v16 + 88);
    }
    McTemplateK0qxxx_EtwWriteTransfer(
      v16,
      &EventDestroyProcessAllocationDetails,
      v12,
      *(_DWORD *)(*((_QWORD *)this + 1) + 8LL),
      (char)Entry,
      Entry[7],
      v17);
    v10 = (struct _VIDMM_PROCESS_HEAP_BLOCK **)(Entry + 1);
  }
  if ( !*((_DWORD *)*v10 + 6) )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v13) + 24) = *v10;
      WdLogGlobalForLineNumber = 1135;
    }
    VIDMM_PROCESS_HEAP::FreeBlock(this, *v10);
  }
  ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)((char *)this + 64), Entry);
  DXGFASTMUTEX::Release((VIDMM_PROCESS_HEAP *)((char *)this + 16));
}

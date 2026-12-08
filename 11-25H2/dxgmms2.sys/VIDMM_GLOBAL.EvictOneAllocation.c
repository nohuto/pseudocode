/*
 * XREFs of ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callers:
 *     ?EvictPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@_KEE@Z
 *     ?EvictPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?UnpinOneAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_ALLOC@@W4VIDMM_UNPIN_ACTION@@_N@Z
 * Callees:
 *     ?EvictResources@VIDMM_PHYSICAL_ADAPTER@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC@@EEEPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::EvictOneAllocation(VIDMM_GLOBAL *this, __int64 **a2, __int64 a3)
{
  char v3; // si
  VIDMM_GLOBAL *v5; // rbp
  __int64 v6; // rdi
  struct VIDMM_PHYSICAL_ALLOC *v7; // r14
  int v8; // eax
  __int64 **v9; // rax
  __int64 *v10; // rdx

  v3 = a3;
  v5 = this;
  v6 = **a2;
  v7 = *(struct VIDMM_PHYSICAL_ALLOC **)v6;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 16481;
  }
  v8 = *((_DWORD *)a2 + 7) & 3;
  if ( v8 == 2 )
  {
    VIDMM_GLOBAL::NotifyAllocationEviction(v5, a2, v3);
  }
  else if ( v8 == 1 )
  {
    v9 = a2 + 7;
    v10 = a2[7];
    if ( (__int64 **)v10[1] != a2 + 7 || (this = (VIDMM_GLOBAL *)a2[8], *(__int64 ***)this != v9) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)this = v10;
    v10[1] = (__int64)this;
    *((_DWORD *)a2 + 7) &= 0xFFFFFFFC;
    a2[8] = 0LL;
    *v9 = 0LL;
  }
  if ( !v3 || (this = (VIDMM_GLOBAL *)a2[1][1], (*((_DWORD *)this + 28) & 2) != 0) )
  {
    if ( *(_DWORD *)(v6 + 72) == 1 )
    {
      VIDMM_PHYSICAL_ADAPTER::EvictResources(
        *(ADAPTER_RENDER ****)(*((_QWORD *)v5 + 5029) + 8LL * (*(_DWORD *)(v6 + 24) & 0x3F)),
        v7,
        1u,
        0,
        0,
        0LL);
    }
  }
  if ( (byte_140082201 & 1) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer((__int64)this, &EventEvictAllocation, a3, v6);
  }
}

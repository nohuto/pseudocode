/*
 * XREFs of ?ResetUndo@VIDMM_PROCESS_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetAllocationInfo@VIDMM_PROCESS_HEAP@@AEAAJPEAU_VIDMM_PROCESS_HEAP_ALLOC@@PEA_KPEAPEAXPEAKPEAH@Z
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::ResetUndo(
        VIDMM_PROCESS_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  int AllocationInfo; // ebx
  __int64 v11; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v13; // eax
  unsigned int v15; // [rsp+70h] [rbp+28h] BYREF
  int v16; // [rsp+78h] [rbp+30h] BYREF
  unsigned __int64 v17; // [rsp+80h] [rbp+38h] BYREF
  void *v18; // [rsp+88h] [rbp+40h] BYREF

  v4 = (__int64 *)*((_QWORD *)this + 1);
  v18 = 0LL;
  v17 = 0LL;
  v15 = 0;
  v7 = *v4;
  v16 = 0;
  if ( PsGetCurrentProcess(this, a2, a3, a4) != v7 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = a2;
    WdLogGlobalForLineNumber = 1405;
  }
  AllocationInfo = VIDMM_PROCESS_HEAP::GetAllocationInfo((unsigned __int64)this, a2, &v17, &v18, &v15, &v16);
  if ( AllocationInfo >= 0 )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v13 = (*(__int64 (__fastcall **)(__int64, void **, _QWORD, unsigned __int64 *, int, unsigned int))VirtualMemoryInterface)(
            -1LL,
            &v18,
            0LL,
            &v17,
            0x1000000,
            v15);
    AllocationInfo = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(4LL, v13);
      WdLogGlobalForLineNumber = 1420;
    }
  }
  if ( AllocationInfo == -1071775472 && (byte_140082241 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"h", v11, 18);
  }
  if ( v16 )
  {
    (*(void (__fastcall **)(VIDMM_PROCESS_HEAP *, struct VIDMM_HEAP_ALLOC *))(*(_QWORD *)this + 64LL))(this, a2);
  }
  return (unsigned int)AllocationInfo;
}

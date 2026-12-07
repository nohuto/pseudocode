/*
 * XREFs of ?UnmapViewOfAllocation@VIDMM_PROCESS_HEAP@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_HEAP::UnmapViewOfAllocation(
        VIDMM_PROCESS_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  void *v11; // rsi
  void *v12; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v14; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v16; // rcx
  __int64 v17; // r8

  v5 = **((_QWORD **)this + 1);
  if ( PsGetCurrentProcess(this, a2, a3, a4) != v5 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  v10 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a2 & 2) != 0 )
  {
    v11 = (void *)*((_QWORD *)a2 + 11);
    if ( (v10 & 1) != 0 )
    {
      v12 = (void *)*((_QWORD *)a2 + 4);
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v7, v6, v8, v9);
      VidMmUnmapViewAsync(CurrentProcess, v12, v11);
    }
    else
    {
      v14 = PsGetCurrentProcess(v7, v6, v8, v9);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, void *))VirtualMemoryInterface + 4))(v14, v11);
    }
    *(_DWORD *)a2 &= ~2u;
LABEL_13:
    *((_QWORD *)a2 + 11) = 0LL;
    return;
  }
  if ( (v10 & 4) != 0 )
  {
    if ( (v10 & 1) != 0 )
    {
      VidMmUnmapViewAsync(0LL, *((PVOID *)a2 + 4), *((void **)a2 + 11));
    }
    else
    {
      MmUnmapViewInSystemSpace(*((PVOID *)a2 + 11));
    }
    *(_DWORD *)a2 &= ~4u;
    goto LABEL_13;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 2481;
  DxgkLogInternalTriageEvent(
    v16,
    0x40000LL,
    v17,
    (__int64)L"Unmapping allocation which hasn't been mapped",
    2481LL,
    0LL,
    0LL,
    0LL);
}

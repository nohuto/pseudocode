/*
 * XREFs of ?UncommitLocalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 * Callers:
 *     ?CloseLocalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@H@Z
 *     ?DecommitGlobalAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?Free@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::UncommitLocalBackingStore(VIDMM_GLOBAL *this, struct VIDMM_LOCAL_ALLOC *a2, char a3)
{
  __int64 v3; // r15
  __int64 v5; // rdi
  int v8; // edx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  VIDMM_RECYCLE_HEAP_MGR *v12; // rcx
  _LOOKASIDE_LIST_EX *v13; // rdx
  void (__fastcall *v14)(VIDMM_RECYCLE_HEAP_MGR *, _LOOKASIDE_LIST_EX *); // rax
  VIDMM_PROCESS *v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v21; // rax
  int v22; // eax
  struct _KAPC_STATE v23; // [rsp+50h] [rbp-68h] BYREF
  __int64 v24; // [rsp+80h] [rbp-38h]

  v3 = *((_QWORD *)a2 + 1);
  v5 = *(_QWORD *)a2;
  v24 = v3;
  VIDMM_PROCESS::SafeAttach((PRKPROCESS *)v3, &v23);
  v8 = *(_DWORD *)(v5 + 28);
  if ( (v8 & 0x4000) == 0
    && ((v8 & 0x88000) != 0x88000 || (v21 = *(_QWORD *)(v3 + 32)) == 0 || (*(_DWORD *)(v21 + 408) & 0x100) == 0)
    && (v8 & 0x800) == 0
    && ((v8 & 0x80000) != 0 || (**(_DWORD **)(v5 + 416) & 0x40000) != 0) )
  {
    if ( a3 )
    {
      v18 = *((_QWORD *)a2 + 2);
      if ( v18 )
      {
        CurrentProcess = PsGetCurrentProcess();
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(__int64, __int64))VirtualMemoryInterface + 4))(CurrentProcess, v18);
      }
    }
  }
  v9 = *(_DWORD *)(v5 + 28);
  v10 = **(_DWORD **)(v5 + 416);
  if ( (v9 & 0x80000) != 0 )
  {
    if ( (v10 & 0x400000) == 0 && *((_QWORD *)a2 + 11) )
    {
      v16 = PsGetCurrentProcess();
      WdLogSingleEntry2(4LL, *((_QWORD *)a2 + 11), v16);
      v17 = *((_QWORD *)a2 + 11);
      WdLogGlobalForLineNumber = 28040;
      ObCloseHandle((HANDLE)v17, (v17 & 0xFFFFFFFF80000000uLL) == 0);
      *((_QWORD *)a2 + 11) = 0LL;
    }
  }
  else if ( (v10 & 8) == 0 && (v10 & 0x20000) == 0 && (v10 & 0x10) == 0 && (v10 & 0x20) == 0 )
  {
    v11 = *(_QWORD *)(v5 + 248);
    if ( v11 )
    {
      if ( a3 )
      {
        if ( (v9 & 0x200000) != 0 && (*(_BYTE *)(v5 + 36) & 1) != 0 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD, VIDMM_GLOBAL *, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))(**(_QWORD **)(v5 + 240) + 48LL))(
                  *(_QWORD *)(v5 + 240),
                  this,
                  v11,
                  3LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0);
          if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741558 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v22, 0LL);
            WdLogGlobalForLineNumber = 195;
          }
          *(_BYTE *)(v5 + 36) &= ~1u;
        }
        v12 = *(VIDMM_RECYCLE_HEAP_MGR **)(v5 + 240);
        v13 = *(_LOOKASIDE_LIST_EX **)(v5 + 248);
        v14 = *(void (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, _LOOKASIDE_LIST_EX *))(*(_QWORD *)v12 + 24LL);
        if ( v14 == VIDMM_RECYCLE_HEAP_MGR::Free )
        {
          VIDMM_RECYCLE_HEAP_MGR::Free(v12, v13);
        }
        else
        {
          v14(v12, v13);
        }
        *(_QWORD *)(v5 + 248) = 0LL;
      }
    }
  }
  v15 = (VIDMM_PROCESS *)(304LL * (*(_WORD *)(v5 + 24) & 0x3F));
  _InterlockedAdd64(
    (volatile signed __int64 *)((char *)v15
                              + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 16)
                                                      + 8LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL))
                                          + 16LL)
                              + 232),
    -*(_QWORD *)(*(_QWORD *)v5 + 16LL));
  *((_QWORD *)a2 + 2) = 0LL;
  VIDMM_PROCESS::SafeDetach(v15, &v23);
}

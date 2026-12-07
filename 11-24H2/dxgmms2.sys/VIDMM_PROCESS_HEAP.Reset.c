/*
 * XREFs of ?Reset@VIDMM_PROCESS_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@W4VIDMM_PAGE_PRIORITY@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetAllocationInfo@VIDMM_PROCESS_HEAP@@AEAAJPEAU_VIDMM_PROCESS_HEAP_ALLOC@@PEA_KPEAPEAXPEAKPEAH@Z
 *     ?VidMmiSetPriorityForMemoryPages@@YAXPEAX_KW4VIDMM_PAGE_PRIORITY@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::Reset(_QWORD *a1, struct _VIDMM_PROCESS_HEAP_ALLOC *a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rax
  char v5; // r15
  int v6; // r12d
  __int64 v9; // rbx
  __int64 v10; // rcx
  int AllocationInfo; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r14d
  unsigned int v15; // ebx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v17; // eax
  __int64 v19; // r15
  _QWORD *v20; // rax
  void *v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp-10h] BYREF
  ULONG_PTR NumberOfBytesToUnlock; // [rsp+58h] [rbp-8h] BYREF
  int v25; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+38h] BYREF

  v4 = (__int64 *)a1[1];
  v5 = a4;
  v21 = 0LL;
  v6 = a3;
  v22 = 0LL;
  v26 = 0;
  v9 = *v4;
  v25 = 0;
  if ( PsGetCurrentProcess(a1, a2, a3, a4) != v9 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = a2;
    WdLogGlobalForLineNumber = 1311;
  }
  AllocationInfo = VIDMM_PROCESS_HEAP::GetAllocationInfo((unsigned __int64)a1, a2, &v22, &v21, &v26, &v25);
  v14 = v25;
  v15 = AllocationInfo;
  if ( AllocationInfo < 0 )
  {
    goto LABEL_8;
  }
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  v17 = (*(__int64 (__fastcall **)(__int64, void **, _QWORD, unsigned __int64 *, int, unsigned int))VirtualMemoryInterface)(
          -1LL,
          &v21,
          0LL,
          &v22,
          0x80000,
          v26);
  v15 = v17;
  if ( v17 < 0 )
  {
    WdLogSingleEntry1(2LL, v17);
    WdLogGlobalForLineNumber = 1326;
LABEL_8:
    if ( v15 == -1071775472 && (byte_140082241 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, (const EVENT_DESCRIPTOR *)"h", v13, 18);
    }
    goto LABEL_11;
  }
  VidMmiSetPriorityForMemoryPages(v21, v22, v6);
  if ( v5 )
  {
    if ( v14 )
    {
      goto LABEL_12;
    }
    BaseAddress = v21;
    NumberOfBytesToUnlock = v22;
    v19 = ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &NumberOfBytesToUnlock, 1u);
    if ( g_IsInternalReleaseOrDbg )
    {
      v20 = (_QWORD *)WdLogNewEntry5_WdTrace(*(_QWORD *)&g_IsInternalReleaseOrDbg);
      v20[3] = BaseAddress;
      v20[4] = NumberOfBytesToUnlock;
      v20[5] = v19;
      WdLogGlobalForLineNumber = 1350;
    }
  }
LABEL_11:
  if ( v14 )
  {
LABEL_12:
    (*(void (__fastcall **)(_QWORD *, struct _VIDMM_PROCESS_HEAP_ALLOC *))(*a1 + 64LL))(a1, a2);
  }
  return v15;
}

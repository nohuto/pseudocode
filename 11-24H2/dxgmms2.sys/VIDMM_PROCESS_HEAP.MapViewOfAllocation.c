/*
 * XREFs of ?MapViewOfAllocation@VIDMM_PROCESS_HEAP@@UEAAPEAXPEAUVIDMM_HEAP_ALLOC@@_K1H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
char *__fastcall VIDMM_PROCESS_HEAP::MapViewOfAllocation(
        VIDMM_PROCESS_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 *v5; // rax
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rdi
  __int64 CurrentProcess; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  char *v22; // r14
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // r8
  ULONG_PTR v28; // rax
  __int64 v29; // rbx
  NTSTATUS v30; // eax
  char *v31; // r14
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  PVOID Section; // [rsp+60h] [rbp-18h]
  __int64 v37; // [rsp+68h] [rbp-10h] BYREF
  ULONG_PTR ViewSize; // [rsp+C0h] [rbp+48h] BYREF
  PVOID MappedBase; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v40; // [rsp+D0h] [rbp+58h]
  __int64 v41; // [rsp+D8h] [rbp+60h] BYREF

  v41 = a4;
  v40 = a3;
  v5 = (__int64 *)*((_QWORD *)this + 1);
  v6 = 0LL;
  MappedBase = 0LL;
  v7 = a3;
  v9 = *v5;
  if ( PsGetCurrentProcess(this, a2, a3, a4) != v9 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  v14 = *(_DWORD *)a2;
  LODWORD(ViewSize) = 4;
  if ( (v14 & 1) != 0 )
  {
    v15 = v7;
    v12 = (void *)*((_QWORD *)a2 + 4);
    Section = v12;
    v10 = ((*((_DWORD *)a2 + 6) - 4) & 0xFFFFFFFD) != 0 ? 1028 : 4;
    LODWORD(ViewSize) = ((*((_DWORD *)a2 + 6) - 4) & 0xFFFFFFFD) != 0 ? 1028 : 4;
  }
  else
  {
    v11 = *((_QWORD *)a2 + 1);
    v15 = v7 + *((_QWORD *)a2 + 2);
    Section = *(PVOID *)(v11 + 88);
    if ( ((*(_DWORD *)(v11 + 80) - 4) & 0xFFFFFFFD) != 0 )
    {
      LODWORD(ViewSize) = 1028;
    }
  }
  v37 = v15;
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    _InterlockedIncrement(&dword_1400827C0);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2335;
    DxgkLogInternalTriageEvent(
      v16,
      262145LL,
      v17,
      (__int64)L"Fault Injection to fail creation of Allocation VA mapping.\n",
      2335LL,
      0LL,
      0LL,
      0LL);
    v18 = -1073741823;
  }
  else
  {
    v19 = v41;
    CurrentProcess = PsGetCurrentProcess(v11, v10, v12, v13);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v18 = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, _DWORD))VirtualMemoryInterface
           + 3))(
            Section,
            CurrentProcess,
            &MappedBase,
            0LL,
            v19,
            &v37,
            &v41,
            2,
            0,
            ViewSize);
    if ( v18 >= 0 )
    {
      v22 = (char *)MappedBase;
      *(_DWORD *)a2 |= 2u;
      v23 = v15 - v37;
      *((_QWORD *)a2 + 11) = v22;
      return &v22[v23];
    }
    v7 = v40;
  }
  _InterlockedIncrement(&dword_1400827C0);
  v24 = a5;
  v25 = v18;
  WdLogSingleEntry2(6LL, a5, v18);
  WdLogGlobalForLineNumber = 2381;
  DxgkLogInternalTriageEvent(
    v26,
    262145LL,
    v27,
    (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x\n",
    v24,
    v25,
    0LL,
    0LL);
  if ( a5 )
  {
    return (char *)MappedBase;
  }
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v28 = *((_QWORD *)a2 + 7);
    v29 = 0LL;
  }
  else
  {
    v29 = *((_QWORD *)a2 + 2);
    v28 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 40LL);
  }
  ViewSize = v28;
  v30 = MmMapViewInSystemSpace(Section, &MappedBase, &ViewSize);
  if ( v30 < 0 )
  {
    _InterlockedIncrement(&dword_1400827C0);
    v32 = v30;
    WdLogSingleEntry1(6LL, v30);
    WdLogGlobalForLineNumber = 2431;
    DxgkLogInternalTriageEvent(
      v33,
      262145LL,
      v34,
      (__int64)L"Failed creation of Allocation VA mapping. Status = 0x%I64x\n",
      v32,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v31 = (char *)MappedBase;
    *(_DWORD *)a2 |= 4u;
    *((_QWORD *)a2 + 11) = v31;
    return &v31[v29 + v7];
  }
  return (char *)v6;
}

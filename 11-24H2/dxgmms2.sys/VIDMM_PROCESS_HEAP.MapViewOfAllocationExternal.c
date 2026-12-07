/*
 * XREFs of ?MapViewOfAllocationExternal@VIDMM_PROCESS_HEAP@@UEAAPEAXPEAUVIDMM_HEAP_ALLOC@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::MapViewOfAllocationExternal(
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
  __int64 v10; // rbx
  __int64 v11; // r14
  int v12; // ebp
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rdi
  __int64 CurrentProcess; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v24; // [rsp+90h] [rbp+8h] BYREF
  __int64 v25; // [rsp+98h] [rbp+10h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+18h] BYREF

  v26 = a3;
  v24 = 0LL;
  v5 = **((_QWORD **)this + 1);
  if ( PsGetCurrentProcess(this, a2, a3, a4) != v5 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v10 = 0LL;
    v11 = *((_QWORD *)a2 + 4);
    v12 = ((*((_DWORD *)a2 + 6) - 4) & 0xFFFFFFFD) != 0 ? 1028 : 4;
  }
  else
  {
    v13 = *((_QWORD *)a2 + 1);
    v12 = 4;
    v10 = *((_QWORD *)a2 + 2);
    v11 = *(_QWORD *)(v13 + 88);
    if ( ((*(_DWORD *)(v13 + 80) - 4) & 0xFFFFFFFD) != 0 )
    {
      v12 = 1028;
    }
  }
  v25 = v10;
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    _InterlockedIncrement(&dword_1400827C0);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2550;
    DxgkLogInternalTriageEvent(
      v14,
      262145LL,
      v15,
      (__int64)L"Fault Injection to fail creation of Allocation VA mapping.\n",
      2550LL,
      0LL,
      0LL,
      0LL);
    v16 = -1073741823;
LABEL_9:
    _InterlockedIncrement(&dword_1400827C0);
    v17 = v16;
    WdLogSingleEntry1(6LL, v16);
    WdLogGlobalForLineNumber = 2574;
    DxgkLogInternalTriageEvent(
      v18,
      262145LL,
      v19,
      (__int64)L"Failed creation of Allocation VA mapping. Status = 0x%I64x\n",
      v17,
      0LL,
      0LL,
      0LL);
    return v24;
  }
  v21 = v26;
  CurrentProcess = PsGetCurrentProcess(v7, v6, v8, v9);
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  v16 = (*((__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
         + 3))(
          v11,
          CurrentProcess,
          &v24,
          0LL,
          v21,
          &v25,
          &v26,
          2,
          0,
          v12);
  if ( v16 < 0 )
  {
    goto LABEL_9;
  }
  return v10 - v25 + v24;
}

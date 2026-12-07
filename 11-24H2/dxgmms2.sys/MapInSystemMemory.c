/*
 * XREFs of MapInSystemMemory
 * Callers:
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 *     ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     LockParavirtualizedAllocationOnHost
 */

__int64 __fastcall MapInSystemMemory(struct VIDMM_GLOBAL_ALLOC **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned int v5; // ebp
  int v6; // ebx
  int v7; // eax
  __int64 v8; // r8
  int v10; // r15d
  _QWORD *v11; // r12
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 CurrentProcess; // rax
  __int64 v26; // rsi
  __int64 v27; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v29; // [rsp+90h] [rbp+8h] BYREF
  __int64 v30; // [rsp+98h] [rbp+10h] BYREF

  v4 = (__int64)*a1;
  v5 = 0;
  v6 = 0;
  v7 = *((_DWORD *)*a1 + 7);
  v8 = *(_QWORD *)*a1;
  if ( (v7 & 0x4000) != 0 )
  {
    return (unsigned int)LockParavirtualizedAllocationOnHost(a1);
  }
  if ( (v7 & 0x80u) != 0 )
  {
    return v5;
  }
  v10 = **(_DWORD **)(v4 + 416);
  if ( (v10 & 0x40000) == 0 )
  {
    return (unsigned int)-1073741823;
  }
  v11 = a1 + 2;
  if ( (v10 & 0x20000000) != 0 )
  {
    v29 = *(_QWORD *)(v8 + 16);
    v24 = v29;
    v30 = 0LL;
    CurrentProcess = PsGetCurrentProcess(a1, a2, v8, a4);
    v26 = *(_QWORD *)(v4 + 224);
    v27 = CurrentProcess;
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v6 = (*((__int64 (__fastcall **)(__int64, __int64, _QWORD *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, unsigned int))VirtualMemoryInterface
          + 3))(
           v26,
           v27,
           v11,
           0LL,
           v24,
           &v30,
           &v29,
           2,
           0,
           ~((_WORD)v10 << 8) & 0x400 | 4u);
  }
  else
  {
    *v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v4 + 240) + 72LL))(
             *(_QWORD *)(v4 + 240),
             *(_QWORD *)(v4 + 248),
             *(_QWORD *)(v8 + 16));
  }
  if ( *v11 )
  {
    return v5;
  }
  _InterlockedIncrement(&dword_1400827C0);
  v16 = PsGetCurrentProcess(v13, v12, v14, v15);
  WdLogSingleEntry3(6LL, v4, v16, v6);
  WdLogGlobalForLineNumber = 22192;
  v21 = PsGetCurrentProcess(v18, v17, v19, v20);
  DxgkLogInternalTriageEvent(
    v22,
    262145LL,
    v23,
    (__int64)L"Failed to map a view of allocation (0x%p) section inside process 0x%p, Status=0x%08X",
    v4,
    v21,
    v6,
    0LL);
  return 3221225495LL;
}

/*
 * XREFs of ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 * Callers:
 *     ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?LockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?UnlockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?UnlockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@E@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

char *__fastcall VidMmMapViewOfAllocation(
        struct VIDMM_LOCAL_ALLOC *a1,
        LARGE_INTEGER a2,
        ULONG_PTR a3,
        void **a4,
        int a5)
{
  __int64 v5; // r12
  char *v6; // r14
  struct VIDMM_LOCAL_ALLOC *QuadPart; // rsi
  __int64 v9; // rdx
  _DWORD *v10; // rbx
  int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 CurrentProcess; // rax
  __int64 v15; // rsi
  __int64 v16; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v18; // eax
  char *v19; // r14
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // r8
  NTSTATUS v29; // eax
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  void *v33; // rcx
  NTSTATUS v34; // eax
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r8
  PVOID MappedBase; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp-9h] BYREF
  __int64 v40; // [rsp+78h] [rbp-1h] BYREF
  int v41; // [rsp+80h] [rbp+7h] BYREF
  __int64 v42; // [rsp+88h] [rbp+Fh]
  char v43; // [rsp+90h] [rbp+17h]
  LARGE_INTEGER SectionOffset; // [rsp+D8h] [rbp+5Fh] BYREF
  ULONG_PTR v45; // [rsp+E8h] [rbp+6Fh] BYREF
  void **v46; // [rsp+F0h] [rbp+77h]

  v46 = a4;
  v45 = a3;
  SectionOffset.QuadPart = (LONGLONG)a1;
  v5 = *(_QWORD *)a1;
  v6 = 0LL;
  *a4 = 0LL;
  MappedBase = 0LL;
  QuadPart = a1;
  v9 = *(unsigned int *)(v5 + 24);
  v10 = (_DWORD *)(v5 + 28);
  if ( (v9 & 0x100) != 0 && (*v10 & 0x80u) != 0 )
  {
    v19 = (char *)*((_QWORD *)a1 + 2);
    return &v19[a2.QuadPart];
  }
  v11 = **(_DWORD **)(v5 + 416);
  if ( (v11 & 0x20008) != 0 )
  {
    if ( a5 )
    {
      return v6;
    }
    v19 = *(char **)(v5 + 232);
    return &v19[a2.QuadPart];
  }
  if ( (*(_BYTE *)(v5 + 32) & 4) != 0 || (*(_DWORD *)(v5 + 24) & 0x100) != 0 )
  {
    v33 = *(void **)(v5 + 224);
    SectionOffset = a2;
    v34 = MmMapViewInSystemSpaceEx(v33, (PVOID *)(v5 + 232), &v45, &SectionOffset, 0LL);
    if ( v34 < 0 )
    {
      _InterlockedIncrement(&dword_140082780);
      v35 = v34;
      WdLogSingleEntry2(6LL, v5, v34);
      WdLogGlobalForLineNumber = 585;
      DxgkLogInternalTriageEvent(
        v36,
        262145LL,
        v37,
        (__int64)L"Failed to map the allocation view to the user space. GlobalAlloc: 0x%I64x Status: 0x%I64x\n",
        v5,
        v35,
        0LL,
        0LL);
    }
    else
    {
      MappedBase = (PVOID)(*(_QWORD *)(v5 + 232) + a2.QuadPart - SectionOffset.QuadPart);
      *v10 |= 0x2000000u;
    }
    return (char *)MappedBase;
  }
  LOBYTE(a1) = (v11 & 0x30) == 0;
  if ( ((unsigned __int8)a1 & (*(_BYTE *)v10 >= 0)) != 0 )
  {
    if ( (v11 & 0x20000000) != 0 )
    {
      v12 = *(_QWORD *)v5;
      ViewSize = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
      if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
      {
        _InterlockedIncrement(&dword_140082780);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 614;
        DxgkLogInternalTriageEvent(
          v23,
          262145LL,
          v24,
          (__int64)L"Fault Injection to fail creation of Allocation VA mapping.\n",
          614LL,
          0LL,
          0LL,
          0LL);
        v18 = -1073741823;
      }
      else
      {
        v40 = 0LL;
        v13 = *(_QWORD *)(v12 + 16);
        CurrentProcess = PsGetCurrentProcess(a1, v9, a3, a4);
        v15 = *(_QWORD *)(v5 + 224);
        v16 = CurrentProcess;
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v18 = (*((__int64 (__fastcall **)(__int64, __int64, PVOID *, _QWORD, __int64, __int64 *, ULONG_PTR *, int, _DWORD, unsigned int))VirtualMemoryInterface
               + 3))(
                v15,
                v16,
                &MappedBase,
                0LL,
                v13,
                &v40,
                &ViewSize,
                2,
                0,
                ~((_WORD)v11 << 8) & 0x400 | 4u);
        if ( v18 >= 0 )
        {
LABEL_8:
          v19 = (char *)MappedBase;
          *v46 = MappedBase;
          return &v19[a2.QuadPart];
        }
        QuadPart = (struct VIDMM_LOCAL_ALLOC *)SectionOffset.QuadPart;
      }
      _InterlockedIncrement(&dword_140082780);
      v25 = a5;
      v26 = v18;
      WdLogSingleEntry2(6LL, a5, v18);
      WdLogGlobalForLineNumber = 636;
      DxgkLogInternalTriageEvent(
        v27,
        262145LL,
        v28,
        (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x\n",
        v25,
        v26,
        0LL,
        0LL);
      if ( !a5 )
      {
        v29 = MmMapViewInSystemSpace(*(PVOID *)(v5 + 224), &MappedBase, &ViewSize);
        if ( v29 >= 0 )
        {
          *((_BYTE *)QuadPart + 24) |= 4u;
          goto LABEL_8;
        }
        _InterlockedIncrement(&dword_140082780);
        v30 = v29;
        WdLogSingleEntry1(6LL, v29);
        WdLogGlobalForLineNumber = 651;
        DxgkLogInternalTriageEvent(
          v31,
          262145LL,
          v32,
          (__int64)L"Failed to map the allocation view to the system space. Status: 0x%I64x\n",
          v30,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v41 = -1;
      v42 = 0LL;
      if ( (qword_140082010 & 2) != 0 )
      {
        v43 = 1;
        v41 = 8002;
        if ( (byte_140082202 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 8002);
        }
      }
      else
      {
        v43 = 0;
      }
      DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v41, 8002LL);
      MappedBase = (PVOID)(*(__int64 (__fastcall **)(_QWORD, _QWORD, LARGE_INTEGER, ULONG_PTR, int))(**(_QWORD **)(v5 + 240) + 56LL))(
                            *(_QWORD *)(v5 + 240),
                            *(_QWORD *)(v5 + 248),
                            a2,
                            v45,
                            a5);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
      if ( v43 && (byte_140082202 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v41);
      }
    }
    return (char *)MappedBase;
  }
  if ( !a5 || (v11 & 0x20) == 0 )
  {
    v19 = (char *)*((_QWORD *)QuadPart + 2);
    return &v19[a2.QuadPart];
  }
  return v6;
}

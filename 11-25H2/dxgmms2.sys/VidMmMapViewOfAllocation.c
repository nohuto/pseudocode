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
  __int64 v6; // r14
  struct VIDMM_LOCAL_ALLOC *QuadPart; // rsi
  _DWORD *v9; // rbx
  int v10; // r13d
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 CurrentProcess; // rax
  __int64 v14; // rsi
  __int64 v15; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v17; // eax
  char *v18; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rbx
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // r8
  NTSTATUS v28; // eax
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r8
  void *v32; // rcx
  NTSTATUS v33; // eax
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // r8
  PVOID MappedBase; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR ViewSize; // [rsp+70h] [rbp-9h] BYREF
  __int64 v39; // [rsp+78h] [rbp-1h] BYREF
  int v40; // [rsp+80h] [rbp+7h] BYREF
  __int64 v41; // [rsp+88h] [rbp+Fh]
  char v42; // [rsp+90h] [rbp+17h]
  LARGE_INTEGER SectionOffset; // [rsp+D8h] [rbp+5Fh] BYREF
  ULONG_PTR v44; // [rsp+E8h] [rbp+6Fh] BYREF
  void **v45; // [rsp+F0h] [rbp+77h]

  v45 = a4;
  v44 = a3;
  SectionOffset.QuadPart = (LONGLONG)a1;
  v5 = *(_QWORD *)a1;
  v6 = 0LL;
  *a4 = 0LL;
  MappedBase = 0LL;
  QuadPart = a1;
  v9 = (_DWORD *)(v5 + 28);
  if ( (*(_DWORD *)(v5 + 24) & 0x100) != 0 && (*v9 & 0x80u) != 0 )
  {
    v18 = (char *)*((_QWORD *)a1 + 2);
    return &v18[a2.QuadPart];
  }
  v10 = **(_DWORD **)(v5 + 416);
  if ( (v10 & 0x20008) != 0 )
  {
    if ( a5 )
    {
      return (char *)v6;
    }
    v18 = *(char **)(v5 + 232);
    return &v18[a2.QuadPart];
  }
  if ( (*(_BYTE *)(v5 + 32) & 4) != 0 || (*(_DWORD *)(v5 + 24) & 0x100) != 0 )
  {
    v32 = *(void **)(v5 + 224);
    SectionOffset = a2;
    v33 = MmMapViewInSystemSpaceEx(v32, (PVOID *)(v5 + 232), &v44, &SectionOffset, 0LL);
    if ( v33 < 0 )
    {
      _InterlockedIncrement(&dword_140082780);
      v34 = v33;
      WdLogSingleEntry2(6LL, v5, v33);
      WdLogGlobalForLineNumber = 585;
      DxgkLogInternalTriageEvent(
        v35,
        262145LL,
        v36,
        (__int64)L"Failed to map the allocation view to the user space. GlobalAlloc: 0x%I64x Status: 0x%I64x\n",
        v5,
        v34,
        0LL,
        0LL);
    }
    else
    {
      MappedBase = (PVOID)(*(_QWORD *)(v5 + 232) + a2.QuadPart - SectionOffset.QuadPart);
      *v9 |= 0x2000000u;
    }
    return (char *)MappedBase;
  }
  LOBYTE(a1) = (v10 & 0x30) == 0;
  if ( ((unsigned __int8)a1 & (*(_BYTE *)v9 >= 0)) != 0 )
  {
    if ( (v10 & 0x20000000) != 0 )
    {
      v11 = *(_QWORD *)v5;
      ViewSize = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
      if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
      {
        _InterlockedIncrement(&dword_140082780);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 614;
        DxgkLogInternalTriageEvent(
          v22,
          262145LL,
          v23,
          (__int64)L"Fault Injection to fail creation of Allocation VA mapping.\n",
          614LL,
          0LL,
          0LL,
          0LL);
        v17 = -1073741823;
      }
      else
      {
        v39 = 0LL;
        v12 = *(_QWORD *)(v11 + 16);
        CurrentProcess = PsGetCurrentProcess();
        v14 = *(_QWORD *)(v5 + 224);
        v15 = CurrentProcess;
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v17 = (*((__int64 (__fastcall **)(__int64, __int64, PVOID *, _QWORD, __int64, __int64 *, ULONG_PTR *, int, _DWORD, unsigned int))VirtualMemoryInterface
               + 3))(
                v14,
                v15,
                &MappedBase,
                0LL,
                v12,
                &v39,
                &ViewSize,
                2,
                0,
                ~((_WORD)v10 << 8) & 0x400 | 4u);
        if ( v17 >= 0 )
        {
LABEL_8:
          v18 = (char *)MappedBase;
          *v45 = MappedBase;
          return &v18[a2.QuadPart];
        }
        QuadPart = (struct VIDMM_LOCAL_ALLOC *)SectionOffset.QuadPart;
      }
      _InterlockedIncrement(&dword_140082780);
      v24 = a5;
      v25 = v17;
      WdLogSingleEntry2(6LL, a5, v17);
      WdLogGlobalForLineNumber = 636;
      DxgkLogInternalTriageEvent(
        v26,
        262145LL,
        v27,
        (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x\n",
        v24,
        v25,
        0LL,
        0LL);
      if ( !a5 )
      {
        v28 = MmMapViewInSystemSpace(*(PVOID *)(v5 + 224), &MappedBase, &ViewSize);
        if ( v28 >= 0 )
        {
          *((_BYTE *)QuadPart + 24) |= 4u;
          goto LABEL_8;
        }
        _InterlockedIncrement(&dword_140082780);
        v29 = v28;
        WdLogSingleEntry1(6LL, v28);
        WdLogGlobalForLineNumber = 651;
        DxgkLogInternalTriageEvent(
          v30,
          262145LL,
          v31,
          (__int64)L"Failed to map the allocation view to the system space. Status: 0x%I64x\n",
          v29,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v40 = -1;
      v41 = 0LL;
      if ( (qword_140082010 & 2) != 0 )
      {
        v42 = 1;
        v40 = 8002;
        if ( (byte_140082202 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 8002);
        }
      }
      else
      {
        v42 = 0;
      }
      DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v40, 8002LL);
      MappedBase = (PVOID)(*(__int64 (__fastcall **)(_QWORD, _QWORD, LARGE_INTEGER, ULONG_PTR, int))(**(_QWORD **)(v5 + 240) + 56LL))(
                            *(_QWORD *)(v5 + 240),
                            *(_QWORD *)(v5 + 248),
                            a2,
                            v44,
                            a5);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      if ( v42 && (byte_140082202 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v40);
      }
    }
    return (char *)MappedBase;
  }
  if ( !a5 || (v10 & 0x20) == 0 )
  {
    v18 = (char *)*((_QWORD *)QuadPart + 2);
    return &v18[a2.QuadPart];
  }
  return (char *)v6;
}

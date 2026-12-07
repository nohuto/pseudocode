/*
 * XREFs of ?Rotate@VIDMM_PROCESS_HEAP@@UEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_HEAP_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ33PEAX@Z5TVIDMM_ROTATE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordRotation@VIDMM_GLOBAL@@SAXPEAU_EPROCESS@@PEAX_KPEAU_MDL@@W4_MM_ROTATE_DIRECTION@@J@Z
 *     ?SetMemoryRefreshIdle@VIDMM_GLOBAL@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::Rotate(
        __int64 a1,
        VIDMM_GLOBAL *a2,
        __int64 a3,
        int a4,
        _MDL *NewMdl,
        SIZE_T Size,
        NTSTATUS (__cdecl *CopyFunction)(PMDL DestinationMdl, PMDL SourceMdl, PVOID Context),
        PVOID Context,
        char a9)
{
  __int64 v9; // rdi
  __int64 v10; // r14
  VIDMM_GLOBAL *v11; // r13
  NTSTATUS v13; // esi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  bool v25; // zf
  char *v26; // rbx
  ULONG_PTR v27; // r15
  HANDLE v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  _MDL *v34; // r12
  ULONG_PTR v35; // rdi
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  NTSTATUS v42; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  char v45; // al
  struct _EPROCESS *v46; // rax
  __int64 v47; // rcx
  __int64 CurrentProcess; // rax
  __int64 v49; // rcx
  __int64 v50; // r8
  ULONG_PTR NumberOfBytes; // [rsp+58h] [rbp-41h] BYREF
  ULONG_PTR v52; // [rsp+60h] [rbp-39h] BYREF
  LARGE_INTEGER v53; // [rsp+68h] [rbp-31h] BYREF
  LARGE_INTEGER Interval; // [rsp+70h] [rbp-29h] BYREF
  ULONG_PTR v55; // [rsp+78h] [rbp-21h] BYREF
  int v56; // [rsp+80h] [rbp-19h] BYREF
  __int64 v57; // [rsp+88h] [rbp-11h]
  char v58; // [rsp+90h] [rbp-9h]
  int v59; // [rsp+E8h] [rbp+4Fh]

  v56 = -1;
  v9 = a3;
  v10 = a4;
  v11 = a2;
  v57 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v58 = 1;
    v56 = 8005;
    if ( (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 8005);
    }
  }
  else
  {
    v58 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v56, 8005LL);
  v13 = 0;
  v14 = **(_QWORD **)(a1 + 8);
  if ( PsGetCurrentProcess(v16, v15, v17, v18) != v14 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v22 = WdLogNewEntry5_WdTrace(v19);
    *(_QWORD *)(v22 + 24) = v9;
    *(_QWORD *)(v22 + 32) = v10;
    WdLogGlobalForLineNumber = 1484;
  }
  v23 = *(_QWORD *)(v9 + 8);
  v24 = *(_DWORD *)v9 & 1;
  if ( (*(_DWORD *)v9 & 1) != 0 )
  {
    v25 = (*(_DWORD *)(v9 + 20) & 0x800000) == 0;
    v26 = *(char **)(v9 + 8);
  }
  else
  {
    v26 = (char *)(*(_QWORD *)(v9 + 16) + *(_QWORD *)(v23 + 32));
    v25 = (*(_DWORD *)(v23 + 64) & 1) == 0;
  }
  if ( v25 )
  {
    if ( (unsigned int)v10 >= 2 )
    {
      v47 = (unsigned int)(v10 - 2);
      if ( (unsigned int)v47 > 1 )
      {
        goto LABEL_60;
      }
      CurrentProcess = PsGetCurrentProcess(v47, v24, v20, v21);
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 1LL, CurrentProcess, v9, v10);
      WdLogGlobalForLineNumber = 195;
    }
    v13 = STATUS_UNSUCCESSFUL;
LABEL_60:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
    if ( v58 && (byte_140082202 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v56);
    }
    return (unsigned int)v13;
  }
  v59 = 0;
  if ( (unsigned int)v10 > 1 )
  {
    v27 = *(_QWORD *)(v9 + 64);
    goto LABEL_26;
  }
  v27 = Size;
  if ( (_DWORD)v24
    || *(_QWORD *)(v23 + 56)
    || *(_QWORD *)(v9 + 32)
    || (v28 = MmSecureVirtualMemory(v26, Size, 4u), (*(_QWORD *)(v9 + 32) = v28) != 0LL) )
  {
    if ( *((_DWORD *)v11 + 10048) != -1 )
    {
      (*((void (__fastcall **)(_QWORD))v11 + 5002))(*((_QWORD *)v11 + 5010));
    }
    v59 = 1;
LABEL_26:
    v34 = NewMdl;
    if ( (_DWORD)v10 == 2 )
    {
      v35 = v27;
      Interval.QuadPart = -10000LL;
      while ( 1 )
      {
        NumberOfBytes = v35;
        v13 = MmRotatePhysicalView(v26, &NumberOfBytes, NewMdl, MmToRegularMemory, CopyFunction, Context);
        if ( v13 != STATUS_WAS_LOCKED )
        {
          break;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1598;
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v36, (const EVENT_DESCRIPTOR *)"h", v37, 12);
        }
        v26 += NumberOfBytes;
        v35 -= NumberOfBytes;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      v11 = a2;
      VIDMM_GLOBAL::SetMemoryRefreshIdle(a2);
      v9 = a3;
    }
    else
    {
      if ( (_DWORD)v10 != 3 )
      {
        v55 = v27;
        v13 = MmRotatePhysicalView(v26, &v55, NewMdl, (MM_ROTATE_DIRECTION)v10, CopyFunction, Context);
        if ( v13 >= 0 )
        {
          goto LABEL_44;
        }
        if ( (a9 & 2) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v9 + 80), 0);
          *(_QWORD *)(v9 + 80) = 0LL;
        }
        goto LABEL_51;
      }
      v53.QuadPart = -10000LL;
      v52 = v27;
      while ( 1 )
      {
        v42 = MmRotatePhysicalView(v26, &v52, v34, MmToRegularMemoryNoCopy, CopyFunction, Context);
        v13 = v42;
        if ( (a9 & 1) == 0 || v42 != STATUS_WAS_LOCKED )
        {
          break;
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1685;
        if ( (byte_140082201 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v43, (const EVENT_DESCRIPTOR *)"h", v44, 12);
        }
        while ( MmRotatePhysicalView(v26, &v52, *(PMDL *)(v9 + 80), MmToFrameBufferNoCopy, CopyFunction, Context) < 0 )
        {
          KeDelayExecutionThread(0, 0, &v53);
        }
        KeDelayExecutionThread(0, 0, &v53);
        v34 = NewMdl;
      }
      v11 = a2;
      VIDMM_GLOBAL::SetMemoryRefreshIdle(a2);
    }
    LODWORD(v10) = a4;
    if ( v13 >= 0 )
    {
LABEL_44:
      if ( (unsigned int)v10 <= 1 )
      {
        *(_QWORD *)(v9 + 64) = v27;
        v45 = 1;
        *(_QWORD *)(v9 + 80) = v34;
      }
      else
      {
        if ( (a9 & 2) == 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v9 + 80), 0);
          *(_QWORD *)(v9 + 80) = 0LL;
        }
        v45 = 0;
      }
      *(_BYTE *)(v9 + 72) = v45;
LABEL_55:
      v46 = (struct _EPROCESS *)PsGetCurrentProcess(v39, v38, v40, v41);
      VIDMM_GLOBAL::RecordRotation(v46, v26, v27, v34, (enum _MM_ROTATE_DIRECTION)v10, v13);
      goto LABEL_60;
    }
LABEL_51:
    if ( v59 )
    {
      VIDMM_GLOBAL::SetMemoryRefreshIdle(v11);
    }
    goto LABEL_55;
  }
  _InterlockedIncrement(&dword_14008275C);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1521;
  DxgkLogInternalTriageEvent(
    v29,
    262145LL,
    v30,
    (__int64)L"Couldn't secure the virtual memory range for the allocation.\n",
    1521LL,
    0LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
  if ( v58 && (byte_140082202 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v56);
  }
  return 3221225495LL;
}

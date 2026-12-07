/*
 * XREFs of ?Allocate@VIDMM_PROCESS_HEAP@@UEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX3PEAEEE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEE@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::Allocate(
        __int64 a1,
        SIZE_T a2,
        __int64 a3,
        int a4,
        union _LARGE_INTEGER **a5,
        LONGLONG *a6,
        __int64 a7,
        _BYTE *a8,
        char a9)
{
  __int64 v10; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rbx
  union _LARGE_INTEGER **v17; // r13
  LONGLONG *v18; // rcx
  _BYTE *v19; // rbx
  SIZE_T v20; // rdx
  unsigned int SmallAllocation; // ebx
  __int64 v22; // rcx
  __int64 v23; // r8
  union _LARGE_INTEGER *v25; // rax
  union _LARGE_INTEGER *v26; // r15
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r8
  const wchar_t *v30; // r9
  int v31; // eax
  int v32; // edi
  int v33; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v34; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rax
  const wchar_t *v39; // r9
  __int64 v40; // r8
  int v41; // ecx
  NTSTATUS inserted; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  NTSTATUS v45; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // r8
  LONGLONG *v50; // rcx
  PVOID v51; // rax
  _QWORD *v52; // rcx
  PVOID v53; // r9
  PVOID v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-79h]
  __int64 NewObjecta; // [rsp+20h] [rbp-79h]
  PHANDLE Handle; // [rsp+28h] [rbp-71h]
  PHANDLE Handlea; // [rsp+28h] [rbp-71h]
  __int64 v61; // [rsp+30h] [rbp-69h]
  __int64 v62; // [rsp+38h] [rbp-61h]
  PVOID Address; // [rsp+50h] [rbp-49h] BYREF
  PVOID Object; // [rsp+58h] [rbp-41h] BYREF
  int v65; // [rsp+60h] [rbp-39h]
  int v66; // [rsp+68h] [rbp-31h] BYREF
  __int64 v67; // [rsp+70h] [rbp-29h]
  char v68; // [rsp+78h] [rbp-21h]
  HANDLE v69; // [rsp+80h] [rbp-19h] BYREF
  HANDLE v70; // [rsp+88h] [rbp-11h]
  SIZE_T v71; // [rsp+90h] [rbp-9h] BYREF
  PPAGED_LOOKASIDE_LIST Lookaside; // [rsp+98h] [rbp-1h]
  int v73; // [rsp+E0h] [rbp+47h]
  SIZE_T Size; // [rsp+E8h] [rbp+4Fh] BYREF

  Size = a2;
  v66 = -1;
  v10 = (unsigned int)a3;
  v67 = 0LL;
  if ( (qword_140082010 & 2) != 0 )
  {
    v68 = 1;
    v66 = 8004;
    if ( (byte_140082242 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 8004);
    }
  }
  else
  {
    v68 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v66, 8004LL);
  Address = 0LL;
  Object = 0LL;
  v69 = 0LL;
  v73 = 0;
  v65 = 0;
  v70 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
    v13[3] = Size;
    v13[4] = v10;
    v13[5] = a1;
    WdLogGlobalForLineNumber = 283;
  }
  v16 = **(_QWORD **)(a1 + 8);
  if ( PsGetCurrentProcess(v13, v12, v14, v15) != v16 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  v17 = a5;
  v18 = a6;
  v19 = a8;
  v20 = Size;
  *a5 = 0LL;
  *v18 = 0LL;
  *v19 = 0;
  if ( v20 < (unsigned int)dword_140082448 )
  {
    SmallAllocation = VIDMM_PROCESS_HEAP::AllocateSmallAllocation(a1, v20, v10, a4, v17, v18, v19, a9);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
    if ( v68 )
    {
      if ( (byte_140082242 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v66);
      }
    }
    return SmallAllocation;
  }
  Lookaside = (PPAGED_LOOKASIDE_LIST)(a1 + 64);
  v25 = (union _LARGE_INTEGER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(a1 + 64));
  v26 = v25;
  if ( !v25 )
  {
    LODWORD(v27) = -1073741801;
    _InterlockedIncrement(&dword_140082704);
    WdLogSingleEntry0(6LL);
    v30 = L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_ALLOC structure.\n";
    NewObjecta = 320LL;
    WdLogGlobalForLineNumber = 320;
LABEL_41:
    DxgkLogInternalTriageEvent(v28, 262145LL, v29, (__int64)v30, NewObjecta, 0LL, 0LL, 0LL);
    goto LABEL_42;
  }
  memset(v25, 0, 0x70uLL);
  switch ( a4 )
  {
    case 3:
      goto LABEL_33;
    case 4:
LABEL_32:
      v41 = 134479872;
LABEL_34:
      LODWORD(Handle) = v41;
      v71 = Size;
      LODWORD(NewObject) = 4;
      LODWORD(v27) = MmCreateSection(
                       (__int64)&Object,
                       0LL,
                       0LL,
                       (__int64)&v71,
                       (__int64)NewObject,
                       (__int64)Handle,
                       -1LL,
                       0LL);
      if ( (int)v27 < 0 )
      {
        Object = 0LL;
        _InterlockedIncrement(&dword_1400827C4);
        WdLogSingleEntry0(6LL);
        v30 = L"Couldn't allocate a backing section for a large allocation";
        WdLogGlobalForLineNumber = 358;
        NewObjecta = 358LL;
        goto LABEL_41;
      }
      ObfReferenceObject(Object);
      inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, &v69);
      v27 = inserted;
      if ( inserted < 0 )
      {
        WdLogSingleEntry2(1LL, (__int64)Object, inserted);
        WdLogGlobalForLineNumber = 378;
        DxgkLogInternalTriageEvent(
          v43,
          0x40000LL,
          v44,
          (__int64)L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p",
          (__int64)Object,
          v27,
          0LL,
          0LL);
LABEL_42:
        if ( a4 != 3 && a4 != 4 )
        {
          if ( a4 != 5 && a4 != 6 )
          {
LABEL_46:
            if ( Address )
            {
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64))VirtualMemoryInterface + 2))(
                -1LL,
                &Address,
                &Size,
                0x8000LL);
            }
LABEL_54:
            if ( v26 )
            {
              ExFreeToPagedLookasideList(Lookaside, v26);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
            if ( v68 && (byte_140082242 & 1) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v66);
            }
            return (unsigned int)v27;
          }
          if ( Address )
          {
            MmUnmapViewInSystemSpace(Address);
          }
        }
        v47 = Object;
        if ( Object )
        {
          if ( v69 )
          {
            ObCloseHandle(v69, ((unsigned __int64)v69 & 0xFFFFFFFF80000000uLL) == 0);
            v47 = Object;
          }
          ObfDereferenceObject(v47);
        }
        goto LABEL_54;
      }
      if ( (unsigned int)(a4 - 5) <= 1 )
      {
        v45 = MmMapViewInSystemSpace(Object, &Address, &Size);
        v27 = v45;
        if ( v45 < 0 )
        {
          _InterlockedIncrement(&dword_1400827C0);
          WdLogSingleEntry1(6LL, v45);
          WdLogGlobalForLineNumber = 391;
          v30 = L"Failed VA mapping. Status = 0x%I64x\n";
          NewObjecta = v27;
          goto LABEL_41;
        }
      }
      goto LABEL_60;
    case 5:
LABEL_33:
      v41 = 1208221696;
      goto LABEL_34;
    case 6:
      goto LABEL_32;
  }
  v31 = 4;
  v32 = 8400896;
  if ( a4 != 2 )
  {
    v31 = 1028;
  }
  v73 = v31;
  v33 = 12288;
  if ( a4 != 2 )
  {
    v33 = 8400896;
  }
  if ( !a9 )
  {
    v32 = v33;
  }
  v65 = v32;
  v34 = DxgkGetVirtualMemoryInterface();
  if ( (*(int (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v34)(-1LL, &Address, 0LL, &Size, v32, v73) < 0 )
  {
    v65 = 12288;
    v35 = DxgkGetVirtualMemoryInterface();
    LODWORD(v27) = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v35)(
                     -1LL,
                     &Address,
                     0LL,
                     &Size,
                     12288,
                     v73);
    if ( (int)v27 < 0 )
    {
      Address = 0LL;
      _InterlockedIncrement(&dword_14008279C);
      WdLogSingleEntry0(6LL);
      v38 = 438LL;
      v39 = L"Couldn't commit virtual memory\n";
LABEL_31:
      WdLogGlobalForLineNumber = v38;
      DxgkLogInternalTriageEvent(v36, 262145LL, v37, (__int64)v39, v38, 0LL, 0LL, 0LL);
      goto LABEL_46;
    }
  }
  v70 = MmSecureVirtualMemory(Address, Size, 4u);
  if ( !v70 )
  {
    LODWORD(v27) = -1073741801;
    _InterlockedIncrement(&dword_14008279C);
    WdLogSingleEntry0(6LL);
    v38 = 456LL;
    v39 = L"Couldn't secure the virtual memory range for the allocation.\n";
    goto LABEL_31;
  }
LABEL_60:
  v26->LowPart |= 1u;
  v50 = a6;
  v26[7].QuadPart = Size;
  v26[6].QuadPart = (LONGLONG)v70;
  LOBYTE(v26[9].LowPart) = 0;
  v26[1].QuadPart = (LONGLONG)Address;
  v26[2].LowPart = v73;
  v26[2].HighPart = v65;
  v26[4].QuadPart = (LONGLONG)Object;
  v26[5].QuadPart = (LONGLONG)v69;
  v26[3].LowPart = a4;
  v26[10].QuadPart = 0LL;
  v51 = Address;
  *v17 = v26;
  *v50 = (LONGLONG)v51;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) += Size;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) += Size;
  ++*(_DWORD *)(*(_QWORD *)(a1 + 8) + 156LL);
  v52 = *(_QWORD **)(a1 + 8);
  if ( a4 == 1 )
  {
    v52[20] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL) += Size;
  }
  else if ( a4 == 2 )
  {
    v52[22] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) += Size;
  }
  else
  {
    v52[24] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 200LL) += Size;
  }
  if ( (byte_140082242 & 4) != 0 )
  {
    v53 = Address;
    LODWORD(v62) = 0;
    if ( (unsigned int)(a4 - 3) <= 3 )
    {
      v53 = Object;
    }
    LODWORD(Handlea) = a4;
    LODWORD(v61) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
    McTemplateK0pxqqt_EtwWriteTransfer(
      (unsigned int)v61,
      &EventCreateProcessAllocation,
      v40,
      v53,
      Size,
      Handlea,
      v61,
      v62);
  }
  if ( (byte_140082241 & 0x10) != 0 )
  {
    v54 = Address;
    if ( (unsigned int)(a4 - 3) <= 3 )
    {
      v54 = Object;
    }
    McTemplateK0qxxx_EtwWriteTransfer(
      (__int64)v54,
      &EventCreateProcessAllocationDetails,
      v40,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (char)v26,
      Size,
      (char)v54);
  }
  *v19 = 1;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v66);
  if ( v68 && (byte_140082242 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v66);
  }
  return 0LL;
}

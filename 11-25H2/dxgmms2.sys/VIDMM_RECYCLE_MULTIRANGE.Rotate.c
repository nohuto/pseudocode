/*
 * XREFs of ?Rotate@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAVVIDMM_GLOBAL@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 * Callers:
 *     ?Rotate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_HEAP_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ33PEAX@Z5TVIDMM_ROTATE_FLAGS@@@Z
 * Callees:
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?IsRotateVAD@VIDMM_RECYCLE_MULTIRANGE@@QEAAEXZ
 *     ?RecordRotation@VIDMM_GLOBAL@@SAXPEAU_EPROCESS@@PEAX_KPEAU_MDL@@W4_MM_ROTATE_DIRECTION@@J@Z
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_MULTIRANGE::Rotate(
        LARGE_INTEGER a1,
        __int64 *a2,
        int a3,
        _MDL *a4,
        SIZE_T Size,
        PMM_ROTATE_COPY_CALLBACK_FUNCTION CopyFunction,
        PVOID Context,
        char a8)
{
  int v8; // ebx
  __int64 v9; // r12
  char v10; // r14
  __int64 v11; // rdi
  __int64 QuadPart; // r15
  SIZE_T v13; // r13
  __int64 v14; // rbx
  char v15; // si
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  void *v19; // r10
  HANDLE v20; // rax
  __int64 v21; // rax
  NTSTATUS v22; // eax
  void *v23; // rcx
  __int64 v24; // rbx
  struct _EPROCESS *v25; // rax
  PMDL v27; // rax
  _MDL *v28; // r11
  __int64 v29; // rcx
  __int64 CurrentProcess; // rax
  ULONG_PTR v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  PVOID v38; // rdi
  NTSTATUS (__cdecl *v39)(PMDL, PMDL, PVOID); // rsi
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rbx
  unsigned int v45; // edx
  __int64 v46; // r9
  __int64 *v47; // r8
  __int64 v48; // rsi
  __int64 v49; // rdx
  PHYSICAL_ADDRESS v50; // rdi
  LARGE_INTEGER v51; // r15
  PHYSICAL_ADDRESS v52; // rbx
  SIZE_T v53; // r12
  char *VirtualAddress; // [rsp+58h] [rbp-41h]
  SIZE_T v55; // [rsp+60h] [rbp-39h]
  ULONG_PTR v56; // [rsp+68h] [rbp-31h] BYREF
  ULONG_PTR NumberOfBytes; // [rsp+70h] [rbp-29h] BYREF
  LARGE_INTEGER v58; // [rsp+78h] [rbp-21h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp-19h] BYREF
  ULONG_PTR v60; // [rsp+88h] [rbp-11h] BYREF
  LARGE_INTEGER v61; // [rsp+90h] [rbp-9h] BYREF
  LARGE_INTEGER v62; // [rsp+E8h] [rbp+4Fh] BYREF
  __int64 *v63; // [rsp+F0h] [rbp+57h] BYREF
  int v64; // [rsp+F8h] [rbp+5Fh]
  PMDL NewMdl; // [rsp+100h] [rbp+67h]

  NewMdl = a4;
  v64 = a3;
  v63 = a2;
  v62 = a1;
  v10 = 0;
  v11 = a3;
  QuadPart = a1.QuadPart;
  v13 = 0LL;
  if ( *(_DWORD *)(a1.QuadPart + 200) == 4 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 11LL, a3, 0LL);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_56;
  }
  v14 = *(_QWORD *)(a1.QuadPart + 64);
  v9 = 1LL;
  v15 = 0;
  while ( !v15 )
  {
    if ( *(_DWORD *)(v14 + 64) == 3 )
    {
      VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(
        (VIDMM_RECYCLE_HEAP_MGR *)a1.QuadPart,
        (struct VIDMM_RECYCLE_RANGE *)v14);
      LOBYTE(v63) = 0;
      v34 = VIDMM_RECYCLE_RANGE::DebouncedUnlock((VIDMM_RECYCLE_RANGE *)v14, (bool *)&v63);
      v13 = (unsigned int)v34;
      if ( v34 < 0 )
      {
        WdLogSingleEntry3(
          3LL,
          v14,
          QuadPart,
          **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(QuadPart + 80) + 32LL) + 8LL) + 8LL));
        v35 = *(_QWORD *)(QuadPart + 80);
        WdLogGlobalForLineNumber = 3473;
        VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
          *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(v35 + 32) + 8LL),
          (struct VIDMM_RECYCLE_RANGE *)v14);
        return (unsigned int)v13;
      }
    }
    if ( v14 == *(_QWORD *)(QuadPart + 72) )
    {
      v15 = 1;
    }
    else
    {
      a1 = *(LARGE_INTEGER *)(v14 + 120);
      if ( a1.QuadPart == *(_QWORD *)(v14 + 72) + 72LL )
      {
        v14 = 0LL;
      }
      else
      {
        v14 = a1.QuadPart - 120;
      }
    }
  }
  VirtualAddress = *(char **)(QuadPart + 48);
  if ( !VIDMM_RECYCLE_MULTIRANGE::IsRotateVAD((VIDMM_RECYCLE_MULTIRANGE *)QuadPart) )
  {
    if ( (unsigned int)v11 < 2 )
    {
      goto LABEL_81;
    }
    v29 = (unsigned int)(v11 - 2);
    if ( (unsigned int)v29 > 1 )
    {
      return (unsigned int)v13;
    }
    CurrentProcess = PsGetCurrentProcess(v29, v16, v17, v18);
    g_DxgMmsBugcheckExportIndex = 1;
    v21 = WdLogSingleEntry5(0LL, 270LL, 1LL, CurrentProcess, QuadPart, v11);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_40;
  }
  if ( (unsigned int)v11 > 1 )
  {
    v13 = *(_QWORD *)(QuadPart + 136);
    v55 = v13;
LABEL_10:
    v15 = a8;
    v21 = -10000LL;
    if ( (_DWORD)v11 != 2 )
    {
      if ( (_DWORD)v11 == 3 )
      {
        v58.QuadPart = -10000LL;
        v8 = a8 & 1;
        NumberOfBytes = v13;
        while ( 1 )
        {
          v22 = MmRotatePhysicalView(v19, &NumberOfBytes, NewMdl, MmToRegularMemoryNoCopy, CopyFunction, Context);
          LODWORD(v13) = v22;
          if ( !v8 || v22 != STATUS_WAS_LOCKED )
          {
            break;
          }
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 3661;
          if ( ((unsigned __int8)v9 & (unsigned __int8)byte_140082201) != 0 )
          {
LABEL_56:
            McTemplateK0q_EtwWriteTransfer(v36, (const EVENT_DESCRIPTOR *)"h", v37, 12);
          }
          v38 = Context;
          v39 = CopyFunction;
          while ( MmRotatePhysicalView(
                    VirtualAddress,
                    &NumberOfBytes,
                    *(PMDL *)(QuadPart + 144),
                    (MM_ROTATE_DIRECTION)v9,
                    v39,
                    v38) < 0 )
          {
            KeDelayExecutionThread(0, 0, &v58);
          }
          KeDelayExecutionThread(0, 0, &v58);
          v15 = a8;
          v19 = VirtualAddress;
          LODWORD(v11) = v64;
        }
      }
      else
      {
        if ( (a8 & 2) != 0 )
        {
          v28 = *(_MDL **)(QuadPart + 144);
          NewMdl = v28;
        }
        else
        {
          v28 = NewMdl;
        }
        v60 = v13;
        if ( g_bInjectRotateFailure )
        {
          LODWORD(v13) = -1073741823;
        }
        else
        {
          LODWORD(v13) = MmRotatePhysicalView(v19, &v60, v28, (MM_ROTATE_DIRECTION)v11, CopyFunction, Context);
          if ( (v13 & 0x80000000) == 0LL )
          {
            goto LABEL_16;
          }
        }
        if ( (v15 & 2) == 0 )
        {
          goto LABEL_33;
        }
        ExFreePoolWithTag(*(PVOID *)(QuadPart + 144), 0);
        *(_QWORD *)(QuadPart + 144) = 0LL;
      }
LABEL_15:
      if ( (v13 & 0x80000000) == 0LL )
      {
LABEL_16:
        if ( (unsigned int)v11 <= (unsigned int)v9 )
        {
          v24 = v55;
          v10 = v9;
          v27 = NewMdl;
          *(_QWORD *)(QuadPart + 136) = v55;
          *(_QWORD *)(QuadPart + 144) = v27;
        }
        else
        {
          if ( (v15 & 2) == 0 )
          {
            ExFreePoolWithTag(*(PVOID *)(QuadPart + 144), 0);
            v23 = *(void **)(QuadPart + 176);
            *(_QWORD *)(QuadPart + 144) = 0LL;
            if ( v23 )
            {
              MmUnsecureVirtualMemory(v23);
              *(_QWORD *)(QuadPart + 176) = 0LL;
            }
          }
          v24 = v55;
        }
        *(_BYTE *)(QuadPart + 130) = v10;
LABEL_22:
        v25 = (struct _EPROCESS *)PsGetCurrentProcess(v23, v16, v17, v18);
        VIDMM_GLOBAL::RecordRotation(v25, VirtualAddress, v24, NewMdl, (enum _MM_ROTATE_DIRECTION)v11, v13);
        return (unsigned int)v13;
      }
LABEL_33:
      if ( (_DWORD)v13 != -1073741558 || (int)v11 - 2 > (unsigned int)v9 )
      {
LABEL_34:
        v23 = *(void **)(QuadPart + 176);
        if ( v23 )
        {
          MmUnsecureVirtualMemory(v23);
          *(_QWORD *)(QuadPart + 176) = 0LL;
        }
        v24 = v55;
        goto LABEL_22;
      }
      v42 = *(_QWORD *)(QuadPart + 144);
      if ( v42 )
      {
        v43 = v9;
        v44 = *(_QWORD *)(v42 + 48);
        v45 = *(_DWORD *)(v42 + 40) >> 12;
        v46 = v44;
        if ( v45 > (unsigned int)v9 )
        {
          v47 = (__int64 *)(v42 + 56);
          v63 = (__int64 *)(v42 + 56);
          v48 = v45 - 1;
          do
          {
            v49 = *v47;
            if ( *v47 == v46 + 1 )
            {
              v46 = *v47;
              v43 += v9;
            }
            else
            {
              v50.QuadPart = v44 << 12;
              v61.QuadPart = v43 << 12;
              v44 = v49;
              if ( MmIsIoSpaceActive(v50, v43 << 12) )
              {
                v51 = v61;
                do
                {
                  v61.QuadPart = -10000LL;
                  KeDelayExecutionThread(0, 0, &v61);
                }
                while ( MmIsIoSpaceActive(v50, v51.QuadPart) );
              }
              v47 = v63;
              v46 = v44;
              v43 = v9;
            }
            v63 = ++v47;
            v48 -= v9;
          }
          while ( v48 );
          v15 = a8;
          QuadPart = v62.QuadPart;
          LODWORD(v11) = v64;
        }
        NumberOfBytes = v43 << 12;
        v52.QuadPart = v44 << 12;
        if ( MmIsIoSpaceActive(v52, v43 << 12) )
        {
          v53 = NumberOfBytes;
          do
          {
            v62.QuadPart = -10000LL;
            KeDelayExecutionThread(0, 0, &v62);
          }
          while ( MmIsIoSpaceActive(v52, v53) );
        }
        if ( (v15 & 2) == 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(QuadPart + 144), 0);
          *(_QWORD *)(QuadPart + 144) = 0LL;
        }
        *(_BYTE *)(QuadPart + 130) = 0;
        goto LABEL_34;
      }
      g_DxgMmsBugcheckExportIndex = v9;
      WdLogSingleEntry5(0LL, 270LL, 4LL, QuadPart, -1073741558LL, 0LL);
      WdLogGlobalForLineNumber = 195;
LABEL_81:
      LODWORD(v13) = -1073741823;
      return (unsigned int)v13;
    }
LABEL_40:
    Interval.QuadPart = v21;
    v31 = v13;
    while ( 1 )
    {
      v56 = v31;
      LODWORD(v13) = MmRotatePhysicalView(v19, &v56, NewMdl, MmToRegularMemory, CopyFunction, Context);
      if ( (_DWORD)v13 != 1073741849 )
      {
        break;
      }
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 3584;
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v32, (const EVENT_DESCRIPTOR *)"h", v33, 12);
      }
      v31 -= v56;
      VirtualAddress += v56;
      KeDelayExecutionThread(0, 0, &Interval);
      v19 = VirtualAddress;
    }
    goto LABEL_15;
  }
  v13 = Size;
  v55 = Size;
  if ( *(_QWORD *)(QuadPart + 176) )
  {
    goto LABEL_10;
  }
  v20 = MmSecureVirtualMemory(v19, Size, 4u);
  *(_QWORD *)(QuadPart + 176) = v20;
  if ( v20 )
  {
    v19 = VirtualAddress;
    goto LABEL_10;
  }
  _InterlockedAdd(&dword_14008275C, 1u);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 3519;
  DxgkLogInternalTriageEvent(
    v40,
    262145LL,
    v41,
    (__int64)L"Couldn't secure the virtual memory range for the allocation.\n",
    3519LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}

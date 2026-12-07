/*
 * XREFs of ?CommitLocalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAEPEAX@Z
 * Callers:
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ?Allocate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX3PEAEEE@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?VidMmiBuildMdlForContiguousMmIo@@YAPEAU_MDL@@PEAX_KT_LARGE_INTEGER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::CommitLocalBackingStore(
        VIDMM_GLOBAL *this,
        struct VIDMM_LOCAL_ALLOC *a2,
        unsigned __int8 *a3,
        unsigned __int64 a4)
{
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // rsi
  int v10; // r8d
  int v11; // edx
  int v12; // ecx
  int v13; // edx
  VIDMM_GLOBAL *v14; // r9
  unsigned int v15; // esi
  char v16; // r8
  char v17; // r9
  VIDMM_RECYCLE_HEAP_MGR *v18; // rcx
  __int64 (__fastcall *v19)(VIDMM_RECYCLE_HEAP_MGR *, unsigned __int64, unsigned int, int, struct VIDMM_HEAP_ALLOC **, void **, void **, unsigned __int8 *, char, char); // r11
  __int64 v20; // r8
  unsigned __int64 v21; // rdx
  int v22; // eax
  int v23; // ecx
  VIDMM_GLOBAL *v24; // rsi
  VIDMM_PROCESS *v25; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  _OBJECT_TYPE *ObjectType; // rax
  NTSTATUS v30; // eax
  __int64 v31; // r12
  __int64 CurrentProcess; // rbx
  __int64 v33; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v35; // eax
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  void *v40; // rax
  __int64 v41; // r8
  __int64 v42; // rbx
  __int64 v43; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rax
  const wchar_t *v51; // r9
  VIDMM_PROCESS *v52; // rcx
  __int64 v53; // rbx
  PMDL v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 AccessMode; // [rsp+28h] [rbp-F0h]
  PVOID Base; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v60; // [rsp+70h] [rbp-A8h] BYREF
  void *v61; // [rsp+78h] [rbp-A0h] BYREF
  __int64 v62; // [rsp+80h] [rbp-98h] BYREF
  __int64 v63; // [rsp+88h] [rbp-90h]
  VIDMM_PROCESS *v64; // [rsp+90h] [rbp-88h]
  struct _KAPC_STATE v65; // [rsp+98h] [rbp-80h] BYREF
  __int64 v66; // [rsp+C8h] [rbp-50h]

  v64 = a2;
  LODWORD(v6) = 0;
  Base = 0LL;
  v7 = *(_QWORD *)a2;
  v8 = **(_QWORD **)a2;
  v9 = *((_QWORD *)a2 + 1);
  v63 = v9;
  v66 = v9;
  VIDMM_PROCESS::SafeAttach((PRKPROCESS *)v9, &v65);
  v10 = *(_DWORD *)(v7 + 28);
  if ( (v10 & 0x4000) != 0 )
  {
    v40 = *(void **)(v7 + 456);
LABEL_39:
    Base = v40;
    goto LABEL_24;
  }
  if ( (v10 & 0x88000) == 0x88000 )
  {
    v45 = *(_QWORD *)(v9 + 32);
    if ( v45 )
    {
      if ( (*(_DWORD *)(v45 + 408) & 0x100) != 0 )
      {
        v40 = *(void **)(v7 + 432);
        goto LABEL_39;
      }
    }
  }
  if ( (v10 & 0x10800) != 0 )
  {
    goto LABEL_24;
  }
  v11 = **(_DWORD **)(v7 + 416);
  if ( (v10 & 0x80000) != 0 )
  {
    if ( (v11 & 0x400000) == 0 )
    {
      ObjectType = (_OBJECT_TYPE *)ObGetObjectType(*(_QWORD *)(v7 + 224));
      v30 = ObOpenObjectByPointer(*(PVOID *)(v7 + 224), 0, 0LL, 0, ObjectType, 1, (PHANDLE)v64 + 11);
      v6 = v30;
      if ( v30 < 0 )
      {
        WdLogSingleEntry2(1LL, *(_QWORD *)(v7 + 224), v30);
        WdLogGlobalForLineNumber = 27488;
        DxgkLogInternalTriageEvent(
          *(_QWORD *)(v7 + 224),
          0x40000LL,
          v41,
          (__int64)L"Unable to open section object 0x%I64p into handle table, Status = 0x%I64p",
          *(_QWORD *)(v7 + 224),
          v6,
          0LL,
          0LL);
        goto LABEL_26;
      }
    }
    if ( (*(_DWORD *)(v7 + 28) & 0x80u) != 0 )
    {
      v60 = 0LL;
      v31 = *(_QWORD *)(v8 + 16);
      v62 = v31;
      if ( (**(_DWORD **)(v7 + 416) & 4) != 0 )
      {
        CurrentProcess = PsGetCurrentProcess();
        v33 = *(_QWORD *)(v7 + 224);
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v35 = (*((__int64 (__fastcall **)(__int64, __int64, PVOID *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
               + 3))(
                v33,
                CurrentProcess,
                &Base,
                0LL,
                v31,
                &v60,
                &v62,
                2,
                0,
                4);
      }
      else
      {
        v42 = PsGetCurrentProcess();
        v43 = *(_QWORD *)(v7 + 224);
        v44 = DxgkGetVirtualMemoryInterface();
        v35 = (*((__int64 (__fastcall **)(__int64, __int64, PVOID *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))v44
               + 3))(
                v43,
                v42,
                &Base,
                0LL,
                v31,
                &v60,
                &v62,
                2,
                0,
                1028);
      }
      LODWORD(v6) = v35;
      if ( v35 < 0 )
      {
        _InterlockedAdd(&dword_1400826BC, 1u);
        v36 = v35;
        v37 = PsGetCurrentProcess();
        WdLogSingleEntry3(6LL, v7, v37, v36);
        WdLogGlobalForLineNumber = 27546;
        AccessMode = PsGetCurrentProcess();
        DxgkLogInternalTriageEvent(
          v38,
          262145LL,
          v39,
          (__int64)L"Failed to map a view of the shared allocation (0x%p) section inside process 0x%p, NtStatus=0x%08X",
          v7,
          AccessMode,
          v36,
          0LL);
        goto LABEL_26;
      }
    }
    goto LABEL_24;
  }
  if ( (v11 & 8) != 0 || (v11 & 0x20000) != 0 )
  {
LABEL_24:
    v24 = this;
    goto LABEL_25;
  }
  if ( (v11 & 0x10) != 0 )
  {
    if ( (v10 & 0x2000) == 0 )
    {
      if ( a4 != (a4 & 0xFFFFFFFFFFFFF000uLL) || *(_QWORD *)(v8 + 8) != (*(_QWORD *)(v8 + 8) & 0xFFFFFFFFFFFFF000uLL) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 27583;
        DxgkLogInternalTriageEvent(
          v46,
          0x40000LL,
          v47,
          (__int64)L"Existing sysmem pointer must be paged aligned and a multiple of page in size.\n",
          27583LL,
          0LL,
          0LL,
          0LL);
        LODWORD(v6) = -1073741811;
        goto LABEL_26;
      }
      if ( (*(_DWORD *)(v7 + 24) & 0x1000) == 0 )
      {
        ProbeForWrite((volatile void *)a4, *(_QWORD *)(v8 + 16), 1u);
      }
    }
    goto LABEL_48;
  }
  if ( (v11 & 0x20) == 0 )
  {
    if ( (v10 & 0x8000) != 0 )
    {
      v15 = ((v11 & 4) != 0) + 9;
    }
    else if ( (v10 & 0x200000) != 0 )
    {
      v15 = 2;
    }
    else
    {
      if ( (v10 & 0x80u) == 0 )
      {
        v14 = this;
        v15 = 4;
        if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 8) == 0 && (v11 & 4) == 0 )
        {
          v15 = 3;
        }
LABEL_15:
        v61 = 0LL;
        v16 = BYTE1(v10) & 1;
        if ( v15 - 3 > 3
          && (*(_DWORD *)(v7 + 24) & 0x80u) == 0
          && ((*(_DWORD *)(*((_QWORD *)v14 + 3) + 444LL) & 8) != 0 || (**(_DWORD **)(v7 + 416) & 1) != 0) )
        {
          v16 = 0;
        }
        v17 = v16;
        if ( v15 - 9 <= 1 )
        {
          v17 = 0;
        }
        v18 = *(VIDMM_RECYCLE_HEAP_MGR **)(v63 + 24);
        *(_QWORD *)(v7 + 240) = v18;
        v19 = *(__int64 (__fastcall **)(VIDMM_RECYCLE_HEAP_MGR *, unsigned __int64, unsigned int, int, struct VIDMM_HEAP_ALLOC **, void **, void **, unsigned __int8 *, char, char))(*(_QWORD *)v18 + 16LL);
        v20 = *(unsigned int *)(v8 + 32);
        v21 = *(_QWORD *)(v8 + 16);
        if ( v19 == VIDMM_RECYCLE_HEAP_MGR::Allocate )
        {
          v22 = VIDMM_RECYCLE_HEAP_MGR::Allocate(
                  v18,
                  v21,
                  v20,
                  v15,
                  (struct VIDMM_HEAP_ALLOC **)(v7 + 248),
                  &Base,
                  &v61,
                  a3,
                  (*(_DWORD *)(v7 + 28) & 0x100000) != 0,
                  v17);
        }
        else
        {
          v22 = ((__int64 (__fastcall *)(VIDMM_RECYCLE_HEAP_MGR *, unsigned __int64, __int64, _QWORD))v19)(
                  v18,
                  v21,
                  v20,
                  v15);
        }
        LODWORD(v6) = v22;
        if ( v22 < 0 )
        {
          _InterlockedAdd(&dword_140082748, 1u);
          WdLogSingleEntry2(6LL, *(_QWORD *)(v8 + 16), v22);
          WdLogGlobalForLineNumber = 27759;
          DxgkLogInternalTriageEvent(
            v27,
            262145LL,
            v28,
            (__int64)L"Failed to allocate a backing store from the process private heap for this allocation. Size = 0xI64x"
                      ", Status = 0x%I64x\n",
            *(_QWORD *)(v8 + 16),
            (int)v6,
            0LL,
            0LL);
        }
        else
        {
          v23 = *(_DWORD *)(v7 + 28);
          if ( (v23 & 0x8000) != 0 )
          {
            *(_QWORD *)(v7 + 456) = v61;
          }
          if ( (v23 & 0x200000) != 0 )
          {
            v53 = *(_QWORD *)(v7 + 384);
            MmGetPhysicalAddress(*(PVOID *)(v53 + 56));
            v54 = VidMmiBuildMdlForContiguousMmIo(
                    (unsigned __int64)Base,
                    *(_QWORD *)(v8 + 16),
                    *(union _LARGE_INTEGER *)(v53 + 64));
            if ( v54 )
            {
              v24 = this;
              LODWORD(v6) = (*(__int64 (__fastcall **)(_QWORD, VIDMM_GLOBAL *, _QWORD, __int64, PMDL, _QWORD, _QWORD, _QWORD, _DWORD))(**(_QWORD **)(v7 + 240) + 48LL))(
                              *(_QWORD *)(v7 + 240),
                              this,
                              *(_QWORD *)(v7 + 248),
                              1LL,
                              v54,
                              *(_QWORD *)(v8 + 16),
                              0LL,
                              0LL,
                              0);
              if ( (int)v6 < 0 )
              {
                ExFreePoolWithTag(v54, 0);
              }
              else
              {
                *(_BYTE *)(v7 + 36) |= 1u;
              }
              if ( (int)v6 >= 0 )
              {
                goto LABEL_25;
              }
            }
            else
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 27779;
              DxgkLogInternalTriageEvent(
                v55,
                0x40000LL,
                v56,
                (__int64)L"Unable build MDL for unbacked shared alloc.\n",
                27779LL,
                0LL,
                0LL,
                0LL);
              LODWORD(v6) = -1073741801;
              v24 = this;
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + 240) + 24LL))(
              *(_QWORD *)(v7 + 240),
              *(_QWORD *)(v7 + 248));
LABEL_25:
            _InterlockedAdd64(
              (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v63 + 16)
                                                                + 8LL * *(unsigned int *)(*((_QWORD *)v24 + 3) + 240LL))
                                                    + 16LL)
                                        + 304LL * (*(_WORD *)(v7 + 24) & 0x3F)
                                        + 232),
              *(_QWORD *)(v8 + 16));
            v25 = v64;
            *((_QWORD *)v64 + 2) = Base;
LABEL_26:
            VIDMM_PROCESS::SafeDetach(v25, &v65);
            return (unsigned int)v6;
          }
        }
        goto LABEL_24;
      }
      v12 = **(_DWORD **)(v7 + 416) & 4;
      if ( (*(_DWORD *)(v7 + 24) & 0x100) == 0 )
      {
        v13 = **(_DWORD **)(v7 + 416) & 0x800;
        v14 = this;
        if ( v12 )
        {
          v15 = v13 != 0 ? 8 : 2;
        }
        else
        {
          v15 = v13 != 0 ? 7 : 1;
        }
        goto LABEL_15;
      }
      v15 = (v12 != 0) + 5;
    }
    v14 = this;
    goto LABEL_15;
  }
  if ( a4 < MmUserProbeAddress )
  {
    WdLogSingleEntry0(1LL);
    v50 = 27635LL;
    v51 = L"Trying to create an ExistingKernelSysMem allocation with a user mode address.\n";
  }
  else
  {
    if ( a4 == (a4 & 0xFFFFFFFFFFFFF000uLL) && *(_QWORD *)(v8 + 8) == (*(_QWORD *)(v8 + 8) & 0xFFFFFFFFFFFFF000uLL) )
    {
LABEL_48:
      Base = (PVOID)a4;
      goto LABEL_24;
    }
    WdLogSingleEntry0(1LL);
    v50 = 27648LL;
    v51 = L"Existing sysmem pointer must be paged aligned and a multiple of page in size.\n";
  }
  WdLogGlobalForLineNumber = v50;
  DxgkLogInternalTriageEvent(v48, 0x40000LL, v49, (__int64)v51, v50, 0LL, 0LL, 0LL);
  VIDMM_PROCESS::SafeDetach(v52, &v65);
  return 3221225485LL;
}

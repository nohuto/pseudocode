/*
 * XREFs of ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ?DdiSetAllocationBackingStore@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETALLOCATIONBACKINGSTORE@@@Z
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::CommitGlobalBackingStore(VIDMM_GLOBAL *this, struct VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // r13
  int v4; // edx
  __int64 v5; // r14
  VIDMM_GLOBAL *v6; // rbx
  _DWORD **v7; // r15
  _DWORD *v8; // rdi
  unsigned __int64 v9; // rax
  __int64 v10; // rdi
  PVOID *v11; // r12
  __int64 CurrentPartitionHandle; // rax
  int Section; // eax
  PVOID v14; // rcx
  NTSTATUS inserted; // eax
  int v16; // edx
  bool v17; // zf
  int v18; // eax
  __int64 result; // rax
  PMDL PagesForMdl; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  const wchar_t *v25; // r9
  void *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  void *v29; // rcx
  NTSTATUS v30; // eax
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // eax
  __int64 v34; // rdx
  ADAPTER_RENDER *v35; // rcx
  PVOID *NewObject; // [rsp+20h] [rbp-48h]
  PHANDLE Handle; // [rsp+28h] [rbp-40h]
  __int64 v38; // [rsp+38h] [rbp-30h]
  _QWORD v39[3]; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v41; // [rsp+B8h] [rbp+50h] BYREF
  HANDLE v42; // [rsp+C0h] [rbp+58h] BYREF
  ULONG_PTR ViewSize; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = *((_DWORD *)a2 + 7);
  LODWORD(v5) = 0;
  v6 = this;
  if ( (v4 & 0x4000) == 0 )
  {
    v7 = (_DWORD **)((char *)a2 + 416);
    if ( (v4 & 0x80000) == 0 && (**v7 & 0x20008) == 0 )
    {
LABEL_18:
      *((_DWORD *)a2 + 8) |= 0x20u;
      _InterlockedAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(*((_QWORD *)v6 + 5029) + 8LL * (*((_DWORD *)a2 + 6) & 0x3F)) + 1616LL),
        *(_QWORD *)(v2 + 16));
      v18 = *((_DWORD *)a2 + 7);
      if ( (v18 & 0x800000) != 0 )
      {
        v34 = *((_QWORD *)a2 + 29);
        if ( v34 )
        {
          if ( (v18 & 0x1000000) == 0 )
          {
            v39[0] = *(_QWORD *)(*((_QWORD *)a2 + 52) + 48LL);
            v35 = (ADAPTER_RENDER *)*((_QWORD *)v6 + 2);
            v39[1] = v34;
            LODWORD(v5) = ADAPTER_RENDER::DdiSetAllocationBackingStore(
                            v35,
                            (const struct _DXGKARG_SETALLOCATIONBACKINGSTORE *)v39);
          }
        }
      }
LABEL_19:
      result = (unsigned int)v5;
      *((_DWORD *)a2 + 8) ^= ((unsigned __int8)*((_DWORD *)a2 + 8) ^ (unsigned __int8)(*((_DWORD *)a2 + 7) >> 15)) & 8;
      return result;
    }
    v8 = *v7;
    v41 = 0LL;
    if ( (*v8 & 0x400000) != 0 )
    {
      ObfReferenceObject(*((PVOID *)a2 + 28));
LABEL_14:
      v16 = *((_DWORD *)a2 + 7);
      if ( (v16 & 0x8000) != 0 )
      {
        v33 = VIDMM_PROCESS::MapHostVirtualAddressToGuest(
                *((VIDMM_PROCESS **)a2 + 53),
                *((_QWORD *)a2 + 28),
                *(_QWORD *)(v2 + 16),
                0,
                4u,
                (void **)a2 + 56,
                (unsigned __int64 *)a2 + 57,
                (void **)a2 + 54);
        v5 = v33;
        if ( v33 < 0 )
        {
          _InterlockedIncrement(&dword_140082828);
          WdLogSingleEntry4(6LL, (__int64)a2, *((_QWORD *)a2 + 28), v33, 27337LL);
          v25 = L"Failed to map view of global backing store section to VMMEM process. GlobalAlloc=0x%I64x, Section=0x%I64"
                 "x, Status=0x%.8x";
          WdLogGlobalForLineNumber = 27337;
          v38 = 27337LL;
LABEL_26:
          DxgkLogInternalTriageEvent(v23, 262145LL, v24, (__int64)v25, (__int64)a2, *((_QWORD *)a2 + 28), v5, v38);
          goto LABEL_27;
        }
        v17 = (*((_DWORD *)a2 + 7) & 0x800000) == 0;
      }
      else
      {
        if ( (**v7 & 0x20008) != 0 )
        {
LABEL_30:
          v29 = (void *)*((_QWORD *)a2 + 28);
          ViewSize = *(_QWORD *)(v2 + 16);
          v30 = MmMapViewInSystemSpace(v29, (PVOID *)a2 + 29, &ViewSize);
          v5 = v30;
          if ( v30 >= 0 )
          {
            *((_DWORD *)a2 + 7) |= 0x2000000u;
            goto LABEL_18;
          }
          _InterlockedIncrement(&dword_140082828);
          WdLogSingleEntry3(6LL, (__int64)a2, *((_QWORD *)a2 + 28), v30);
          v38 = 0LL;
          v25 = L"Failed to map view of global backing store section in system space. GlobalAlloc=0x%I64x, Section=0x%I64x, Status=0x%.8x";
          WdLogGlobalForLineNumber = 27365;
          goto LABEL_26;
        }
        v17 = (v16 & 0x800000) == 0;
      }
      if ( v17 )
      {
        goto LABEL_18;
      }
      goto LABEL_30;
    }
    v9 = *(_QWORD *)(v2 + 16);
    v41 = v9;
    v10 = ~(*v8 << 28) & 0x40000000 | 0x8040000u;
    if ( (v4 & 0x100) != 0 )
    {
      v10 = (unsigned int)v10 | 0x80000;
      v41 = (v9 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
    }
    v11 = (PVOID *)((char *)a2 + 224);
    CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
    LODWORD(Handle) = v10;
    LODWORD(NewObject) = 4;
    Section = MmCreateSection(
                (__int64)a2 + 224,
                0LL,
                0LL,
                (__int64)&v41,
                (__int64)NewObject,
                (__int64)Handle,
                CurrentPartitionHandle,
                0LL);
    v5 = Section;
    if ( Section < 0 )
    {
      _InterlockedIncrement(&dword_140082824);
      WdLogSingleEntry4(6LL, (__int64)a2, v41, v10, Section);
      WdLogGlobalForLineNumber = 27265;
      DxgkLogInternalTriageEvent(
        v31,
        262145LL,
        v32,
        (__int64)L"Failed to allocate section object for global backing store. GlobalAlloc=0x%I64x, Size=%I64u, Attr=0x%.8"
                  "x, Status=0x%.8x",
        (__int64)a2,
        v41,
        v10,
        v5);
      v6 = this;
    }
    if ( (**v7 & 0x20000000) != 0 && *v11 )
    {
      ObfReferenceObject(*v11);
      v14 = *v11;
      v42 = 0LL;
      inserted = ObInsertObject(v14, 0LL, 0, 0, 0LL, &v42);
      v5 = inserted;
      if ( inserted >= 0 )
      {
        ObCloseHandle(v42, ((unsigned __int64)v42 & 0xFFFFFFFF80000000uLL) == 0);
LABEL_13:
        v7 = (_DWORD **)((char *)a2 + 416);
        goto LABEL_14;
      }
      WdLogSingleEntry2(1LL, (__int64)a2, inserted);
      WdLogGlobalForLineNumber = 27301;
      DxgkLogInternalTriageEvent(
        v27,
        0x40000LL,
        v28,
        (__int64)L"ObInsertObject for GlobalAlloc: 0x%I64p failed with: 0x%I64x",
        (__int64)a2,
        v5,
        0LL,
        0LL);
    }
    else if ( (int)v5 >= 0 )
    {
      goto LABEL_13;
    }
LABEL_27:
    v26 = (void *)*((_QWORD *)a2 + 28);
    if ( v26 )
    {
      ObfDereferenceObject(v26);
    }
    goto LABEL_19;
  }
  if ( *((_QWORD *)a2 + 54)
    || (PagesForMdl = MmAllocatePagesForMdlEx(
                        0LL,
                        (PHYSICAL_ADDRESS)-1LL,
                        0LL,
                        *(_QWORD *)(v2 + 16),
                        (MEMORY_CACHING_TYPE)(2 - ((**((_DWORD **)a2 + 52) & 4) != 0)),
                        4u),
        (*((_QWORD *)a2 + 54) = PagesForMdl) != 0LL) )
  {
    *((_DWORD *)a2 + 8) |= 0x20u;
    goto LABEL_18;
  }
  WdLogSingleEntry0(1LL);
  WdLogGlobalForLineNumber = 27200;
  DxgkLogInternalTriageEvent(
    v21,
    0x40000LL,
    v22,
    (__int64)L"Failed to allocate pages for the backing store",
    27200LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}

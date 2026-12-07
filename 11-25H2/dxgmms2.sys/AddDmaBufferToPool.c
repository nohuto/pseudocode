/*
 * XREFs of AddDmaBufferToPool
 * Callers:
 *     VidMmAcquireDmaBuffer
 *     VidMmInitDmaPool
 *     VidMmResizeBuffersInPool
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireProcessAdapterInfoLock@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?AllocatePagingBufferResources@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?ReleaseProcessAdapterInfoLock@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?WaitForFence@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_SYNC_OBJECT@@_K@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppxxxp_EtwWriteTransfer
 */

__int64 __fastcall AddDmaBufferToPool(__int64 a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned int v4; // edi
  SIZE_T v5; // r12
  unsigned __int64 v6; // r15
  int OneAllocation; // ebp
  unsigned int *v9; // rsi
  unsigned int v10; // r8d
  int v11; // eax
  int v12; // edx
  struct VIDMM_WORKER_THREAD **v13; // rcx
  struct VIDMM_GLOBAL_ALLOC *v14; // r8
  struct VIDMM_ALLOC **v15; // rdi
  struct VIDMM_PROCESS **v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct _VIDSCH_SYNC_OBJECT **v20; // r13
  struct VIDMM_WORKER_THREAD **v21; // rcx
  int Resident; // eax
  unsigned int v23; // ecx
  SIZE_T v24; // rax
  PVOID v25; // rax
  SIZE_T v26; // rax
  PVOID v27; // rax
  unsigned int v28; // eax
  PVOID v29; // rax
  CVirtualAddressAllocator *VirtualAddressAllocator; // rdi
  struct VIDMM_MAPPED_VA_RANGE *v31; // rax
  volatile signed __int32 *v32; // r15
  _QWORD *v33; // r8
  __int64 v34; // rdi
  _ERESOURCE *v35; // rcx
  unsigned int **v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  const wchar_t *v41; // r9
  __int64 v42; // rdx
  struct VIDMM_ALLOC *v43; // rdx
  struct VIDMM_GLOBAL_ALLOC *v44; // r8
  void *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r8
  SIZE_T v49; // rax
  PVOID v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rax
  const wchar_t *v54; // r9
  PHYSICAL_ADDRESS v55; // r8
  PVOID ContiguousNodeMemory; // rax
  _ERESOURCE *v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rax
  const wchar_t *v64; // r9
  unsigned int Protect; // [rsp+20h] [rbp-D8h]
  unsigned __int64 v66; // [rsp+A0h] [rbp-58h] BYREF
  unsigned __int64 v67; // [rsp+A8h] [rbp-50h] BYREF
  struct VIDMM_MULTI_ALLOC *v68; // [rsp+B0h] [rbp-48h] BYREF
  unsigned __int8 v69; // [rsp+100h] [rbp+8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+108h] [rbp+10h]
  unsigned int v71; // [rsp+118h] [rbp+20h]

  v71 = a4;
  LODWORD(NumberOfBytes) = a2;
  v4 = a4;
  v5 = a2;
  LODWORD(v6) = a3;
  OneAllocation = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a1;
    WdLogGlobalForLineNumber = 429;
  }
  if ( *(_DWORD *)(a1 + 76) <= (unsigned int)dword_1400829E0
    || (v59 = *(_QWORD *)(a1 + 8)) != 0
    && ((v60 = *(_QWORD *)(v59 + 24), *(_DWORD *)(v60 + 464) == 2)
     || (*(_DWORD *)(*(_QWORD *)(v60 + 40) + 408LL) & 4) != 0)
    || qword_1400829C8 <= qword_1400829C0 && qword_140082998 <= qword_140082990 && qword_140082968 <= qword_140082960 )
  {
    if ( (*(_BYTE *)(a1 + 28) & 1) == 0 && !(_DWORD)v6 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 456;
      DxgkLogInternalTriageEvent(
        v46,
        0x40000LL,
        v47,
        (__int64)L"Can't create regular DMA buffer with no associated allocation list",
        456LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v9 = (unsigned int *)operator new(0xA0uLL, 0x32326956u, POOL_FLAG_NON_PAGED);
    if ( !v9 )
    {
      _InterlockedAdd(&dword_140082690, 1u);
      WdLogSingleEntry0(6LL);
      v63 = 468LL;
      v64 = L"Couldn't allocate memory for DMA buffer object.";
      goto LABEL_75;
    }
    v10 = *(_DWORD *)(a1 + 32);
    if ( !v10 )
    {
      v55 = *(PHYSICAL_ADDRESS *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 2448LL);
      v9[18] = 2;
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v5, 0LL, v55, 0LL, 0x404u, 0x80000000);
      *((_QWORD *)v9 + 8) = ContiguousNodeMemory;
      if ( !ContiguousNodeMemory )
      {
        _InterlockedAdd(&dword_1400826A4, 1u);
        WdLogSingleEntry0(6LL);
        v53 = 614LL;
        v54 = L"Couldn't allocate a contiguous buffer for the DMA buffer.";
        goto LABEL_55;
      }
      *((PHYSICAL_ADDRESS *)v9 + 10) = MmGetPhysicalAddress(ContiguousNodeMemory);
LABEL_18:
      if ( (_DWORD)v6 )
      {
        v23 = 3;
        if ( (unsigned int)v6 > 3 )
        {
          v23 = v6;
        }
        v6 = v23;
        v24 = 8LL * v23;
        if ( !is_mul_ok(v23, 8uLL) )
        {
          v24 = -1LL;
        }
        v25 = operator new[](v24, 0x33326956u, POOL_FLAG_NON_PAGED);
        *((_QWORD *)v9 + 12) = v25;
        if ( !v25 )
        {
          _InterlockedAdd(&dword_1400826B0, 1u);
          WdLogSingleEntry0(6LL);
          v53 = 641LL;
          v54 = L"Couldn't allocate memory for the DMA buffer allocation table.";
          goto LABEL_55;
        }
        v26 = 24 * v6;
        if ( !is_mul_ok(v6, 0x18uLL) )
        {
          v26 = -1LL;
        }
        v27 = operator new[](v26, 0x34326956u, POOL_FLAG_NON_PAGED);
        *((_QWORD *)v9 + 13) = v27;
        if ( !v27 )
        {
          _InterlockedAdd(&dword_1400826A8, 1u);
          WdLogSingleEntry0(6LL);
          v53 = 654LL;
          v54 = L"Couldn't allocate memory for the DMA buffer allocation list.";
          goto LABEL_55;
        }
      }
      if ( !v4 )
      {
        goto LABEL_28;
      }
      v49 = 24LL * v4;
      if ( !is_mul_ok(v4, 0x18uLL) )
      {
        v49 = -1LL;
      }
      v50 = operator new[](v49, 0x35326956u, POOL_FLAG_PAGED);
      *((_QWORD *)v9 + 14) = v50;
      if ( v50 )
      {
LABEL_28:
        v28 = *(_DWORD *)(a1 + 72);
        if ( !v28 || (v29 = operator new[](v28, 0x32336956u, POOL_FLAG_NON_PAGED), (*((_QWORD *)v9 + 15) = v29) != 0LL) )
        {
          v9[9] = v5;
          v9[10] = v6;
          v9[11] = v4;
          *((_QWORD *)v9 + 16) = a1;
          *((_QWORD *)v9 + 19) = 0LL;
          if ( (*(_DWORD *)(a1 + 28) & 0x10) != 0 )
          {
            if ( *(_BYTE *)(*(_QWORD *)(a1 + 16) + 435LL) )
            {
              *((_QWORD *)v9 + 11) = *(_QWORD *)(*((_QWORD *)v9 + 7) + 160LL);
            }
            else
            {
              VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                          *(VIDMM_PROCESS **)(*(_QWORD *)(a1 + 8) + 8LL),
                                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 240LL),
                                          *(_DWORD *)(a1 + 24));
              if ( !VirtualAddressAllocator )
              {
LABEL_56:
                OneAllocation = -1073741801;
                goto LABEL_42;
              }
              v31 = CVirtualAddressAllocator::MapVirtualAddressRange(
                      VirtualAddressAllocator,
                      *((_QWORD **)v9 + 7),
                      0LL,
                      1,
                      (unsigned int)v5,
                      0LL,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 3000LL),
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 3008LL),
                      0x1000u,
                      (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)((*(_DWORD *)(*(_QWORD *)a1 + 32LL) < 0x6000u) | 0x12LL),
                      0LL,
                      *(_DWORD *)(a1 + 24),
                      0LL,
                      1,
                      0);
              v32 = (volatile signed __int32 *)v31;
              if ( !v31 )
              {
                goto LABEL_42;
              }
              *((_QWORD *)v9 + 11) = *((_QWORD *)v31 + 13);
              LOBYTE(Protect) = KeGetCurrentThread() == *(struct _KTHREAD **)(**(_QWORD **)a1 + 8LL);
              OneAllocation = VIDMM_GLOBAL::CommitVirtualAddressRange(
                                *(struct VIDMM_WORKER_THREAD ***)a1,
                                VirtualAddressAllocator,
                                *(struct VIDMM_PAGING_QUEUE **)(32LL * *(unsigned int *)(a1 + 24)
                                                              + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v9 + 7) + 8LL) + 72LL)),
                                v31,
                                Protect,
                                (const struct _DXGK_ADL *)&unk_14005D3F8,
                                0LL,
                                0LL);
              VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(v32, (struct _KTHREAD **)VirtualAddressAllocator);
              if ( OneAllocation < 0 )
              {
                goto LABEL_42;
              }
            }
          }
          *(_DWORD *)(a1 + 28) &= ~8u;
          *(_DWORD *)(a1 + 112) += v9[9];
          v33 = *(_QWORD **)(a1 + 8);
          *(_DWORD *)(a1 + 116) += 24 * v9[10];
          *(_DWORD *)(a1 + 120) += 24 * v9[11];
          if ( v33 )
          {
            v34 = *(_QWORD *)(*(_QWORD *)(v33[1] + 16LL) + 8LL * *(unsigned int *)(*(_QWORD *)(*v33 + 24LL) + 240LL));
            VIDMM_PROCESS_ADAPTER_INFO::AcquireProcessAdapterInfoLock((VIDMM_PROCESS_ADAPTER_INFO *)v34);
            *(_QWORD *)(v34 + 136) += v9[9];
            ++*(_DWORD *)(v34 + 128);
            *(_DWORD *)(v34 + 144) += 24 * v9[10];
            *(_DWORD *)(v34 + 148) += 24 * v9[11];
            VIDMM_PROCESS_ADAPTER_INFO::ReleaseProcessAdapterInfoLock((VIDMM_PROCESS_ADAPTER_INFO *)v34);
          }
          _InterlockedAdd64(&qword_1400829C8, v9[9]);
          _InterlockedAdd64(&qword_140082998, 24LL * v9[10]);
          _InterlockedAdd64(&qword_140082968, 24LL * v9[11]);
          v35 = Resource;
          ++*(_DWORD *)(a1 + 76);
          ExAcquireResourceSharedLite(v35, 1u);
          v36 = (unsigned int **)(a1 + 80);
          v37 = *(_QWORD *)(a1 + 80);
          if ( *(_QWORD *)(v37 + 8) != a1 + 80 )
          {
            __fastfail(3u);
          }
          v57 = Resource;
          *(_QWORD *)v9 = v37;
          *((_QWORD *)v9 + 1) = v36;
          *(_QWORD *)(v37 + 8) = v9;
          *v36 = v9;
          ExReleaseResourceLite(v57);
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v58) + 24) = v9;
            WdLogGlobalForLineNumber = 818;
          }
          if ( (byte_140082201 & 1) != 0 )
          {
            McTemplateK0pppxxxp_EtwWriteTransfer(
              v9[11],
              &EventAddDmaBuffer,
              v9[9],
              *(_QWORD *)(a1 + 16),
              *(_QWORD *)(*(_QWORD *)a1 + 24LL),
              v9,
              v9[9],
              v9[10],
              v9[11],
              *((_QWORD *)v9 + 6));
          }
          return (unsigned int)OneAllocation;
        }
        _InterlockedAdd(&dword_14008270C, 1u);
        WdLogSingleEntry0(6LL);
        v53 = 683LL;
        v54 = L"Couldn't allocate the private data for the DMA buffer.\n";
      }
      else
      {
        _InterlockedAdd(&dword_1400826AC, 1u);
        WdLogSingleEntry0(6LL);
        v53 = 670LL;
        v54 = L"Couldn't allocate memory for the DMA buffer patch location list.\n";
      }
LABEL_55:
      WdLogGlobalForLineNumber = v53;
      DxgkLogInternalTriageEvent(v51, 262145LL, v52, (__int64)v54, v53, 0LL, 0LL, 0LL);
      goto LABEL_56;
    }
    if ( (*(_BYTE *)(a1 + 28) & 1) != 0 )
    {
      v11 = ((~*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40232LL) + 8LL * *(unsigned int *)(a1 + 24)) + 476LL) & 0x20) << 10) | 0x10000040;
    }
    else
    {
      v11 = *(_BYTE *)(*(_QWORD *)(a1 + 16) + 434LL) != 0 ? 72 : 32840;
    }
    v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 444LL);
    if ( (v12 & 8) != 0 || (v12 & 0x10) != 0 )
    {
      v11 |= 4u;
    }
    OneAllocation = VIDMM_GLOBAL::CreateOneAllocation(
                      *(VIDMM_PHYSICAL_ADAPTER ***)a1,
                      *(_QWORD *)(a1 + 8),
                      *(_DWORD *)(a1 + 24),
                      v5,
                      v5,
                      0,
                      v10,
                      0,
                      0,
                      (struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D)v11,
                      0,
                      0LL,
                      0LL,
                      0LL,
                      -1610612736,
                      0,
                      0LL,
                      0LL,
                      0LL,
                      (VIDMM_GLOBAL_ALLOC **)v9 + 6);
    if ( OneAllocation < 0 )
    {
      _InterlockedAdd(&dword_140082698, 1u);
      WdLogSingleEntry0(6LL);
      v40 = 531LL;
      v41 = L"Couldn't create a global allocation for DMA the buffer.";
    }
    else
    {
      v13 = *(struct VIDMM_WORKER_THREAD ***)a1;
      v14 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)v9 + 6);
      v15 = (struct VIDMM_ALLOC **)(v9 + 14);
      v16 = *(struct VIDMM_PROCESS ***)(a1 + 8);
      v69 = 0;
      OneAllocation = VIDMM_GLOBAL::OpenOneAllocation(
                        (VIDMM_GLOBAL *)v13,
                        v16,
                        v14,
                        0LL,
                        0,
                        0LL,
                        (struct VIDMM_ALLOC **)v9 + 7,
                        &v69);
      if ( OneAllocation >= 0 )
      {
        if ( (*((_DWORD *)*v15 + 7) & 3) != 0 )
        {
LABEL_17:
          LODWORD(v5) = NumberOfBytes;
          v4 = v71;
          goto LABEL_18;
        }
        if ( (*(_BYTE *)(a1 + 28) & 1) != 0 )
        {
          VIDMM_GLOBAL::AllocatePagingBufferResources(*(VIDMM_GLOBAL **)a1, *v15);
          goto LABEL_17;
        }
        v17 = *((_QWORD *)*v15 + 1);
        v18 = 32LL * *(unsigned int *)(a1 + 24);
        v68 = *v15;
        v19 = *(_QWORD *)(v17 + 72);
        v66 = 0LL;
        v20 = *(struct _VIDSCH_SYNC_OBJECT ***)(v18 + v19);
        v21 = *(struct VIDMM_WORKER_THREAD ***)a1;
        v67 = 0LL;
        Resident = VIDMM_GLOBAL::MakeResident(
                     v21,
                     (struct VIDMM_PAGING_QUEUE *)v20,
                     &v68,
                     (struct VIDMM_MULTI_ALLOC **)1,
                     3,
                     &v66,
                     &v67);
        OneAllocation = Resident;
        if ( Resident == 259 )
        {
          VIDMM_GLOBAL::WaitForFence(*(VIDMM_GLOBAL **)a1, v20[11], v66);
          OneAllocation = 0;
          goto LABEL_17;
        }
        if ( Resident >= 0 )
        {
          goto LABEL_17;
        }
        WdLogSingleEntry1(1LL, (__int64)*v15);
        v40 = (__int64)*v15;
        v41 = L"Couldn't page in the new DMA buffer 0x%p.";
        v42 = 0x40000LL;
        WdLogGlobalForLineNumber = 583;
LABEL_41:
        DxgkLogInternalTriageEvent(v38, v42, v39, (__int64)v41, v40, 0LL, 0LL, 0LL);
LABEL_42:
        operator delete(*((void **)v9 + 15));
        operator delete(*((void **)v9 + 14));
        operator delete(*((void **)v9 + 13));
        operator delete(*((void **)v9 + 12));
        v43 = (struct VIDMM_ALLOC *)*((_QWORD *)v9 + 7);
        if ( v43 )
        {
          VIDMM_GLOBAL::CloseOneAllocation(*(VIDMM_GLOBAL **)a1, v43, 0LL, 0, 0, 0LL);
        }
        v44 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)v9 + 6);
        if ( v44 )
        {
          VIDMM_GLOBAL::DestroyOneAllocation(*(VIDMM_GLOBAL **)a1, *(struct VIDMM_DEVICE **)(a1 + 8), v44, 1);
        }
        v45 = (void *)*((_QWORD *)v9 + 8);
        if ( v45 )
        {
          MmFreeContiguousMemorySpecifyCache(v45, (unsigned int)NumberOfBytes, (MEMORY_CACHING_TYPE)v9[18]);
        }
        operator delete(v9);
        return (unsigned int)OneAllocation;
      }
      _InterlockedAdd(&dword_14008269C, 1u);
      WdLogSingleEntry0(6LL);
      v40 = 551LL;
      v41 = L"Couldn't open the global allocation for the DMA buffer.";
    }
    WdLogGlobalForLineNumber = v40;
    v42 = 262145LL;
    goto LABEL_41;
  }
  _InterlockedAdd(&dword_140082734, 1u);
  WdLogSingleEntry0(6LL);
  v63 = 445LL;
  v64 = L"Reach the maximum size for the DMA pools.\n";
LABEL_75:
  WdLogGlobalForLineNumber = v63;
  DxgkLogInternalTriageEvent(v61, 262145LL, v62, (__int64)v64, v63, 0LL, 0LL, 0LL);
  return 3221225495LL;
}

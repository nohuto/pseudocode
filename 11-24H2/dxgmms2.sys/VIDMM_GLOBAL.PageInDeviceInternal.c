/*
 * XREFs of ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?PageInFromFaultedList@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?TryPageInDevice@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CommitPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitPageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?FaultCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?PageInFaultedAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NPEA_NPEAPEAU2@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::PageInDeviceInternal(
        ADAPTER_RENDER **this,
        struct VIDMM_DEVICE *a2,
        char a3,
        bool *a4,
        struct VIDMM_ALLOC **a5)
{
  _QWORD *v5; // r12
  char v7; // r10
  ADAPTER_RENDER **v9; // rbp
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r13
  __int64 **v13; // rbx
  int i; // ebp
  _QWORD *v15; // r14
  _DWORD *v16; // rcx
  VIDMM_DEVICE *v17; // rcx
  _QWORD *v19; // r14
  _DWORD *v20; // rax
  struct _KTHREAD **VirtualAddressAllocator; // rdi
  __int64 ***v22; // rcx
  int v23; // eax
  _BYTE v24[88]; // [rsp+30h] [rbp-58h] BYREF

  v5 = (_QWORD *)((char *)a2 + 136);
  v7 = a3;
  v9 = this;
  v10 = 0;
  *a4 = 0;
  *a5 = 0LL;
  if ( (_QWORD *)*v5 == v5
    || (v11 = *((_QWORD *)a2 + 4)) != 0
    && (*(_BYTE *)(v11 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 200), 0, 0)) )
  {
    if ( *((_QWORD *)a2 + 31) )
    {
      *((_QWORD *)a2 + 31) = 0LL;
    }
    return (unsigned int)v10;
  }
  v12 = *((_QWORD *)a2 + 3);
  if ( v12 )
  {
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v12 + 808));
    v7 = a3;
  }
  v13 = (__int64 **)*((_QWORD *)a2 + 31);
  if ( !v13 )
  {
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(**v13 + 24) & 0x100) != 0 )
  {
    VirtualAddressAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                                    *((VIDMM_PROCESS **)a2 + 1),
                                                    *((_DWORD *)v9[3] + 60),
                                                    *(_DWORD *)(**v13 + 24) & 0x3F);
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v24, VirtualAddressAllocator + 7);
    v22 = *(__int64 ****)(**v13 + 64);
    if ( (*(_DWORD *)v22 & 7) != 0 )
    {
      v23 = VIDMM_PAGE_DIRECTORY::CommitPageDirectory(
              v22,
              (struct CVirtualAddressAllocator *)VirtualAddressAllocator,
              a5);
    }
    else
    {
      v23 = VIDMM_PAGE_TABLE::CommitPageTable(
              (VIDMM_PAGE_TABLE *)v22,
              (struct CVirtualAddressAllocator *)VirtualAddressAllocator,
              a5);
    }
    v10 = v23;
    *a4 = v23 == -1073741267;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v24);
LABEL_38:
    if ( v10 < 0 )
    {
      goto LABEL_39;
    }
    goto LABEL_48;
  }
  if ( (*((_DWORD *)v13 + 7) & 3) != 0 )
  {
    v10 = VIDMM_GLOBAL::PageInFaultedAllocation(v9, v13, v7, a4, a5);
    goto LABEL_38;
  }
  v10 = 0;
LABEL_48:
  *((_QWORD *)a2 + 31) = 0LL;
LABEL_6:
  for ( i = 0; i < 3; ++i )
  {
    v15 = (_QWORD *)*v5;
    while ( v15 != v5 )
    {
      v13 = (__int64 **)(v15 - 7);
      v15 = (_QWORD *)*v15;
      v16 = (_DWORD *)**v13;
      if ( i )
      {
        if ( i != 1 || *(_DWORD *)(*(_QWORD *)v16 + 48LL) >= 0xA0000000 )
        {
          goto LABEL_14;
        }
      }
      else if ( (v16[6] & 0x40) == 0 )
      {
LABEL_14:
        if ( v16[18] == 1 )
        {
          v10 = VIDMM_GLOBAL::PageInFaultedAllocation(this, v13, a3, a4, a5);
          if ( v10 < 0 )
          {
LABEL_16:
            v9 = this;
LABEL_39:
            if ( (*((_DWORD *)v13 + 7) & 3) == 2 )
            {
              VIDMM_GLOBAL::FaultOneAllocation((VIDMM_GLOBAL *)v9, (VIDMM_DEVICE **)v13);
            }
            else
            {
              VIDMM_DEVICE::FaultCommitment(v17, (struct VIDMM_ALLOC *)v13);
            }
            *((_QWORD *)a2 + 31) = *a5;
            goto LABEL_30;
          }
        }
      }
    }
    v19 = (_QWORD *)*v5;
    while ( v19 != v5 )
    {
      v13 = (__int64 **)(v19 - 7);
      v19 = (_QWORD *)*v19;
      v20 = (_DWORD *)**v13;
      if ( i )
      {
        if ( i != 1 || *(_DWORD *)(*(_QWORD *)v20 + 48LL) >= 0xA0000000 )
        {
          goto LABEL_25;
        }
      }
      else if ( (v20[6] & 0x40) == 0 )
      {
LABEL_25:
        v10 = VIDMM_GLOBAL::PageInFaultedAllocation(this, v13, a3, a4, a5);
        if ( v10 < 0 )
        {
          goto LABEL_16;
        }
      }
    }
  }
LABEL_30:
  if ( v12 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 824));
    ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 808), 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v10;
}

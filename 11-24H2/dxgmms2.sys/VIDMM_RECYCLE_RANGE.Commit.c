/*
 * XREFs of ?Commit@VIDMM_RECYCLE_RANGE@@QEAAJEPEAE@Z
 * Callers:
 *     ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAE@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Transition@VIDMM_RECYCLE_RANGE@@QEAAXW4VIDMM_RECYCLE_RANGE_STATE@@@Z
 *     ?UpdateOutstandingDecommit@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     ?UpdateOutstandingUnlock@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     VidMmAllocateVirtualMemoryFromPartition
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_RANGE::Commit(VIDMM_RECYCLE_RANGE *this, __int64 a2, unsigned __int8 *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v9; // rcx
  __int64 *v10; // rsi
  __int64 *v11; // rcx
  __int64 **v12; // rax
  int v13; // eax
  __int64 v14; // rax
  __int64 **v15; // rcx
  __int64 v16; // rax
  int v17; // edx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *v21; // rcx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  __int64 v26; // r8
  __int64 v27; // rcx
  int v28; // esi
  __int64 CurrentPartitionHandle; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int VirtualMemoryFromPartition; // eax
  int v32; // esi
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rsi
  _QWORD *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  PKDPC Dpc; // [rsp+20h] [rbp-68h]
  __int64 v45; // [rsp+28h] [rbp-60h]
  __int64 v46; // [rsp+90h] [rbp+8h] BYREF
  __int64 v47; // [rsp+A8h] [rbp+20h] BYREF

  v6 = *((int *)this + 16);
  if ( (_DWORD)v6 )
  {
    v9 = (VIDMM_RECYCLE_HEAP_MGR *)(unsigned int)(v6 - 4);
    if ( (_DWORD)v6 == 4 )
    {
      v10 = (__int64 *)((char *)this + 104);
      v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL);
      v11 = (__int64 *)*((_QWORD *)this + 13);
      if ( (VIDMM_RECYCLE_RANGE *)v11[1] == (VIDMM_RECYCLE_RANGE *)((char *)this + 104) )
      {
        v12 = (__int64 **)*((_QWORD *)this + 14);
        if ( *v12 == v10 )
        {
          *v12 = v11;
          v3 = 1LL;
          v11[1] = (__int64)v12;
          v13 = *((_DWORD *)this + 16);
          *((_QWORD *)this + 14) = 0LL;
          *v10 = 0LL;
          *((_QWORD *)this + 12) = 0LL;
          if ( v13 == 5 )
          {
            VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingDecommit(
              *((_QWORD *)this + 4) - *((_QWORD *)this + 5),
              (struct VIDMM_RECYCLE_BLOCK *)v6);
          }
          else if ( (unsigned int)(v13 - 3) <= 1 )
          {
            v18 = *((_QWORD *)this + 4) - *((_QWORD *)this + 5);
            if ( (__int64)(v18
                         + _InterlockedExchangeAdd64(
                             (volatile signed __int64 *)&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock,
                             v18)) < 0 )
            {
              if ( g_IsInternalRelease )
              {
                g_DxgMmsBugcheckExportIndex = 1;
                v14 = WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
                WdLogGlobalForLineNumber = 195;
LABEL_21:
                *v10 = v14;
                *((_QWORD *)this + 14) = v15;
                *v15 = v10;
                *(_QWORD *)(v14 + 8) = v10;
                if ( _InterlockedExchange((volatile __int32 *)(v5 + 1536), 1) )
                {
                  goto LABEL_22;
                }
                goto LABEL_38;
              }
            }
          }
          *((_QWORD *)this + 12) = *(_QWORD *)(v5 + 1576) + (unsigned int)dword_1400824DC;
          v14 = v5 + 1544;
          v15 = *(__int64 ***)(v5 + 1552);
          if ( *v15 == (__int64 *)(v5 + 1544) )
          {
            goto LABEL_21;
          }
        }
      }
      __fastfail(3u);
    }
LABEL_14:
    if ( (_DWORD)v9 == 1 )
    {
      VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(v9, this);
      if ( !dword_1400824F0 || *((_DWORD *)this + 20) || !g_IsInternalRelease )
      {
        LODWORD(v3) = 1;
        VIDMM_RECYCLE_RANGE::Transition((__int64)this, 1);
        goto LABEL_28;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
LABEL_42:
      v26 = *v21 + 144LL * v21[1];
      *(_DWORD *)v26 = 2;
      *(_QWORD *)(v26 + 8) = this;
      RtlCaptureStackBackTrace(v3, 0x10u, (PVOID *)(v26 + 16), 0LL);
      *(_QWORD *)(*(_QWORD *)(v4 + 136) + 8LL) += v3;
      v27 = *(_QWORD *)(v4 + 136);
      if ( *(_QWORD *)(v27 + 8) == *(_QWORD *)(v27 + 48) )
      {
        *(_QWORD *)(v27 + 8) = 0LL;
        *(_BYTE *)(*(_QWORD *)(v4 + 136) + 16LL) = v3;
      }
LABEL_27:
      *((_DWORD *)this + 16) = 3;
      goto LABEL_28;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 0LL, v6, 0LL);
    WdLogGlobalForLineNumber = 195;
LABEL_38:
    if ( !*(_DWORD *)(v5 + 1584) )
    {
      KeSetCoalescableTimer((PKTIMER)(v5 + 1376), (LARGE_INTEGER)-2000000LL, 0, 0x28u, (PKDPC)(v5 + 1440));
    }
LABEL_22:
    VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingUnlock(
      *((_QWORD *)this + 5) - *((_QWORD *)this + 4),
      (struct VIDMM_RECYCLE_BLOCK *)v6);
    if ( !dword_1400824F0 || *((_DWORD *)this + 20) > (unsigned int)v3 )
    {
LABEL_24:
      WdLogSingleEntry3(4LL, (__int64)this, *((int *)this + 16), 3LL);
      WdLogGlobalForLineNumber = 2248;
      if ( (byte_140082242 & 4) != 0 )
      {
        LODWORD(v45) = 3;
        LODWORD(Dpc) = *((_DWORD *)this + 16);
        McTemplateK0pqq_EtwWriteTransfer(v19, &EventRecycleRangeTransition, v20, this, Dpc, v45);
      }
      v4 = *((_QWORD *)this + 9);
      v21 = *(_QWORD **)(v4 + 136);
      if ( !v21 )
      {
        goto LABEL_27;
      }
      goto LABEL_42;
    }
LABEL_72:
    if ( !g_IsInternalRelease )
    {
      goto LABEL_24;
    }
    g_DxgMmsBugcheckExportIndex = v3;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
LABEL_74:
    if ( g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = v3;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
      goto LABEL_76;
    }
LABEL_53:
    if ( (byte_140082241 & 0x10) == 0 )
    {
LABEL_54:
      WdLogSingleEntry3(4LL, (__int64)this, *((int *)this + 16), v3);
      WdLogGlobalForLineNumber = 2248;
      if ( (byte_140082242 & 4) != 0 )
      {
        LODWORD(v45) = v3;
        LODWORD(Dpc) = *((_DWORD *)this + 16);
        McTemplateK0pqq_EtwWriteTransfer(v33, &EventRecycleRangeTransition, v34, this, Dpc, v45);
      }
      v35 = *((_QWORD *)this + 9);
      v36 = *(_QWORD **)(v35 + 136);
      if ( v36 )
      {
        v42 = *v36 + 144LL * v36[1];
        *(_DWORD *)v42 = 2;
        *(_QWORD *)(v42 + 8) = this;
        RtlCaptureStackBackTrace(v3, 0x10u, (PVOID *)(v42 + 16), 0LL);
        *(_QWORD *)(*(_QWORD *)(v35 + 136) + 8LL) += v3;
        v43 = *(_QWORD *)(v35 + 136);
        if ( *(_QWORD *)(v43 + 8) == *(_QWORD *)(v43 + 48) )
        {
          *(_QWORD *)(v43 + 8) = 0LL;
          *(_BYTE *)(*(_QWORD *)(v35 + 136) + 16LL) = v3;
        }
      }
      *((_DWORD *)this + 16) = v3;
LABEL_28:
      v22 = *((_DWORD *)this + 20);
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 != 1 )
            {
              return 0LL;
            }
          }
          else
          {
            *((_DWORD *)this + 20) = 3;
          }
          *((_BYTE *)this + 84) = *a3;
          return 0LL;
        }
      }
      else
      {
        *((_DWORD *)this + 20) = v3;
      }
      *((_BYTE *)this + 84) = 0;
      return 0LL;
    }
    v39 = *((_QWORD *)this + 9);
    v40 = *(_QWORD *)(v39 + 32);
    if ( (unsigned int)(*(_DWORD *)v40 - 3) <= 3 )
    {
      v41 = *(_QWORD *)(v39 + 56);
LABEL_63:
      McTemplateK0qxxx_EtwWriteTransfer(
        v39,
        &EventCreateProcessAllocationDetails,
        v40,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 8) + 8LL) + 8LL),
        (char)this,
        v46,
        v41);
      goto LABEL_54;
    }
LABEL_76:
    v41 = *((_QWORD *)this + 4);
    goto LABEL_63;
  }
  v16 = *((_QWORD *)this + 9);
  v3 = 1LL;
  v46 = *((_QWORD *)this + 5) - *((_QWORD *)this + 4);
  v17 = **(_DWORD **)(v16 + 32);
  if ( (unsigned int)(v17 - 9) <= 1 )
  {
    if ( !dword_1400824F0 || *((_DWORD *)this + 20) || !g_IsInternalRelease )
    {
      goto LABEL_54;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_14;
  }
  if ( (unsigned int)(v17 - 3) <= 3 )
  {
    if ( !dword_1400824F0 || *((_DWORD *)this + 20) || !g_IsInternalRelease )
    {
      goto LABEL_54;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_72;
  }
  if ( v17 == 2 || (v28 = 1028, v17 == 8) )
  {
    v28 = 4;
  }
  v47 = *((_QWORD *)this + 4);
  CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
  if ( CurrentPartitionHandle == -1 )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    VirtualMemoryFromPartition = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, __int64 *, int, int))VirtualMemoryInterface)(
                                   -1LL,
                                   &v47,
                                   0LL,
                                   &v46,
                                   4096,
                                   v28);
  }
  else
  {
    VirtualMemoryFromPartition = VidMmAllocateVirtualMemoryFromPartition(
                                   CurrentPartitionHandle,
                                   (__int64)&v47,
                                   (__int64)&v46,
                                   0x1000u,
                                   v28);
  }
  v32 = VirtualMemoryFromPartition;
  if ( VirtualMemoryFromPartition >= 0 )
  {
    if ( !dword_1400824F0 || !*((_DWORD *)this + 20) )
    {
      goto LABEL_53;
    }
    goto LABEL_74;
  }
  _InterlockedAdd(&dword_14008279C, 1u);
  WdLogSingleEntry1(6LL, VirtualMemoryFromPartition);
  WdLogGlobalForLineNumber = 1217;
  DxgkLogInternalTriageEvent(
    v37,
    262145LL,
    v38,
    (__int64)L"Couldn't commit virtual memory. Status = 0x%I64x\n",
    v32,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v32;
}

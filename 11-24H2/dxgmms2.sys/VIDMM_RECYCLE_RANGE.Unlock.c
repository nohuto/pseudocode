/*
 * XREFs of ?Unlock@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 * Callers:
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?UnlockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@_K1E@Z
 * Callees:
 *     ?UpdateOutstandingUnlock@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_RANGE::Unlock(VIDMM_RECYCLE_RANGE *this)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  struct VIDMM_RECYCLE_BLOCK *v5; // rdx
  struct VIDMM_RECYCLE_BLOCK **v6; // rax
  struct VIDMM_RECYCLE_BLOCK ***v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdi
  _QWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  PKDPC Dpc; // [rsp+20h] [rbp-18h]

  v2 = *((int *)this + 16);
  if ( (_DWORD)v2 != 2 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 3LL, v2, 0LL);
    WdLogGlobalForLineNumber = 195;
    JUMPOUT(0x1400FD00CLL);
  }
  if ( (*((_DWORD *)this + 23))-- == 1 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL);
    v5 = (struct VIDMM_RECYCLE_BLOCK *)(v4 + 1544);
    *((_QWORD *)this + 12) = *(_QWORD *)(v4 + 1576) + (unsigned int)dword_1400824DC;
    v6 = (struct VIDMM_RECYCLE_BLOCK **)((char *)this + 104);
    v7 = *(struct VIDMM_RECYCLE_BLOCK ****)(v4 + 1552);
    if ( *v7 != (struct VIDMM_RECYCLE_BLOCK **)(v4 + 1544) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *((_QWORD *)this + 14) = v7;
    *v7 = v6;
    *(_QWORD *)(v4 + 1552) = v6;
    if ( !_InterlockedExchange((volatile __int32 *)(v4 + 1536), 1) && !*(_DWORD *)(v4 + 1584) )
    {
      KeSetCoalescableTimer((PKTIMER)(v4 + 1376), (LARGE_INTEGER)-2000000LL, 0, 0x28u, (PKDPC)(v4 + 1440));
    }
    VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingUnlock(*((_QWORD *)this + 5) - *((_QWORD *)this + 4), v5);
    WdLogSingleEntry3(4LL, (__int64)this, *((int *)this + 16), 3LL);
    WdLogGlobalForLineNumber = 2248;
    if ( (byte_140082242 & 4) != 0 )
    {
      LODWORD(Dpc) = *((_DWORD *)this + 16);
      McTemplateK0pqq_EtwWriteTransfer(v8, &EventRecycleRangeTransition, v9, this, Dpc, 3);
    }
    v10 = *((_QWORD *)this + 9);
    v11 = *(_QWORD **)(v10 + 136);
    if ( v11 )
    {
      v12 = *v11 + 144LL * v11[1];
      *(_DWORD *)v12 = 2;
      *(_QWORD *)(v12 + 8) = this;
      RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v12 + 16), 0LL);
      ++*(_QWORD *)(*(_QWORD *)(v10 + 136) + 8LL);
      v13 = *(_QWORD *)(v10 + 136);
      if ( *(_QWORD *)(v13 + 8) == *(_QWORD *)(v13 + 48) )
      {
        *(_QWORD *)(v13 + 8) = 0LL;
        *(_BYTE *)(*(_QWORD *)(v10 + 136) + 16LL) = 1;
      }
    }
    *((_DWORD *)this + 16) = 3;
  }
}

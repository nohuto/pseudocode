/*
 * XREFs of ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 * Callers:
 *     ?Commit@VIDMM_RECYCLE_MULTIRANGE@@QEAAJEPEAE@Z
 *     ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?AddToDecommitDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Transition@VIDMM_RECYCLE_RANGE@@QEAAXW4VIDMM_RECYCLE_RANGE_STATE@@@Z
 *     ?UpdateOutstandingUnlock@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     McTemplateK0pqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_RANGE::Decommit(VIDMM_RECYCLE_RANGE *this)
{
  __int64 v1; // rdx
  int v3; // ecx
  struct VIDMM_RECYCLE_BLOCK *v4; // rdx
  __int64 v5; // r8
  VIDMM_RECYCLE_RANGE **v6; // rcx
  struct VIDMM_RECYCLE_BLOCK **v7; // rax
  int v8; // eax
  struct VIDMM_RECYCLE_BLOCK **v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rbp
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rsi
  _QWORD *v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  PKDPC Dpc; // [rsp+20h] [rbp-18h]
  __int64 v26; // [rsp+28h] [rbp-10h]

  v1 = *((int *)this + 16);
  v3 = *((_DWORD *)this + 16) - 1;
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      v4 = (VIDMM_RECYCLE_RANGE *)((char *)this + 104);
      v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL);
      v6 = (VIDMM_RECYCLE_RANGE **)*((_QWORD *)this + 13);
      if ( v6[1] != (VIDMM_RECYCLE_RANGE *)((char *)this + 104) )
      {
        goto LABEL_8;
      }
      v7 = (struct VIDMM_RECYCLE_BLOCK **)*((_QWORD *)this + 14);
      if ( *v7 != v4 )
      {
        goto LABEL_8;
      }
      *v7 = (struct VIDMM_RECYCLE_BLOCK *)v6;
      v6[1] = (VIDMM_RECYCLE_RANGE *)v7;
      *((_QWORD *)this + 14) = 0LL;
      *(_QWORD *)v4 = 0LL;
      *((_QWORD *)this + 12) = 0LL;
      v8 = *((_DWORD *)this + 16);
      if ( v8 != 5 )
      {
        if ( (unsigned int)(v8 - 3) > 1
          || (v15 = *((_QWORD *)this + 4) - *((_QWORD *)this + 5),
              (__int64)(v15
                      + _InterlockedExchangeAdd64(
                          (volatile signed __int64 *)&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock,
                          v15)) >= 0)
          || !g_IsInternalRelease )
        {
LABEL_7:
          *((_QWORD *)this + 12) = *(_QWORD *)(v5 + 1576) + (unsigned int)dword_14008249C;
          v9 = *(struct VIDMM_RECYCLE_BLOCK ***)(v5 + 1552);
          if ( *v9 == (struct VIDMM_RECYCLE_BLOCK *)(v5 + 1544) )
          {
            *(_QWORD *)v4 = v5 + 1544;
            *((_QWORD *)v4 + 1) = v9;
            *v9 = v4;
            *(_QWORD *)(v5 + 1552) = v4;
            if ( _InterlockedExchange((volatile __int32 *)(v5 + 1536), 1) )
            {
LABEL_12:
              VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingUnlock(*((_QWORD *)this + 5) - *((_QWORD *)this + 4), v4);
              WdLogSingleEntry3(4LL, (__int64)this, *((int *)this + 16), 4LL);
              WdLogGlobalForLineNumber = 2248;
              if ( (byte_140082202 & 4) != 0 )
              {
                LODWORD(v26) = 4;
                LODWORD(Dpc) = *((_DWORD *)this + 16);
                McTemplateK0pqq_EtwWriteTransfer(v11, &EventRecycleRangeTransition, v12, this, Dpc, v26);
              }
              v13 = *((_QWORD *)this + 9);
              v14 = *(_QWORD **)(v13 + 136);
              if ( v14 )
              {
                v17 = *v14 + 144LL * v14[1];
                *(_DWORD *)v17 = 2;
                *(_QWORD *)(v17 + 8) = this;
                RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v17 + 16), 0LL);
                ++*(_QWORD *)(*(_QWORD *)(v13 + 136) + 8LL);
                v18 = *(_QWORD *)(v13 + 136);
                if ( *(_QWORD *)(v18 + 8) == *(_QWORD *)(v18 + 48) )
                {
                  *(_QWORD *)(v18 + 8) = 0LL;
                  *(_BYTE *)(*(_QWORD *)(v13 + 136) + 16LL) = 1;
                }
              }
              *((_DWORD *)this + 16) = 4;
              return;
            }
LABEL_22:
            if ( !*(_DWORD *)(v5 + 1584) )
            {
              KeSetCoalescableTimer((PKTIMER)(v5 + 1376), (LARGE_INTEGER)-2000000LL, 0, 0x28u, (PKDPC)(v5 + 1440));
            }
            goto LABEL_12;
          }
LABEL_8:
          __fastfail(3u);
        }
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 195;
      }
      v16 = *((_QWORD *)this + 4) - *((_QWORD *)this + 5);
      if ( (__int64)(v16 + _InterlockedExchangeAdd64(&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedDecommit, v16)) < 0
        && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 195;
        goto LABEL_22;
      }
      goto LABEL_7;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 1LL, v1, 0LL);
    WdLogGlobalForLineNumber = 195;
  }
  else
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 9) + 32LL);
    if ( (unsigned int)(*(_DWORD *)v10 - 3) <= 3 || (unsigned int)(*(_DWORD *)v10 - 9) <= 1 )
    {
      VIDMM_RECYCLE_RANGE::Transition((__int64)this, 0);
      return;
    }
  }
  VIDMM_RECYCLE_HEAP_MGR::AddToDecommitDebounce(*(VIDMM_RECYCLE_HEAP_MGR **)(v10 + 8), this);
  WdLogSingleEntry3(4LL, (__int64)this, *((int *)this + 16), 5LL);
  WdLogGlobalForLineNumber = 2248;
  if ( (byte_140082202 & 4) != 0 )
  {
    LODWORD(v26) = 5;
    LODWORD(Dpc) = *((_DWORD *)this + 16);
    McTemplateK0pqq_EtwWriteTransfer(v19, &EventRecycleRangeTransition, v20, this, Dpc, v26);
  }
  v21 = *((_QWORD *)this + 9);
  v22 = *(_QWORD **)(v21 + 136);
  if ( v22 )
  {
    v23 = *v22 + 144LL * v22[1];
    *(_DWORD *)v23 = 2;
    *(_QWORD *)(v23 + 8) = this;
    RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v23 + 16), 0LL);
    ++*(_QWORD *)(*(_QWORD *)(v21 + 136) + 8LL);
    v24 = *(_QWORD *)(v21 + 136);
    if ( *(_QWORD *)(v24 + 8) == *(_QWORD *)(v24 + 48) )
    {
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_BYTE *)(*(_QWORD *)(v21 + 136) + 16LL) = 1;
    }
  }
  *((_DWORD *)this + 16) = 5;
}

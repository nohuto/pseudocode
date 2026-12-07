/*
 * XREFs of ?SplitAt@VIDMM_RECYCLE_RANGE@@QEAAX_KPEA_N@Z
 * Callers:
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?SplitAt@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K@Z
 *     ?SplitMiddle@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@_K0@Z
 * Callees:
 *     ?AddRangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?AddToDecommitDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?RemoveRangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?UpdateOutstandingDecommit@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pppppppqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_RANGE::SplitAt(VIDMM_RECYCLE_RANGE *this, _QWORD *a2, bool *a3)
{
  _QWORD *v4; // rbx
  char v6; // dl
  __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // r12
  __int64 v10; // rax
  bool v11; // r13
  __int64 v12; // rax
  char v13; // cl
  int v14; // ebp
  _QWORD *v15; // r15
  __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // rax
  CCHAR LeastSignificantBit; // al
  __int64 v22; // rax
  __int64 v23; // rsi
  _QWORD *v24; // rcx
  _DWORD *v25; // r8
  __int64 v26; // rdx
  char *v27; // rcx
  unsigned __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  struct VIDMM_RECYCLE_BLOCK *v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // [rsp+50h] [rbp-68h]
  __int64 v39; // [rsp+58h] [rbp-60h]
  char *v40; // [rsp+60h] [rbp-58h]
  bool v41; // [rsp+C0h] [rbp+8h]
  char v43; // [rsp+D0h] [rbp+18h]
  __int64 v44; // [rsp+D8h] [rbp+20h]

  *a3 = 1;
  v4 = a2;
  v41 = 0;
  v6 = 1;
  v7 = *((_QWORD *)this + 17);
  if ( v7 )
  {
    v41 = *(_QWORD *)(v7 + 72) == (_QWORD)this;
  }
  v8 = *((_QWORD *)this + 18);
  v9 = 0;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 72) == (_QWORD)this;
  }
  v10 = *((_QWORD *)this + 19);
  v11 = 0;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 72) == (_QWORD)this;
  }
  v12 = *((_QWORD *)this + 20);
  v13 = 0;
  v43 = 0;
  if ( v12 )
  {
    goto LABEL_37;
  }
  while ( 1 )
  {
    v14 = *((_DWORD *)this + 22);
    if ( v14 != 3 )
    {
      VIDMM_RECYCLE_HEAP::RemoveRangeFromTree(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL), v14, (__int64)this);
    }
    v15 = (_QWORD *)*((_QWORD *)this + 9);
    v16 = *((_QWORD *)this + 5);
    v17 = (char *)v4 + *((_QWORD *)this + 4);
    v44 = v16;
    v40 = v17;
    v18 = *(_QWORD *)(v15[4] + 8LL);
    v19 = *(_DWORD *)(v18 + 1616);
    if ( v19 )
    {
      v20 = (unsigned int)(v19 - 1);
      v4 = *(_QWORD **)(v18 + 8 * v20 + 1624);
      *(_QWORD *)(v18 + 8 * v20 + 1624) = 0LL;
      --*(_DWORD *)(v18 + 1616);
    }
    else
    {
      v29 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v18 + 1312));
      v16 = v44;
      v4 = v29;
      v17 = v40;
    }
    if ( !v4 )
    {
      break;
    }
    ++*(_DWORD *)(v18 + 1688);
    v4[4] = v17;
    *((_DWORD *)v4 + 6) = 0;
    *((_DWORD *)v4 + 16) = 0;
    v4[12] = 0LL;
    v4[9] = v15;
    v4[5] = v16;
    v4[11] = 3LL;
    ++*v15;
    LeastSignificantBit = RtlFindLeastSignificantBit(v4[4]);
    if ( LeastSignificantBit < 0 )
    {
      v22 = 0LL;
    }
    else
    {
      v22 = 1LL << LeastSignificantBit;
    }
    v4[7] = v22;
    v4[6] = 0LL;
    *((_DWORD *)v4 + 20) = 0;
    v4[13] = 0LL;
    v4[14] = 0LL;
    v4[15] = 0LL;
    v4[16] = 0LL;
    v23 = v4[9];
    v4[17] = 0LL;
    v4[18] = 0LL;
    v4[19] = 0LL;
    v4[20] = 0LL;
    *((_BYTE *)v4 + 168) = 0;
    v24 = *(_QWORD **)(v23 + 136);
    if ( v24 )
    {
      v36 = *v24 + 144LL * v24[1];
      *(_DWORD *)v36 = 0;
      *(_QWORD *)(v36 + 8) = v4;
      RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v36 + 16), 0LL);
      ++*(_QWORD *)(*(_QWORD *)(v23 + 136) + 8LL);
      v37 = *(_QWORD *)(v23 + 136);
      if ( *(_QWORD *)(v37 + 8) == *(_QWORD *)(v37 + 48) )
      {
        *(_QWORD *)(v37 + 8) = 0LL;
        *(_BYTE *)(*(_QWORD *)(v23 + 136) + 16LL) = 1;
      }
    }
    v25 = (_DWORD *)((char *)this + 64);
    *((_DWORD *)v4 + 16) = *((_DWORD *)this + 16);
    *((_DWORD *)v4 + 23) = *((_DWORD *)this + 23);
    v26 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 5) = (char *)a2 + *((_QWORD *)this + 4);
    *(_QWORD *)(v26 + 8) = v4 + 15;
    *((_QWORD *)this + 15) = v4 + 15;
    v4[16] = (char *)this + 120;
    v4[15] = v26;
    v4[17] = *((_QWORD *)this + 17);
    v4[18] = *((_QWORD *)this + 18);
    v4[19] = *((_QWORD *)this + 19);
    v4[20] = *((_QWORD *)this + 20);
    *((_DWORD *)v4 + 20) = *((_DWORD *)this + 20);
    *((_BYTE *)v4 + 84) = *((_BYTE *)this + 84);
    if ( v41 )
    {
      *(_QWORD *)(*((_QWORD *)this + 17) + 72LL) = v4;
    }
    v27 = (char *)this + 64;
    if ( v9 )
    {
      v27 = (char *)this + 64;
      *(_QWORD *)(*((_QWORD *)this + 18) + 72LL) = v4;
    }
    if ( v11 )
    {
      v25 = v27;
      *(_QWORD *)(*((_QWORD *)this + 19) + 72LL) = v4;
    }
    if ( v43 )
    {
      *(_QWORD *)(*((_QWORD *)this + 20) + 72LL) = v4;
    }
    if ( *v25 != 3 )
    {
      v28 = (unsigned int)(*v25 - 4);
      if ( *v25 != 4 )
      {
        if ( *v25 == 5 )
        {
          VIDMM_RECYCLE_HEAP_MGR::AddToDecommitDebounce(
            *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL),
            (struct VIDMM_RECYCLE_RANGE *)v4);
          VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingDecommit(v4[4] - v4[5], v35);
        }
LABEL_28:
        if ( (byte_140082202 & 4) != 0 )
        {
          McTemplateK0p_EtwWriteTransfer(v28, &EventRecycleRangeDestroy, (__int64)v25, this);
          if ( (byte_140082202 & 4) != 0 )
          {
            v31 = *((_QWORD *)this + 9);
            McTemplateK0pppppppqq_EtwWriteTransfer(
              *(_QWORD *)(v31 + 32),
              v31,
              v30,
              **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v31 + 32) + 8LL) + 8LL),
              this,
              v31,
              *(_QWORD *)(v31 + 56),
              *(_QWORD *)(v31 + 32),
              *((_QWORD *)this + 4),
              *((_QWORD *)this + 5),
              **(_DWORD **)(v31 + 32),
              *((_DWORD *)this + 16));
            if ( (byte_140082202 & 4) != 0 )
            {
              v33 = *((_QWORD *)this + 9);
              v34 = *(_QWORD *)(v33 + 32);
              LODWORD(v39) = *((_DWORD *)v4 + 16);
              LODWORD(v38) = *(_DWORD *)v34;
              McTemplateK0pppppppqq_EtwWriteTransfer(
                v34,
                v33,
                v32,
                **(_QWORD **)(*(_QWORD *)(v34 + 8) + 8LL),
                v4,
                v33,
                *(_QWORD *)(v33 + 56),
                v34,
                v4[4],
                v4[5],
                v38,
                v39);
            }
          }
        }
        return;
      }
    }
    VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
      *(VIDMM_RECYCLE_HEAP_MGR **)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL),
      (struct VIDMM_RECYCLE_RANGE *)v4);
    v28 = v4[4] - v4[5];
    if ( (__int64)(v28
                 + _InterlockedExchangeAdd64(
                     (volatile signed __int64 *)&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock,
                     v28)) >= 0
      || !g_IsInternalRelease )
    {
      goto LABEL_28;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    v12 = WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
LABEL_37:
    if ( *(VIDMM_RECYCLE_RANGE **)(v12 + 72) == this )
    {
      v13 = v6;
    }
    v43 = v13;
  }
  WdLogSingleEntry2(
    3LL,
    (__int64)this,
    **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL) + 8LL));
  WdLogGlobalForLineNumber = 2027;
  if ( v14 != 3 )
  {
    VIDMM_RECYCLE_HEAP::AddRangeToTree(*(_QWORD **)(*((_QWORD *)this + 9) + 32LL), v14, (__int64)this);
  }
  *a3 = 0;
}

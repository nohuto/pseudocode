/*
 * XREFs of ?MergeRanges@VIDMM_RECYCLE_MULTIRANGE@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@0@Z
 * Callers:
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 * Callees:
 *     ??1VIDMM_RECYCLE_BLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AddToDecommitDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Destroy@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pppppppqq_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_MULTIRANGE::MergeRanges(
        VIDMM_RECYCLE_BLOCK **this,
        struct VIDMM_RECYCLE_RANGE *a2,
        struct VIDMM_RECYCLE_RANGE *a3)
{
  __int64 v4; // r15
  struct VIDMM_RECYCLE_RANGE *v5; // rbx
  int v6; // esi
  VIDMM_RECYCLE_MULTIRANGE *v7; // r10
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rax
  char v11; // bp
  int v12; // r11d
  char v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  _LOOKASIDE_LIST_EX *v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  int v24; // eax
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  int v28; // ecx
  VIDMM_RECYCLE_BLOCK *v29; // rbp
  __int64 v30; // rdi
  int v31; // eax
  __int64 v32; // rax
  _QWORD *v33; // rbx
  CCHAR LeastSignificantBit; // al
  __int64 v35; // rax
  __int64 v36; // rdi
  _QWORD *v37; // rdx
  VIDMM_RECYCLE_BLOCK *v38; // rdi
  bool v39; // zf
  int v40; // esi
  int v41; // esi
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  bool v46; // [rsp+60h] [rbp-98h]
  char v47; // [rsp+61h] [rbp-97h]
  char v48; // [rsp+62h] [rbp-96h]
  char v49; // [rsp+63h] [rbp-95h]
  char v50; // [rsp+64h] [rbp-94h]
  char v51; // [rsp+65h] [rbp-93h]
  int i; // [rsp+68h] [rbp-90h]
  int v53; // [rsp+6Ch] [rbp-8Ch]
  struct VIDMM_RECYCLE_RANGE *v54; // [rsp+70h] [rbp-88h]
  __int64 v55; // [rsp+78h] [rbp-80h]
  __int64 v56; // [rsp+80h] [rbp-78h]
  __int64 v57; // [rsp+88h] [rbp-70h]
  _QWORD *v58; // [rsp+90h] [rbp-68h]
  __int64 v59; // [rsp+98h] [rbp-60h]
  bool v61; // [rsp+108h] [rbp+10h]
  bool v62; // [rsp+110h] [rbp+18h]
  bool v63; // [rsp+118h] [rbp+20h]

  v4 = *((_QWORD *)a2 + 17);
  v5 = a2;
  v6 = *((_DWORD *)a2 + 16);
  v7 = (VIDMM_RECYCLE_MULTIRANGE *)this;
  v55 = *((_QWORD *)a2 + 4);
  v56 = *((_QWORD *)a3 + 5);
  v53 = *((_DWORD *)a2 + 23);
  v61 = 0;
  v48 = 0;
  if ( v4 )
  {
    v61 = *(_QWORD *)(v4 + 64) == (_QWORD)a2;
    if ( *(struct VIDMM_RECYCLE_RANGE **)(v4 + 72) == a3 )
    {
      v48 = 1;
      v61 = *(_QWORD *)(v4 + 64) == (_QWORD)a2;
    }
  }
  v8 = *((_QWORD *)a2 + 18);
  v62 = 0;
  v49 = 0;
  if ( v8 )
  {
    v62 = *(_QWORD *)(v8 + 64) == (_QWORD)a2;
    if ( *(struct VIDMM_RECYCLE_RANGE **)(v8 + 72) == a3 )
    {
      v49 = 1;
      v62 = *(_QWORD *)(v8 + 64) == (_QWORD)a2;
    }
  }
  v9 = *((_QWORD *)a2 + 19);
  v63 = 0;
  v50 = 0;
  if ( v9 )
  {
    v63 = *(_QWORD *)(v9 + 64) == (_QWORD)a2;
    if ( *(struct VIDMM_RECYCLE_RANGE **)(v9 + 72) == a3 )
    {
      v50 = 1;
      v63 = *(_QWORD *)(v9 + 64) == (_QWORD)a2;
    }
  }
  v10 = *((_QWORD *)a2 + 20);
  v57 = v10;
  v46 = 0;
  v51 = 0;
  if ( v10 )
  {
    v46 = *(_QWORD *)(v10 + 64) == (_QWORD)a2;
    if ( *(struct VIDMM_RECYCLE_RANGE **)(v10 + 72) == a3 )
    {
      v51 = 1;
      v46 = *(_QWORD *)(v10 + 64) == (_QWORD)a2;
    }
  }
  v11 = 0;
  v58 = (_QWORD *)*((_QWORD *)a2 + 16);
  v59 = *((_QWORD *)a3 + 15);
  ++*(_QWORD *)this[10];
  v12 = *((_DWORD *)a2 + 20);
  v13 = 0;
  v47 = 0;
  for ( i = v12; ; v12 = i )
  {
    v14 = *((_QWORD *)v5 + 15);
    v15 = 0LL;
    v16 = 1LL;
    if ( v14 != *((_QWORD *)v5 + 9) + 72LL )
    {
      v15 = v14 - 120;
    }
    v54 = (struct VIDMM_RECYCLE_RANGE *)v15;
    if ( v6 == 3 || (unsigned int)(v6 - 4) < 2 )
    {
      v21 = *((_QWORD *)v5 + 13);
      v22 = (_QWORD *)((char *)v5 + 104);
      if ( *(struct VIDMM_RECYCLE_RANGE **)(v21 + 8) != (struct VIDMM_RECYCLE_RANGE *)((char *)v5 + 104) )
      {
        goto LABEL_60;
      }
      v23 = (_QWORD *)*((_QWORD *)v5 + 14);
      if ( (_QWORD *)*v23 != v22 )
      {
        goto LABEL_60;
      }
      *v23 = v21;
      *(_QWORD *)(v21 + 8) = v23;
      *v22 = 0LL;
      v24 = *((_DWORD *)v5 + 16);
      *((_QWORD *)v5 + 14) = 0LL;
      *((_QWORD *)v5 + 12) = 0LL;
      if ( v24 != 5 )
      {
        if ( (unsigned int)(v24 - 3) <= 1 )
        {
          v25 = *((_QWORD *)v5 + 4) - *((_QWORD *)v5 + 5);
          if ( (__int64)(v25
                       + _InterlockedExchangeAdd64(
                           (volatile signed __int64 *)&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock,
                           v25)) < 0 )
          {
            if ( g_IsInternalRelease )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
              WdLogGlobalForLineNumber = 195;
              goto LABEL_28;
            }
          }
        }
        goto LABEL_12;
      }
      goto LABEL_43;
    }
    do
    {
LABEL_12:
      if ( v5 == a3 )
      {
        v11 = 1;
      }
      if ( !v13 )
      {
        v47 = 1;
        goto LABEL_16;
      }
      v26 = *((unsigned int *)v5 + 20);
      if ( (_DWORD)v26 == 2 )
      {
        if ( !dword_1400824B0 || v12 )
        {
          goto LABEL_34;
        }
        goto LABEL_100;
      }
      if ( (_DWORD)v26 )
      {
        v28 = v26 - 1;
        if ( v28 )
        {
          if ( v28 == 2 )
          {
            if ( dword_1400824B0 && !v12 && g_IsInternalRelease )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
              WdLogGlobalForLineNumber = 195;
LABEL_100:
              if ( g_IsInternalRelease )
              {
                g_DxgMmsBugcheckExportIndex = 1;
                WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
                WdLogGlobalForLineNumber = 195;
                JUMPOUT(0x1400E0BF4LL);
              }
LABEL_34:
              if ( v12 == 1 )
              {
                i = 2;
              }
            }
            else if ( v12 == 1 || v12 == 2 )
            {
              i = 3;
            }
          }
        }
        else if ( dword_1400824B0 && !v12 && g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 195;
LABEL_60:
          __fastfail(3u);
        }
LABEL_16:
        v17 = *(_QWORD *)(*((_QWORD *)v7 + 10) + 32LL);
        v16 = *(_QWORD *)(v17 + 8);
        if ( (byte_140082202 & 4) == 0 )
        {
          goto LABEL_17;
        }
        goto LABEL_46;
      }
      if ( !dword_1400824B0 || !v12 || !g_IsInternalRelease )
      {
        goto LABEL_16;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(v26, 270LL, (unsigned int)(v26 + 9), 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
LABEL_43:
      v27 = *((_QWORD *)v5 + 4) - *((_QWORD *)v5 + 5);
    }
    while ( (__int64)(v27 + _InterlockedExchangeAdd64(&VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedDecommit, v27)) >= 0
         || !g_IsInternalRelease );
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
LABEL_46:
    McTemplateK0p_EtwWriteTransfer(v17, &EventRecycleRangeDestroy, v15, v5);
LABEL_17:
    VIDMM_RECYCLE_RANGE::Destroy(v5);
    v19 = *(unsigned int *)(v16 + 1616);
    v20 = *(_LOOKASIDE_LIST_EX **)(v16 + 1312);
    if ( (unsigned int)v19 < 4 )
    {
      *(_QWORD *)(v16 + 8 * v19 + 1624) = v5;
      ++*(_DWORD *)(v16 + 1616);
      goto LABEL_19;
    }
LABEL_28:
    ExFreeToLookasideListEx(v20, v5);
LABEL_19:
    --*(_DWORD *)(v16 + 1688);
    if ( v11 )
    {
      break;
    }
    v5 = v54;
    v13 = v47;
    v7 = (VIDMM_RECYCLE_MULTIRANGE *)this;
  }
  v29 = this[10];
  v30 = *(_QWORD *)(*((_QWORD *)v29 + 4) + 8LL);
  v31 = *(_DWORD *)(v30 + 1616);
  if ( v31 )
  {
    v32 = (unsigned int)(v31 - 1);
    v33 = *(_QWORD **)(v30 + 8 * v32 + 1624);
    *(_QWORD *)(v30 + 8 * v32 + 1624) = 0LL;
    --*(_DWORD *)(v30 + 1616);
  }
  else
  {
    v33 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v30 + 1312));
  }
  if ( v33 )
  {
    ++*(_DWORD *)(v30 + 1688);
    v33[4] = v55;
    v33[5] = v56;
    *((_DWORD *)v33 + 6) = 0;
    v33[9] = v29;
    *((_DWORD *)v33 + 16) = 0;
    v33[11] = 3LL;
    v33[12] = 0LL;
    ++*(_QWORD *)v29;
    LeastSignificantBit = RtlFindLeastSignificantBit(v33[4]);
    v35 = LeastSignificantBit < 0 ? 0LL : 1LL << LeastSignificantBit;
    v33[7] = v35;
    v33[6] = 0LL;
    *((_DWORD *)v33 + 20) = 0;
    v33[13] = 0LL;
    v33[14] = 0LL;
    v33[15] = 0LL;
    v33[16] = 0LL;
    v33[17] = 0LL;
    v33[18] = 0LL;
    v33[19] = 0LL;
    v33[20] = 0LL;
    *((_BYTE *)v33 + 168) = 0;
    v36 = v33[9];
    v37 = *(_QWORD **)(v36 + 136);
    if ( v37 )
    {
      v44 = *v37 + 144LL * v37[1];
      *(_DWORD *)v44 = 0;
      *(_QWORD *)(v44 + 8) = v33;
      RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v44 + 16), 0LL);
      ++*(_QWORD *)(*(_QWORD *)(v36 + 136) + 8LL);
      v45 = *(_QWORD *)(v36 + 136);
      if ( *(_QWORD *)(v45 + 8) == *(_QWORD *)(v45 + 48) )
      {
        *(_QWORD *)(v45 + 8) = 0LL;
        *(_BYTE *)(*(_QWORD *)(v36 + 136) + 16LL) = 1;
      }
    }
  }
  v38 = this[10];
  v39 = (*(_QWORD *)v38)-- == 1LL;
  if ( v39 && !*((_QWORD *)v38 + 1) )
  {
    VIDMM_RECYCLE_BLOCK::~VIDMM_RECYCLE_BLOCK(v38);
    operator delete(v38);
  }
  *((_DWORD *)v33 + 23) = v53;
  *((_DWORD *)v33 + 20) = i;
  v33[20] = v57;
  *((_DWORD *)v33 + 16) = v6;
  v33[17] = v4;
  v33[18] = v8;
  v33[19] = v9;
  if ( v61 )
  {
    *(_QWORD *)(v4 + 64) = v33;
  }
  if ( v48 )
  {
    *(_QWORD *)(v4 + 72) = v33;
  }
  if ( v62 )
  {
    *(_QWORD *)(v8 + 64) = v33;
  }
  if ( v49 )
  {
    *(_QWORD *)(v8 + 72) = v33;
  }
  if ( v63 )
  {
    *(_QWORD *)(v9 + 64) = v33;
  }
  if ( v50 )
  {
    *(_QWORD *)(v9 + 72) = v33;
  }
  if ( v46 )
  {
    *(_QWORD *)(v57 + 64) = v33;
  }
  if ( v51 )
  {
    *(_QWORD *)(v57 + 72) = v33;
  }
  v33[16] = v58;
  *v58 = v33 + 15;
  v33[15] = v59;
  *(_QWORD *)(v59 + 8) = v33 + 15;
  v40 = v6 - 3;
  if ( v40 && (v41 = v40 - 1) != 0 )
  {
    if ( v41 == 1 )
    {
      VIDMM_RECYCLE_HEAP_MGR::AddToDecommitDebounce(
        *(VIDMM_RECYCLE_HEAP_MGR **)(*((_QWORD *)this[10] + 4) + 8LL),
        (struct VIDMM_RECYCLE_RANGE *)v33);
    }
  }
  else
  {
    VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(
      *(VIDMM_RECYCLE_HEAP_MGR **)(*((_QWORD *)this[10] + 4) + 8LL),
      (struct VIDMM_RECYCLE_RANGE *)v33);
  }
  if ( (byte_140082202 & 4) != 0 )
  {
    v42 = (__int64)this[10];
    v43 = *(_QWORD *)(v42 + 32);
    McTemplateK0pppppppqq_EtwWriteTransfer(
      v43,
      v42,
      v18,
      **(_QWORD **)(*(_QWORD *)(v43 + 8) + 8LL),
      v33,
      v42,
      *(_QWORD *)(v42 + 56),
      v43,
      v33[4],
      v33[5],
      *(_DWORD *)v43,
      *((_DWORD *)v33 + 16));
  }
}

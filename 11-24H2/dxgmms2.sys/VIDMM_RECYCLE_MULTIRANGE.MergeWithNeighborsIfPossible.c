/*
 * XREFs of ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 * Callers:
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?Destroy@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?MarkAllRangesWithNewOwner@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?VidMmCompareForInsertAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
_LOOKASIDE_LIST_EX *__fastcall VIDMM_RECYCLE_MULTIRANGE::MergeWithNeighborsIfPossible(_LOOKASIDE_LIST_EX *Entry)
{
  __int64 v1; // rbx
  __int64 v2; // r12
  _LIST_ENTRY *Flink; // rax
  _QWORD *v4; // r13
  int v6; // r15d
  _LOOKASIDE_LIST_EX *v7; // rsi
  _LIST_ENTRY *v8; // rcx
  _LIST_ENTRY **p_Blink; // rcx
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY **v11; // r8
  _LOOKASIDE_LIST_EX *v12; // rbp
  _LIST_ENTRY *v13; // rdx
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rsi
  int v25; // eax
  __int64 v26; // rax
  void *Multirange; // rbx
  ULONGLONG v28; // rcx
  CCHAR LeastSignificantBit; // al
  __int64 v30; // rax
  __int64 v31; // rsi
  __int64 v32; // rcx
  _QWORD *v33; // rbp
  __int64 v34; // r8
  ULONG_PTR v35; // rcx
  ULONG_PTR v36; // rax
  struct _RTL_BALANCED_NODE *v37; // rdi
  struct _RTL_BALANCED_NODE *v38; // rax
  struct _RTL_BALANCED_NODE *v39; // rax
  __int64 v40; // rcx
  struct _RTL_BALANCED_NODE *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rbx
  __int64 v47; // rdi
  struct VIDMM_RECYCLE_RANGE *v48; // rdi
  __int64 v49; // r8
  __int64 v50; // r8
  __int64 v51; // rcx
  ULONG_PTR v52[2]; // [rsp+30h] [rbp-58h] BYREF
  char v53; // [rsp+40h] [rbp-48h]
  __int64 v54; // [rsp+50h] [rbp-38h]
  __int64 v55; // [rsp+90h] [rbp+8h]
  __int64 v56; // [rsp+90h] [rbp+8h]
  __int64 v57; // [rsp+90h] [rbp+8h]
  __int64 v58; // [rsp+90h] [rbp+8h]
  __int64 v59; // [rsp+90h] [rbp+8h]
  _LIST_ENTRY *v60; // [rsp+98h] [rbp+10h]
  _LIST_ENTRY *v61; // [rsp+98h] [rbp+10h]
  _LIST_ENTRY *v62; // [rsp+A0h] [rbp+18h]
  _LIST_ENTRY *v63; // [rsp+A0h] [rbp+18h]

  Flink = Entry->L.ListEntry.Flink;
  v4 = *(_QWORD **)&Entry->L.LastTotalAllocates;
  v6 = *((_DWORD *)&Entry[2].L.SingleListHead + 2);
  v7 = 0LL;
  v8 = Flink[8].Flink;
  if ( v8 != (_LIST_ENTRY *)((char *)Flink[4].Blink + 72) )
  {
    p_Blink = &v8[-8].Blink;
    if ( p_Blink )
    {
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          v7 = (_LOOKASIDE_LIST_EX *)p_Blink[18];
        }
        else
        {
          if ( v6 != 2 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 52LL, 10LL, 0LL, 0LL);
            WdLogGlobalForLineNumber = 195;
            goto LABEL_103;
          }
          v7 = (_LOOKASIDE_LIST_EX *)p_Blink[19];
        }
      }
      else
      {
        v7 = (_LOOKASIDE_LIST_EX *)p_Blink[17];
      }
    }
  }
  Blink = Entry->L.ListEntry.Blink;
  v11 = 0LL;
  v12 = 0LL;
  v13 = Blink[7].Blink;
  if ( v13 != (_LIST_ENTRY *)((char *)Blink[4].Blink + 72) )
  {
    v11 = &v13[-8].Blink;
  }
  if ( v11 )
  {
    switch ( v6 )
    {
      case 0:
        v12 = (_LOOKASIDE_LIST_EX *)v11[17];
        goto LABEL_14;
      case 1:
        v12 = (_LOOKASIDE_LIST_EX *)v11[18];
        goto LABEL_14;
      case 2:
        v12 = (_LOOKASIDE_LIST_EX *)v11[19];
        goto LABEL_14;
    }
LABEL_103:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 10LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 195;
    goto LABEL_104;
  }
LABEL_14:
  v54 = v2;
  if ( v7 )
  {
    if ( !v12 )
    {
      v12 = Entry;
      goto LABEL_24;
    }
    v2 = (int)Entry->L.Future[0];
    v61 = v7->L.ListEntry.Flink;
    v63 = v12->L.ListEntry.Blink;
    v57 = v4[4];
    v1 = v2;
    WdLogSingleEntry2(4LL, (__int64)v7, v2);
    WdLogGlobalForLineNumber = 8567;
    if ( (_DWORD)v2 == 2 )
    {
      v42 = v57 + 64;
    }
    else
    {
      if ( (_DWORD)v2 )
      {
        if ( (_DWORD)v2 == 1 )
        {
          v42 = v57 + 56;
          goto LABEL_81;
        }
LABEL_104:
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v1, 0LL);
        WdLogGlobalForLineNumber = 195;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v1, 0LL);
        WdLogGlobalForLineNumber = 195;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v1, 0LL);
        WdLogGlobalForLineNumber = 195;
        goto LABEL_105;
      }
      v42 = v57 + 48;
    }
LABEL_81:
    RtlAvlRemoveNode(v42, (__int64)v7);
    v7->L.Future[0] = 3;
    v58 = *(_QWORD *)(*(_QWORD *)&Entry->L.LastTotalAllocates + 32LL);
    WdLogSingleEntry2(4LL, (__int64)Entry, v2);
    WdLogGlobalForLineNumber = 8567;
    if ( (_DWORD)v2 == 2 )
    {
      v43 = v58 + 64;
    }
    else if ( (_DWORD)v2 )
    {
      v43 = v58 + 56;
    }
    else
    {
      v43 = v58 + 48;
    }
    RtlAvlRemoveNode(v43, (__int64)Entry);
    v44 = *(_QWORD *)&Entry->L.LastTotalAllocates;
    Entry->L.Future[0] = 3;
    v59 = *(_QWORD *)(v44 + 32);
    WdLogSingleEntry2(4LL, (__int64)v12, v2);
    WdLogGlobalForLineNumber = 8567;
    if ( (_DWORD)v2 == 2 )
    {
      v45 = v59 + 64;
    }
    else if ( (_DWORD)v2 )
    {
      v45 = v59 + 56;
    }
    else
    {
      v45 = v59 + 48;
    }
    RtlAvlRemoveNode(v45, (__int64)v12);
    v46 = *(_QWORD *)&v12->L.Tag;
    v12->L.Future[0] = 3;
    v47 = *(_QWORD *)&v7->L.FreeMisses;
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*(PLOOKASIDE_LIST_EX **)(v4[4] + 8LL), v7);
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*(PLOOKASIDE_LIST_EX **)(v4[4] + 8LL), Entry);
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*(PLOOKASIDE_LIST_EX **)(v4[4] + 8LL), v12);
    Multirange = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(*(_QWORD *)(v4[4] + 8LL), v6, (__int64)v4, v47, v46);
    *((_QWORD *)Multirange + 8) = v61;
    *((_QWORD *)Multirange + 9) = v63;
    VIDMM_RECYCLE_MULTIRANGE::MarkAllRangesWithNewOwner((VIDMM_RECYCLE_MULTIRANGE *)Multirange);
    VIDMM_RECYCLE_HEAP::AddMultirangeToTree((_QWORD *)v4[4], v2, (_LOOKASIDE_LIST_EX *)Multirange);
    if ( *v4 == 1LL && !v6 )
    {
      v48 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)Multirange + 8);
      if ( !*((_DWORD *)v48 + 16) )
      {
        goto LABEL_99;
      }
    }
    return (_LOOKASIDE_LIST_EX *)Multirange;
  }
  if ( !v12 )
  {
    return Entry;
  }
  v7 = Entry;
LABEL_24:
  v2 = (int)Entry->L.Future[0];
  v55 = v4[4];
  v1 = v2;
  WdLogSingleEntry2(4LL, (__int64)v7, v2);
  WdLogGlobalForLineNumber = 8567;
  if ( (_DWORD)v2 == 2 )
  {
    v15 = v55 + 64;
    goto LABEL_29;
  }
  if ( !(_DWORD)v2 )
  {
    v15 = v55 + 48;
    goto LABEL_29;
  }
  if ( (_DWORD)v2 != 1 )
  {
LABEL_105:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v1, 0LL);
    WdLogGlobalForLineNumber = 195;
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v1, 0LL);
    WdLogGlobalForLineNumber = 195;
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 15LL, v2, 0LL);
    WdLogGlobalForLineNumber = 195;
    JUMPOUT(0x1400E356BLL);
  }
  v15 = v55 + 56;
LABEL_29:
  RtlAvlRemoveNode(v15, (__int64)v7);
  v7->L.Future[0] = 3;
  v16 = *(_QWORD *)(*(_QWORD *)&Entry->L.LastTotalAllocates + 32LL);
  WdLogSingleEntry2(4LL, (__int64)v12, v2);
  WdLogGlobalForLineNumber = 8567;
  if ( (_DWORD)v2 == 2 )
  {
    v17 = v16 + 64;
  }
  else if ( (_DWORD)v2 )
  {
    v17 = v16 + 56;
  }
  else
  {
    v17 = v16 + 48;
  }
  RtlAvlRemoveNode(v17, (__int64)v12);
  v18 = *(_QWORD *)&v12->L.Tag;
  v12->L.Future[0] = 3;
  v19 = *(_QWORD *)&v7->L.FreeMisses;
  v56 = v18;
  v60 = v7->L.ListEntry.Flink;
  v62 = v12->L.ListEntry.Blink;
  v20 = *(_QWORD *)(v4[4] + 8LL);
  VIDMM_RECYCLE_MULTIRANGE::Destroy((VIDMM_RECYCLE_MULTIRANGE *)v7);
  v21 = *(unsigned int *)(v20 + 1620);
  if ( (unsigned int)v21 >= 4 )
  {
    ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v20 + 1320), v7);
  }
  else
  {
    *(_QWORD *)(v20 + 8 * v21 + 1656) = v7;
    ++*(_DWORD *)(v20 + 1620);
  }
  --*(_DWORD *)(v20 + 1688);
  v22 = *(_QWORD *)(v4[4] + 8LL);
  VIDMM_RECYCLE_MULTIRANGE::Destroy((VIDMM_RECYCLE_MULTIRANGE *)v12);
  v23 = *(unsigned int *)(v22 + 1620);
  if ( (unsigned int)v23 >= 4 )
  {
    ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v22 + 1320), v12);
  }
  else
  {
    *(_QWORD *)(v22 + 8 * v23 + 1656) = v12;
    ++*(_DWORD *)(v22 + 1620);
  }
  --*(_DWORD *)(v22 + 1688);
  v24 = *(_QWORD *)(v4[4] + 8LL);
  v25 = *(_DWORD *)(v24 + 1620);
  if ( v25 )
  {
    v26 = (unsigned int)(v25 - 1);
    Multirange = *(void **)(v24 + 8 * v26 + 1656);
    *(_QWORD *)(v24 + 8 * v26 + 1656) = 0LL;
    --*(_DWORD *)(v24 + 1620);
  }
  else
  {
    Multirange = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v24 + 1320));
  }
  if ( Multirange )
  {
    ++*(_DWORD *)(v24 + 1688);
    WdLogSingleEntry1(4LL, (__int64)Multirange);
    *((_QWORD *)Multirange + 4) = v19;
    *((_QWORD *)Multirange + 5) = v56;
    *((_DWORD *)Multirange + 6) = 1;
    *((_QWORD *)Multirange + 8) = 0LL;
    *((_QWORD *)Multirange + 9) = 0LL;
    *((_QWORD *)Multirange + 10) = v4;
    *((_QWORD *)Multirange + 6) = v19;
    *((_DWORD *)Multirange + 50) = v6;
    *((_WORD *)Multirange + 64) = 0;
    ++v4[1];
    v28 = *((_QWORD *)Multirange + 4);
    WdLogGlobalForLineNumber = 2278;
    LeastSignificantBit = RtlFindLeastSignificantBit(v28);
    if ( LeastSignificantBit < 0 )
    {
      v30 = 0LL;
    }
    else
    {
      v30 = 1LL << LeastSignificantBit;
    }
    *((_QWORD *)Multirange + 7) = v30;
    *((_QWORD *)Multirange + 11) = 3LL;
    *((_QWORD *)Multirange + 12) = 0LL;
    *((_QWORD *)Multirange + 13) = 0LL;
    *((_QWORD *)Multirange + 14) = 0LL;
    *((_QWORD *)Multirange + 15) = 0LL;
    *((_BYTE *)Multirange + 130) = 0;
    *((_QWORD *)Multirange + 17) = 0LL;
    *((_QWORD *)Multirange + 18) = 0LL;
    *((_QWORD *)Multirange + 22) = 0LL;
    *((_WORD *)Multirange + 76) = 0;
    *((_QWORD *)Multirange + 20) = 0LL;
    *((_QWORD *)Multirange + 21) = 0LL;
    *((_QWORD *)Multirange + 23) = 0LL;
    *((_QWORD *)Multirange + 24) = 0LL;
    v31 = *((_QWORD *)Multirange + 10);
    *((_BYTE *)Multirange + 204) = 0;
    v32 = *(_QWORD *)(v31 + 136);
    if ( v32 )
    {
      v50 = *(_QWORD *)(v32 + 24) + 144LL * *(_QWORD *)(v32 + 32);
      *(_DWORD *)v50 = 0;
      *(_QWORD *)(v50 + 8) = Multirange;
      RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)(v50 + 16), 0LL);
      ++*(_QWORD *)(*(_QWORD *)(v31 + 136) + 32LL);
      v51 = *(_QWORD *)(v31 + 136);
      if ( *(_QWORD *)(v51 + 32) == *(_QWORD *)(v51 + 48) )
      {
        *(_QWORD *)(v51 + 32) = 0LL;
        *(_BYTE *)(*(_QWORD *)(v31 + 136) + 40LL) = 1;
      }
    }
  }
  *((_QWORD *)Multirange + 8) = v60;
  *((_QWORD *)Multirange + 9) = v62;
  VIDMM_RECYCLE_MULTIRANGE::MarkAllRangesWithNewOwner((VIDMM_RECYCLE_MULTIRANGE *)Multirange);
  v33 = (_QWORD *)v4[4];
  WdLogSingleEntry2(4LL, (__int64)Multirange, v2);
  v35 = *((_QWORD *)Multirange + 5) - *((_QWORD *)Multirange + 4);
  v36 = *((_QWORD *)Multirange + 7);
  WdLogGlobalForLineNumber = 8517;
  v52[0] = v35;
  v52[1] = v36;
  v53 = 0;
  if ( (_DWORD)v2 != 2 )
  {
    if ( (_DWORD)v2 )
    {
      v37 = (struct _RTL_BALANCED_NODE *)v33[7];
      LOBYTE(v34) = 0;
      if ( v37 )
      {
        while ( 1 )
        {
          if ( (int)VidMmCompareForInsertAlignedRange(v52, v37) < 0 )
          {
            v39 = v37->Children[0];
            if ( !v37->Children[0] )
            {
              LOBYTE(v34) = 0;
              break;
            }
          }
          else
          {
            v39 = v37->Children[1];
            if ( !v39 )
            {
              LOBYTE(v34) = 1;
              break;
            }
          }
          v37 = v39;
        }
      }
      v40 = (__int64)(v33 + 7);
      goto LABEL_59;
    }
    v37 = (struct _RTL_BALANCED_NODE *)v33[6];
    LOBYTE(v34) = 0;
    if ( v37 )
    {
      while ( 1 )
      {
        if ( (int)VidMmCompareForInsertAlignedRange(v52, v37) < 0 )
        {
          v41 = v37->Children[0];
          if ( !v37->Children[0] )
          {
            LOBYTE(v34) = 0;
            break;
          }
        }
        else
        {
          v41 = v37->Children[1];
          if ( !v41 )
          {
            LOBYTE(v34) = 1;
            break;
          }
        }
        v37 = v41;
      }
    }
    v40 = (__int64)(v33 + 6);
    goto LABEL_59;
  }
  v37 = (struct _RTL_BALANCED_NODE *)v33[8];
  LOBYTE(v34) = 0;
  if ( !v37 )
  {
    goto LABEL_58;
  }
  while ( (int)VidMmCompareForInsertAlignedRange(v52, v37) < 0 )
  {
    v38 = v37->Children[0];
    if ( !v37->Children[0] )
    {
      LOBYTE(v34) = 0;
      goto LABEL_58;
    }
LABEL_47:
    v37 = v38;
  }
  v38 = v37->Children[1];
  if ( v38 )
  {
    goto LABEL_47;
  }
  LOBYTE(v34) = 1;
LABEL_58:
  v40 = (__int64)(v33 + 8);
LABEL_59:
  RtlAvlInsertNodeEx(v40, (__int64)v37, v34, (__int64)Multirange);
  *((_DWORD *)Multirange + 22) = v2;
  if ( *v4 == 1LL && !v6 )
  {
    v48 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)Multirange + 8);
    if ( !*((_DWORD *)v48 + 16) )
    {
LABEL_99:
      VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(v4[4], 2, (__int64)Multirange);
      VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*(PLOOKASIDE_LIST_EX **)(v4[4] + 8LL), (_LOOKASIDE_LIST_EX *)Multirange);
      VIDMM_RECYCLE_HEAP_MGR::DestroyRange(*(PLOOKASIDE_LIST_EX **)(v4[4] + 8LL), v48, v49);
    }
  }
  return (_LOOKASIDE_LIST_EX *)Multirange;
}

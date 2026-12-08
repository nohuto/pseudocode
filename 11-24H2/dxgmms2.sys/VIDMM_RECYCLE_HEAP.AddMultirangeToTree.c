/*
 * XREFs of ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callers:
 *     ?BuildIdleCommittedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleFreeMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?BuildIdleLockedMultirangeForRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedRanges@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@00@Z
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 *     ?ResizeMultirangeToExcludeOverlap@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@0@Z
 *     ?ShiftTreeMembershipOnDebouncedStateChange@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callees:
 *     ?VidMmCompareForInsertAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_HEAP::AddMultirangeToTree(_QWORD *a1, int a2, _LOOKASIDE_LIST_EX *a3)
{
  __int64 v4; // rsi
  __int64 v6; // r8
  ULONG_PTR v7; // r9
  PFREE_FUNCTION_EX FreeEx; // rax
  _QWORD *v9; // r14
  struct _RTL_BALANCED_NODE *v10; // rbx
  struct _RTL_BALANCED_NODE *v11; // rax
  struct _RTL_BALANCED_NODE *v12; // rax
  __int64 result; // rax
  struct _RTL_BALANCED_NODE *v14; // rax
  ULONG_PTR v15[2]; // [rsp+30h] [rbp-28h] BYREF
  char v16; // [rsp+40h] [rbp-18h]

  v4 = a2;
  WdLogSingleEntry2(4LL, (__int64)a3, a2);
  v7 = *(_QWORD *)&a3->L.Tag - *(_QWORD *)&a3->L.FreeMisses;
  FreeEx = a3->L.FreeEx;
  WdLogGlobalForLineNumber = 8517;
  v15[0] = v7;
  v15[1] = (ULONG_PTR)FreeEx;
  v16 = 0;
  if ( (_DWORD)v4 == 2 )
  {
    v9 = a1 + 8;
    LOBYTE(v6) = 0;
    v10 = (struct _RTL_BALANCED_NODE *)a1[8];
    if ( v10 )
    {
      while ( 1 )
      {
        if ( (int)VidMmCompareForInsertAlignedRange(v15, v10) < 0 )
        {
          v11 = v10->Children[0];
          if ( !v10->Children[0] )
          {
            goto LABEL_23;
          }
        }
        else
        {
          v11 = v10->Children[1];
          if ( !v11 )
          {
            goto LABEL_16;
          }
        }
        v10 = v11;
      }
    }
  }
  else if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 1 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 52LL, 15LL, v4, 0LL);
      WdLogGlobalForLineNumber = 195;
      JUMPOUT(0x1400E371CLL);
    }
    v9 = a1 + 7;
    LOBYTE(v6) = 0;
    v10 = (struct _RTL_BALANCED_NODE *)a1[7];
    if ( v10 )
    {
      while ( 1 )
      {
        if ( (int)VidMmCompareForInsertAlignedRange(v15, v10) < 0 )
        {
          v12 = v10->Children[0];
          if ( !v10->Children[0] )
          {
            goto LABEL_23;
          }
        }
        else
        {
          v12 = v10->Children[1];
          if ( !v12 )
          {
            goto LABEL_16;
          }
        }
        v10 = v12;
      }
    }
  }
  else
  {
    v9 = a1 + 6;
    LOBYTE(v6) = 0;
    v10 = (struct _RTL_BALANCED_NODE *)a1[6];
    if ( v10 )
    {
      while ( 1 )
      {
        if ( (int)VidMmCompareForInsertAlignedRange(v15, v10) < 0 )
        {
          v14 = v10->Children[0];
          if ( !v10->Children[0] )
          {
LABEL_23:
            LOBYTE(v6) = 0;
            break;
          }
        }
        else
        {
          v14 = v10->Children[1];
          if ( !v14 )
          {
LABEL_16:
            LOBYTE(v6) = 1;
            break;
          }
        }
        v10 = v14;
      }
    }
  }
  result = RtlAvlInsertNodeEx((__int64)v9, (__int64)v10, v6, (__int64)a3);
  a3->L.Future[0] = v4;
  return result;
}

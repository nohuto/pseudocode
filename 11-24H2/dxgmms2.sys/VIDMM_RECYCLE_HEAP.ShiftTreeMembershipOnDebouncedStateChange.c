/*
 * XREFs of ?ShiftTreeMembershipOnDebouncedStateChange@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?DebouncedDecommit@VIDMM_RECYCLE_RANGE@@QEAAXAEAW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@@Z
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?FinalizedUnlock@VIDMM_RECYCLE_RANGE@@QEAAXAEA_N@Z
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?AddRangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?Destroy@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?RemoveRangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?ShrinkTo@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K0@Z
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_HEAP::ShiftTreeMembershipOnDebouncedStateChange(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_RANGE *a2)
{
  __int64 v4; // rsi
  unsigned int v5; // r14d
  int v6; // ebx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // edx
  char *v14; // rcx
  _LOOKASIDE_LIST_EX *v15; // r8
  __int64 v16; // rdx
  _QWORD *v17; // r15
  __int64 v18; // r8
  __int64 v19; // rbx
  _QWORD *Multirange; // r13
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx

  if ( *((_DWORD *)a2 + 16) != 4 )
  {
    if ( *((_DWORD *)a2 + 16) != 5 )
    {
      v6 = 3;
      v5 = 3;
      goto LABEL_23;
    }
    v4 = *((_QWORD *)a2 + 18);
    v5 = 1;
    goto LABEL_4;
  }
  v5 = 0;
  v4 = *((_QWORD *)a2 + 19);
  v13 = **(_DWORD **)(*((_QWORD *)a2 + 9) + 32LL);
  if ( (unsigned int)(v13 - 3) <= 3 || (v6 = 1, (unsigned int)(v13 - 9) <= 1) )
  {
LABEL_4:
    v6 = 2;
  }
  if ( !v4 )
  {
LABEL_23:
    VIDMM_RECYCLE_HEAP::RemoveRangeFromTree((__int64)this, v5, (__int64)a2);
    VIDMM_RECYCLE_HEAP::AddRangeToTree(this, v6, (__int64)a2);
    return;
  }
  WdLogSingleEntry2(4LL, v4, v5);
  WdLogGlobalForLineNumber = 8567;
  if ( v5 )
  {
    v14 = (char *)this + 56;
  }
  else
  {
    v14 = (char *)this + 48;
  }
  RtlAvlRemoveNode((__int64)v14, v4);
  v7 = *(_QWORD *)(v4 + 32);
  v8 = *(_QWORD *)(v4 + 40);
  *(_DWORD *)(v4 + 88) = 3;
  v9 = *((_QWORD *)a2 + 4);
  v10 = *((_QWORD *)a2 + 5);
  if ( v7 < v9 )
  {
    if ( v8 > v10 )
    {
      v16 = *((_QWORD *)a2 + 15);
      v17 = 0LL;
      v18 = *((_QWORD *)a2 + 9);
      v19 = *(_QWORD *)(v4 + 72);
      if ( v16 != v18 + 72 )
      {
        v17 = (_QWORD *)(v16 - 120);
      }
      Multirange = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(*((_QWORD *)this + 1), *(_DWORD *)(v4 + 200), v18, v10, v8);
      Multirange[8] = v17;
      Multirange[9] = v19;
      VIDMM_RECYCLE_MULTIRANGE::ShrinkTo((VIDMM_RECYCLE_MULTIRANGE *)v4, *(_QWORD *)(v4 + 32), *((_QWORD *)a2 + 4));
      while ( 1 )
      {
        v21 = *((_DWORD *)Multirange + 50);
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              v17[19] = Multirange;
            }
          }
          else
          {
            v17[18] = Multirange;
          }
        }
        else
        {
          v17[17] = Multirange;
        }
        if ( v17 == (_QWORD *)Multirange[9] )
        {
          break;
        }
        v23 = v17[15];
        if ( v23 == v17[9] + 72LL )
        {
          v17 = 0LL;
        }
        else
        {
          v17 = (_QWORD *)(v23 - 120);
        }
      }
      if ( *((_DWORD *)a2 + 16) == 4 )
      {
        *((_QWORD *)a2 + 19) = 0LL;
      }
      else if ( *((_DWORD *)a2 + 16) == 5 )
      {
        *((_QWORD *)a2 + 18) = 0LL;
      }
      VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, v5, (_LOOKASIDE_LIST_EX *)v4);
      v15 = (_LOOKASIDE_LIST_EX *)Multirange;
      goto LABEL_29;
    }
LABEL_25:
    VIDMM_RECYCLE_MULTIRANGE::ShrinkTo((VIDMM_RECYCLE_MULTIRANGE *)v4, v7, v9);
    if ( *((_DWORD *)a2 + 16) == 4 )
    {
      *((_QWORD *)a2 + 19) = 0LL;
    }
    else if ( *((_DWORD *)a2 + 16) == 5 )
    {
      *((_QWORD *)a2 + 18) = 0LL;
    }
    v15 = (_LOOKASIDE_LIST_EX *)v4;
LABEL_29:
    VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, v5, v15);
    return;
  }
  if ( v8 > v10 )
  {
    v9 = v8;
    v7 = *((_QWORD *)a2 + 5);
    goto LABEL_25;
  }
  v11 = *((_QWORD *)this + 1);
  VIDMM_RECYCLE_MULTIRANGE::Destroy((VIDMM_RECYCLE_MULTIRANGE *)v4);
  v12 = *(unsigned int *)(v11 + 1620);
  if ( (unsigned int)v12 >= 4 )
  {
    ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v11 + 1320), (PVOID)v4);
  }
  else
  {
    *(_QWORD *)(v11 + 8 * v12 + 1656) = v4;
    ++*(_DWORD *)(v11 + 1620);
  }
  --*(_DWORD *)(v11 + 1688);
  if ( *((_DWORD *)a2 + 16) == 4 )
  {
    *((_QWORD *)a2 + 19) = 0LL;
  }
  else if ( *((_DWORD *)a2 + 16) == 5 )
  {
    *((_QWORD *)a2 + 18) = 0LL;
  }
}

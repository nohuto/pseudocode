/*
 * XREFs of FsRtlPrivateInsertSharedLock
 * Callers:
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateLock
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     FsRtlSplitLocks
 *     RtlDeleteNoSplay
 *     RtlRealSuccessor
 *     RtlSplay
 */

char __fastcall FsRtlPrivateInsertSharedLock(__int64 a1, _RTL_SPLAY_LINKS *a2)
{
  _RTL_SPLAY_LINKS *v3; // rdx
  char v4; // r14
  RTL_SPLAY_LINKS *v6; // r8
  _RTL_SPLAY_LINKS *v7; // rsi
  RTL_SPLAY_LINKS *v8; // rcx
  bool v9; // zf
  _RTL_SPLAY_LINKS *LeftChild; // r10
  _RTL_SPLAY_LINKS *Parent; // r9
  unsigned __int64 v12; // rax
  _RTL_SPLAY_LINKS *v13; // r9
  RTL_SPLAY_LINKS *v14; // rbp
  RTL_SPLAY_LINKS *v15; // rax
  RTL_SPLAY_LINKS *v16; // rdx
  PRTL_SPLAY_LINKS v17; // rax
  _RTL_SPLAY_LINKS *v18; // rax
  _RTL_SPLAY_LINKS **p_Parent; // rcx
  _RTL_SPLAY_LINKS *v20; // r8
  _RTL_SPLAY_LINKS *v21; // rax
  PRTL_SPLAY_LINKS i; // r14

  v3 = *(_RTL_SPLAY_LINKS **)(a1 + 8);
  v4 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = v3 == 0LL;
  if ( v3 )
  {
    LeftChild = a2->LeftChild;
    while ( 1 )
    {
      v6 = v3 - 1;
      Parent = v3[-1].Parent;
      if ( v3[-1].RightChild >= LeftChild && ((v12 = (unsigned __int64)Parent->LeftChild) != 0 || Parent->RightChild) )
      {
        v13 = a2[2].Parent;
        if ( v12 <= (unsigned __int64)v13 && (v13 != (_RTL_SPLAY_LINKS *)-1LL || LeftChild) )
        {
          if ( v12 <= (unsigned __int64)LeftChild )
          {
            goto LABEL_8;
          }
          v8 = v3 - 1;
        }
        v7 = v3;
        v4 = 1;
        v3 = v3->LeftChild;
      }
      else
      {
        if ( Parent[2].Parent == a2[2].Parent && Parent->LeftChild == LeftChild )
        {
LABEL_8:
          v9 = v3 == 0LL;
          break;
        }
        v7 = v3;
        v4 = 0;
        v3 = v3->RightChild;
      }
      if ( !v3 )
      {
        goto LABEL_8;
      }
    }
  }
  if ( !v9 )
  {
    v8 = v6;
  }
  v14 = 0LL;
  if ( v8 )
  {
    v14 = v8 + 1;
  }
  if ( v14 )
  {
    v18 = v14[-1].Parent;
    p_Parent = &v14[-1].Parent;
    if ( v18 )
    {
      v20 = a2->LeftChild;
      do
      {
        if ( v20 < v18->LeftChild || v20 == v18->LeftChild && (!a2->RightChild || v18->RightChild) )
        {
          break;
        }
        p_Parent = &v18->Parent;
        v18 = v18->Parent;
      }
      while ( v18 );
    }
    if ( !*p_Parent )
    {
      v14[1].Parent = a2;
    }
    a2->Parent = *p_Parent;
    *p_Parent = a2;
    *(_QWORD *)(a1 + 8) = RtlSplay(v14);
    v21 = a2[2].Parent;
    if ( v21 > v14[-1].RightChild )
    {
      v14[-1].RightChild = v21;
      for ( i = RtlRealSuccessor(v14); i; i = RtlRealSuccessor(v14) )
      {
        if ( i[-1].Parent->LeftChild > v14[-1].RightChild )
        {
          break;
        }
        if ( !LOBYTE(v14[-1].LeftChild) && LOBYTE(i[-1].LeftChild) )
        {
          FsRtlSplitLocks(i - 1, 0LL, 0LL, 0LL);
        }
        v14[1].Parent->Parent = i[-1].Parent;
        v14[1].Parent = i[1].Parent;
        if ( i[-1].RightChild > v14[-1].RightChild )
        {
          if ( LOBYTE(i[-1].LeftChild) )
          {
            LOBYTE(v14[-1].LeftChild) = 1;
          }
          v14[-1].RightChild = i[-1].RightChild;
        }
        RtlDeleteNoSplay(i, (PRTL_SPLAY_LINKS *)(a1 + 8));
        ExFreeToNPagedLookasideList(&FsRtlLockTreeNodeLookasideList, &i[-1]);
      }
    }
    if ( LOBYTE(v14[-1].LeftChild) )
    {
      FsRtlSplitLocks(v14 - 1, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v15 = (RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList(&FsRtlLockTreeNodeLookasideList);
    v16 = v15;
    if ( !v15 )
    {
      return (char)v15;
    }
    v15[1].LeftChild = 0LL;
    v17 = v15 + 1;
    v17->Parent = v17;
    v17->RightChild = 0LL;
    LOBYTE(v16->LeftChild) = 0;
    v16[2].Parent = a2;
    v16->Parent = a2;
    v16->RightChild = a2[2].Parent;
    a2->Parent = 0LL;
    if ( v7 )
    {
      if ( v4 )
      {
        v7->LeftChild = v17;
      }
      else
      {
        v7->RightChild = v17;
      }
      v17->Parent = v7;
      v17 = RtlSplay(v17);
    }
    *(_QWORD *)(a1 + 8) = v17;
  }
  LOBYTE(v15) = 1;
  return (char)v15;
}

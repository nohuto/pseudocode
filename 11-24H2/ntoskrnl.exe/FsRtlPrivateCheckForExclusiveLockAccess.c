/*
 * XREFs of FsRtlPrivateCheckForExclusiveLockAccess
 * Callers:
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateLock
 * Callees:
 *     FsRtlFindFirstOverlapInNode
 *     RtlSplay
 */

char __fastcall FsRtlPrivateCheckForExclusiveLockAccess(__int64 a1, unsigned __int64 *a2)
{
  RTL_SPLAY_LINKS *v2; // r8
  RTL_SPLAY_LINKS *v3; // rbx
  RTL_SPLAY_LINKS *v6; // rax
  unsigned __int64 v8; // r8
  RTL_SPLAY_LINKS *v9; // rcx
  unsigned __int64 RightChild; // r10
  RTL_SPLAY_LINKS *v11; // r11
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  RTL_SPLAY_LINKS *v14; // rsi
  _RTL_SPLAY_LINKS *Parent; // r9
  unsigned __int64 LeftChild; // r10
  unsigned __int64 v17; // rax
  RTL_SPLAY_LINKS *v18; // r11
  RTL_SPLAY_LINKS *v19; // rax
  __int64 v20; // r11
  __int64 v21; // rcx
  _QWORD *v22; // rax
  unsigned __int64 v23; // rdx

  v2 = *(RTL_SPLAY_LINKS **)(a1 + 8);
  v3 = 0LL;
  if ( !v2 )
  {
    goto LABEL_2;
  }
  v23 = *a2;
  v18 = 0LL;
  while ( 1 )
  {
    v14 = v2 - 1;
    Parent = v2[-1].Parent;
    if ( v2[-1].RightChild < (_RTL_SPLAY_LINKS *)v23 )
    {
      break;
    }
    LeftChild = (unsigned __int64)Parent->LeftChild;
    if ( !LeftChild && !Parent->RightChild )
    {
      break;
    }
    v17 = a2[5];
    if ( LeftChild <= v17 && (v17 != -1LL || v23) )
    {
      if ( LeftChild <= v23 )
      {
        goto LABEL_32;
      }
      v18 = v2 - 1;
    }
    v3 = v2;
    v2 = v2->LeftChild;
LABEL_31:
    if ( !v2 )
    {
      goto LABEL_32;
    }
  }
  if ( Parent[2].Parent != (_RTL_SPLAY_LINKS *)a2[5] || Parent->LeftChild != (_RTL_SPLAY_LINKS *)v23 )
  {
    v3 = v2;
    v2 = v2->RightChild;
    goto LABEL_31;
  }
LABEL_32:
  if ( v2 )
  {
    v18 = v14;
  }
  v19 = v18 + 1;
  v20 = -(__int64)v18;
  if ( ((unsigned __int64)v19 & -(__int64)(v20 != 0)) != 0 )
  {
    v21 = ((unsigned __int64)v19 & -(__int64)(v20 != 0)) - 24;
    v22 = *(_BYTE *)(v21 + 8) ? FsRtlFindFirstOverlapInNode((_QWORD *)v21, a2, a2 + 5) : *(_QWORD **)v21;
    if ( v22 && (a2[1] || v22[2]) )
    {
      return 0;
    }
  }
  if ( v3 )
  {
    *(_QWORD *)(a1 + 8) = RtlSplay(v3);
    v3 = 0LL;
  }
LABEL_2:
  v6 = *(RTL_SPLAY_LINKS **)(a1 + 16);
  if ( !v6 )
  {
    goto LABEL_3;
  }
  v8 = *a2;
  v3 = 0LL;
  v9 = 0LL;
  while ( 2 )
  {
    RightChild = (unsigned __int64)v6[2].RightChild;
    v11 = v6;
    if ( RightChild >= v8 && ((v12 = (unsigned __int64)v6[1].Parent) != 0 || v6[1].LeftChild) )
    {
      v13 = a2[5];
      if ( v12 <= v13 && (v13 != -1LL || v8) )
      {
        if ( v12 <= v8 )
        {
          break;
        }
LABEL_25:
        v9 = v6;
      }
      v3 = v6;
      v6 = v6->LeftChild;
    }
    else
    {
      if ( RightChild == a2[5] && v6[1].Parent == (_RTL_SPLAY_LINKS *)v8 )
      {
        goto LABEL_25;
      }
      v3 = v6;
      v6 = v6->RightChild;
    }
    if ( v6 )
    {
      continue;
    }
    break;
  }
  if ( v6 )
  {
    v9 = v11;
  }
  if ( v9 && (a2[1] || v9[1].LeftChild) )
  {
    return 0;
  }
LABEL_3:
  if ( v3 )
  {
    *(_QWORD *)(a1 + 16) = RtlSplay(v3);
  }
  return 1;
}

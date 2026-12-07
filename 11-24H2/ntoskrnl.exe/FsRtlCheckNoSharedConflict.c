/*
 * XREFs of FsRtlCheckNoSharedConflict
 * Callers:
 *     FsRtlFastCheckLockForWrite
 * Callees:
 *     FsRtlFindFirstOverlapInNode
 *     RtlSplay
 */

bool __fastcall FsRtlCheckNoSharedConflict(__int64 a1, unsigned __int64 *a2, unsigned __int64 *a3)
{
  RTL_SPLAY_LINKS *v3; // r9
  RTL_SPLAY_LINKS *v4; // r11
  RTL_SPLAY_LINKS *v5; // rdi
  RTL_SPLAY_LINKS *v6; // rbx
  bool v9; // zf
  unsigned __int64 v10; // r10
  _RTL_SPLAY_LINKS *Parent; // rdx
  unsigned __int64 LeftChild; // r8
  __int64 v13; // rbx

  v3 = *(RTL_SPLAY_LINKS **)(a1 + 8);
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v9 = v3 == 0LL;
  if ( v3 )
  {
    v10 = *a2;
    while ( 1 )
    {
      v4 = v3 - 1;
      Parent = v3[-1].Parent;
      if ( v3[-1].RightChild >= (_RTL_SPLAY_LINKS *)v10
        && ((LeftChild = (unsigned __int64)Parent->LeftChild) != 0 || Parent->RightChild) )
      {
        if ( LeftChild <= *a3 && (*a3 != -1LL || v10) )
        {
          if ( LeftChild <= v10 )
          {
            goto LABEL_8;
          }
          v6 = v3 - 1;
        }
        v5 = v3;
        v3 = v3->LeftChild;
      }
      else
      {
        if ( Parent[2].Parent == (_RTL_SPLAY_LINKS *)*a3 && Parent->LeftChild == (_RTL_SPLAY_LINKS *)v10 )
        {
LABEL_8:
          v9 = v3 == 0LL;
          break;
        }
        v5 = v3;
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
    v6 = v4;
  }
  v13 = (unsigned __int64)&v6[1] & -(__int64)(v6 != 0LL);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 8) = RtlSplay(v5);
  }
  if ( !v13 )
  {
    return 1;
  }
  if ( *(_BYTE *)(v13 - 24 + 8) )
  {
    return FsRtlFindFirstOverlapInNode((_QWORD *)(v13 - 24), a2, a3) == 0LL;
  }
  return 0;
}

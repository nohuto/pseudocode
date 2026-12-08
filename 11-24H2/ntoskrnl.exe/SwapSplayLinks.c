/*
 * XREFs of SwapSplayLinks
 * Callers:
 *     RtlDelete
 *     RtlDeleteNoSplay
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SwapSplayLinks(RTL_SPLAY_LINKS *a1, PRTL_SPLAY_LINKS a2)
{
  RTL_SPLAY_LINKS *v2; // r8
  _RTL_SPLAY_LINKS *Parent; // rcx
  _RTL_SPLAY_LINKS *v4; // rax
  _RTL_SPLAY_LINKS *v5; // r9
  _RTL_SPLAY_LINKS *v6; // rax
  _RTL_SPLAY_LINKS **p_LeftChild; // r9
  _RTL_SPLAY_LINKS *LeftChild; // rcx
  _RTL_SPLAY_LINKS **v9; // r11
  _RTL_SPLAY_LINKS **p_RightChild; // rbx
  _RTL_SPLAY_LINKS **v11; // r10
  _RTL_SPLAY_LINKS *RightChild; // rax
  _RTL_SPLAY_LINKS *v13; // rcx
  _QWORD *result; // rax
  _RTL_SPLAY_LINKS *v15; // r11
  __int64 v16; // rcx
  _RTL_SPLAY_LINKS *v17; // rcx
  _RTL_SPLAY_LINKS *v18; // rax
  _RTL_SPLAY_LINKS *v19; // rcx
  __int64 v20; // rcx
  _RTL_SPLAY_LINKS **v21; // r10
  RTL_SPLAY_LINKS *v22; // r11
  _RTL_SPLAY_LINKS *v23; // rax
  _RTL_SPLAY_LINKS *v24; // rcx
  RTL_SPLAY_LINKS *v25; // rax

  v2 = a1;
  Parent = a1->Parent;
  if ( Parent == v2 || (v4 = a2->Parent, v5 = Parent, a2->Parent == v2) )
  {
    v5 = a2->Parent;
    v25 = v2;
    v2 = a2;
    a2 = v25;
    v4 = Parent;
  }
  if ( v5 == a2 )
  {
    if ( v4 == a2 )
    {
      v6 = v2;
    }
    else
    {
      v20 = 8LL;
      if ( v4->LeftChild != a2 )
      {
        v20 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v20) = v2;
      v6 = a2->Parent;
    }
    v2->Parent = v6;
    p_LeftChild = &v2->LeftChild;
    LeftChild = v2->LeftChild;
    v9 = &a2->LeftChild;
    p_RightChild = &a2->RightChild;
    v2->LeftChild = a2->LeftChild;
    v11 = &v2->RightChild;
    RightChild = a2->RightChild;
    a2->LeftChild = LeftChild;
    v13 = v2->RightChild;
    v2->RightChild = RightChild;
    a2->RightChild = v13;
    if ( v2->LeftChild == v2 )
    {
      *p_LeftChild = a2;
    }
    else
    {
      *v11 = a2;
    }
  }
  else
  {
    v15 = v5->LeftChild;
    v16 = 8LL;
    if ( v4 == a2 )
    {
      if ( v15 != v2 )
      {
        v16 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v16) = a2;
      a2->Parent = v2->Parent;
      v2->Parent = v2;
    }
    else
    {
      if ( v15 != v2 )
      {
        v16 = 16LL;
      }
      v21 = &v4->LeftChild;
      v22 = v4->LeftChild;
      if ( v22 != a2 )
      {
        v21 = &v4->RightChild;
        v22 = v4->RightChild;
      }
      v23 = *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v16);
      *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v16) = v22;
      *v21 = v23;
      v24 = v2->Parent;
      v2->Parent = a2->Parent;
      a2->Parent = v24;
    }
    v9 = &a2->LeftChild;
    p_LeftChild = &v2->LeftChild;
    v17 = v2->LeftChild;
    p_RightChild = &a2->RightChild;
    v2->LeftChild = a2->LeftChild;
    v11 = &v2->RightChild;
    v18 = a2->RightChild;
    a2->LeftChild = v17;
    v19 = v2->RightChild;
    v2->RightChild = v18;
    a2->RightChild = v19;
  }
  if ( *p_LeftChild )
  {
    (*p_LeftChild)->Parent = v2;
  }
  if ( *v11 )
  {
    (*v11)->Parent = v2;
  }
  if ( *v9 )
  {
    (*v9)->Parent = a2;
  }
  result = *p_RightChild;
  if ( *p_RightChild )
  {
    *result = a2;
  }
  return result;
}

/*
 * XREFs of SwapSplayLinks
 * Callers:
 *     RtlDelete
 *     RtlDeleteNoSplay
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SwapSplayLinks(_RTL_SPLAY_LINKS *a1, PRTL_SPLAY_LINKS a2)
{
  PRTL_SPLAY_LINKS v2; // r8
  _RTL_SPLAY_LINKS *Parent; // r9
  _RTL_SPLAY_LINKS *v4; // rax
  _RTL_SPLAY_LINKS *v5; // rax
  _RTL_SPLAY_LINKS **p_LeftChild; // r9
  _QWORD **v7; // r11
  _RTL_SPLAY_LINKS *LeftChild; // rdx
  _RTL_SPLAY_LINKS **p_RightChild; // r10
  _RTL_SPLAY_LINKS **v10; // rbx
  _RTL_SPLAY_LINKS *RightChild; // rax
  _RTL_SPLAY_LINKS *v12; // rdx
  _QWORD *result; // rax
  _RTL_SPLAY_LINKS *v14; // r10
  __int64 v15; // rdx
  _RTL_SPLAY_LINKS *v16; // rdx
  _RTL_SPLAY_LINKS *v17; // rax
  _RTL_SPLAY_LINKS *v18; // rdx
  __int64 v19; // rdx
  _RTL_SPLAY_LINKS *v20; // r11
  _RTL_SPLAY_LINKS **v21; // r10
  _RTL_SPLAY_LINKS **v22; // rdx
  _RTL_SPLAY_LINKS *v23; // rax
  _RTL_SPLAY_LINKS *v24; // rdx
  _RTL_SPLAY_LINKS *v25; // rax

  v2 = a2;
  if ( a1->Parent == a1 || (Parent = a2->Parent, v4 = a1->Parent, a2->Parent == a1) )
  {
    v25 = a1;
    Parent = a1->Parent;
    a1 = a2;
    v2 = v25;
    v4 = a2->Parent;
  }
  if ( v4 == v2 )
  {
    if ( Parent == v2 )
    {
      v5 = a1;
    }
    else
    {
      v19 = 8LL;
      if ( Parent->LeftChild != v2 )
      {
        v19 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&Parent->Parent + v19) = a1;
      v5 = v2->Parent;
    }
    a1->Parent = v5;
    p_LeftChild = &a1->LeftChild;
    v7 = (_QWORD **)&v2->LeftChild;
    LeftChild = a1->LeftChild;
    p_RightChild = &v2->RightChild;
    a1->LeftChild = v2->LeftChild;
    v10 = &a1->RightChild;
    RightChild = v2->RightChild;
    v2->LeftChild = LeftChild;
    v12 = a1->RightChild;
    a1->RightChild = RightChild;
    v2->RightChild = v12;
    if ( a1->LeftChild == a1 )
    {
      *p_LeftChild = v2;
    }
    else
    {
      *v10 = v2;
    }
  }
  else
  {
    v14 = v4->LeftChild;
    v15 = 8LL;
    if ( Parent == v2 )
    {
      if ( v14 != a1 )
      {
        v15 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v15) = v2;
      v2->Parent = a1->Parent;
      a1->Parent = a1;
    }
    else
    {
      if ( v14 != a1 )
      {
        v15 = 16LL;
      }
      v20 = Parent->LeftChild;
      v21 = (_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v15);
      v22 = &Parent->LeftChild;
      if ( v20 != v2 )
      {
        v20 = Parent->RightChild;
        v22 = &Parent->RightChild;
      }
      v23 = *v21;
      *v21 = v20;
      *v22 = v23;
      v24 = a1->Parent;
      a1->Parent = v2->Parent;
      v2->Parent = v24;
    }
    v7 = (_QWORD **)&v2->LeftChild;
    v16 = a1->LeftChild;
    p_LeftChild = &a1->LeftChild;
    a1->LeftChild = v2->LeftChild;
    p_RightChild = &v2->RightChild;
    v17 = v2->RightChild;
    v10 = &a1->RightChild;
    v2->LeftChild = v16;
    v18 = a1->RightChild;
    a1->RightChild = v17;
    v2->RightChild = v18;
  }
  if ( *p_LeftChild )
  {
    (*p_LeftChild)->Parent = a1;
  }
  if ( *v10 )
  {
    (*v10)->Parent = a1;
  }
  if ( *v7 )
  {
    **v7 = v2;
  }
  result = *p_RightChild;
  if ( *p_RightChild )
  {
    *result = v2;
  }
  return result;
}

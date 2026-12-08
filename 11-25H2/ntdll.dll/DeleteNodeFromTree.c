/*
 * XREFs of DeleteNodeFromTree
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 * Callees:
 *     RebalanceNode
 */

__int64 __fastcall DeleteNodeFromTree(PRTL_AVL_TABLE a1, _RTL_BALANCED_LINKS *a2)
{
  _RTL_BALANCED_LINKS *LeftChild; // rax
  _RTL_BALANCED_LINKS *RightChild; // rbx
  _RTL_BALANCED_LINKS *Parent; // rax
  char v7; // dl
  _RTL_BALANCED_LINKS *v8; // rcx
  _RTL_BALANCED_LINKS *v9; // r8
  _RTL_BALANCED_LINKS *v10; // rcx
  _RTL_BALANCED_LINKS *v11; // rcx
  _RTL_BALANCED_LINKS *v12; // rdi
  __int64 result; // rax
  bool v14; // zf
  _RTL_BALANCED_LINKS *j; // rax
  _RTL_BALANCED_LINKS *v16; // rcx
  _RTL_BALANCED_LINKS *v17; // rax
  _RTL_BALANCED_LINKS *i; // rax

  LeftChild = a2->LeftChild;
  if ( LeftChild && (RightChild = a2->RightChild) != 0LL )
  {
    if ( a2->Balance < 0 )
    {
      RightChild = a2->LeftChild;
      for ( i = LeftChild->RightChild; i; i = i->RightChild )
      {
        RightChild = i;
      }
    }
    else
    {
      for ( j = RightChild->LeftChild; j; j = j->LeftChild )
      {
        RightChild = j;
      }
    }
  }
  else
  {
    RightChild = a2;
  }
  Parent = RightChild->Parent;
  v7 = -1;
  v8 = RightChild->LeftChild;
  v9 = RightChild->Parent->LeftChild;
  if ( v8 )
  {
    if ( v9 == RightChild )
    {
      Parent->LeftChild = v8;
    }
    else
    {
      Parent->RightChild = v8;
      v7 = 1;
    }
    v11 = RightChild->LeftChild;
  }
  else
  {
    v10 = RightChild->RightChild;
    if ( v9 == RightChild )
    {
      Parent->LeftChild = v10;
    }
    else
    {
      Parent->RightChild = v10;
      v7 = 1;
    }
    v11 = RightChild->RightChild;
    if ( !v11 )
    {
      goto LABEL_8;
    }
  }
  v11->Parent = RightChild->Parent;
LABEL_8:
  a1->BalancedRoot.Balance = 0;
  v12 = RightChild->Parent;
  while ( 1 )
  {
    result = (unsigned __int8)v12->Balance;
    if ( (_BYTE)result == v7 )
    {
      v12->Balance = 0;
      goto LABEL_16;
    }
    if ( !(_BYTE)result )
    {
      break;
    }
    result = RebalanceNode(v12);
    if ( (_DWORD)result )
    {
      goto LABEL_13;
    }
    v12 = v12->Parent;
LABEL_16:
    v7 = 1;
    v14 = v12->Parent->RightChild == v12;
    v12 = v12->Parent;
    if ( !v14 )
    {
      v7 = -1;
    }
  }
  v12->Balance = -v7;
  if ( a1->BalancedRoot.Balance )
  {
    --a1->DepthOfTree;
  }
LABEL_13:
  if ( a2 != RightChild )
  {
    *(_OWORD *)&RightChild->Parent = *(_OWORD *)&a2->Parent;
    *(_OWORD *)&RightChild->RightChild = *(_OWORD *)&a2->RightChild;
    v16 = RightChild->Parent;
    if ( a2->Parent->LeftChild == a2 )
    {
      v16->LeftChild = RightChild;
    }
    else
    {
      v16->RightChild = RightChild;
    }
    v17 = RightChild->LeftChild;
    if ( v17 )
    {
      v17->Parent = RightChild;
    }
    result = (__int64)RightChild->RightChild;
    if ( result )
    {
      *(_QWORD *)result = RightChild;
    }
  }
  return result;
}

/*
 * XREFs of RebalanceNode
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 *     RtlInsertElementGenericTableAvl
 *     RtlInsertElementGenericTableFullAvl
 * Callees:
 *     PromoteNode
 */

__int64 __fastcall RebalanceNode(_RTL_BALANCED_LINKS *a1)
{
  int Balance; // r9d
  _RTL_BALANCED_LINKS *RightChild; // r10
  __int64 v3; // r10
  __int64 v4; // r11
  __int64 result; // rax
  int v6; // edi
  _RTL_BALANCED_LINKS *LeftChild; // rbx
  __int64 **v8; // rcx
  char v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  char v12; // r9
  __int64 v13; // r10

  Balance = a1->Balance;
  if ( a1->Balance == 1 )
  {
    RightChild = a1->RightChild;
  }
  else
  {
    RightChild = a1->LeftChild;
  }
  if ( RightChild->Balance == (_BYTE)Balance )
  {
    PromoteNode((__int64 **)RightChild);
    *(_BYTE *)(v3 + 24) = 0;
    *(_BYTE *)(v4 + 24) = 0;
    return 0LL;
  }
  v6 = -Balance;
  if ( RightChild->Balance == -Balance )
  {
    if ( (_BYTE)Balance == 1 )
    {
      LeftChild = RightChild->LeftChild;
    }
    else
    {
      LeftChild = RightChild->RightChild;
    }
    PromoteNode((__int64 **)LeftChild);
    PromoteNode(v8);
    *(_BYTE *)(v11 + 24) = 0;
    *(_BYTE *)(v10 + 24) = 0;
    if ( LeftChild->Balance == v9 )
    {
      *(_BYTE *)(v11 + 24) = -v9;
    }
    else if ( LeftChild->Balance == v6 )
    {
      *(_BYTE *)(v10 + 24) = v9;
    }
    LeftChild->Balance = 0;
    return 0LL;
  }
  PromoteNode((__int64 **)RightChild);
  result = 1LL;
  *(_BYTE *)(v13 + 24) = -v12;
  return result;
}

/*
 * XREFs of RebalanceNode
 * Callers:
 *     DeleteNodeFromTree
 *     RtlInsertElementGenericTableAvl
 *     RtlInsertElementGenericTableFullAvl
 * Callees:
 *     PromoteNode
 */

__int64 __fastcall RebalanceNode(_RTL_BALANCED_LINKS *a1)
{
  int Balance; // r9d
  _RTL_BALANCED_LINKS *RightChild; // r11
  __int64 v3; // r11
  __int64 result; // rax
  __int64 v5; // r10
  int v6; // ebx
  __int64 **LeftChild; // rcx
  __int64 **v8; // rcx
  __int64 v9; // rcx
  char v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  char v13; // r9
  __int64 v14; // r11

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
    result = 0LL;
    *(_BYTE *)(v5 + 24) = 0;
  }
  else
  {
    v6 = -Balance;
    if ( RightChild->Balance == -Balance )
    {
      if ( (_BYTE)Balance == 1 )
      {
        LeftChild = (__int64 **)RightChild->LeftChild;
      }
      else
      {
        LeftChild = (__int64 **)RightChild->RightChild;
      }
      PromoteNode(LeftChild);
      PromoteNode(v8);
      *(_BYTE *)(v11 + 24) = 0;
      *(_BYTE *)(v12 + 24) = 0;
      if ( *(_BYTE *)(v9 + 24) == v10 )
      {
        *(_BYTE *)(v11 + 24) = -v10;
        result = 0LL;
        *(_BYTE *)(v9 + 24) = 0;
      }
      else
      {
        if ( *(char *)(v9 + 24) == v6 )
        {
          *(_BYTE *)(v12 + 24) = v10;
        }
        *(_BYTE *)(v9 + 24) = 0;
        return 0LL;
      }
    }
    else
    {
      PromoteNode((__int64 **)RightChild);
      result = 1LL;
      *(_BYTE *)(v14 + 24) = -v13;
    }
  }
  return result;
}

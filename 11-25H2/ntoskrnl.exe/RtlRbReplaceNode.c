/*
 * XREFs of RtlRbReplaceNode
 * Callers:
 *     KiAbProcessPostContextSwitch
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RtlRbReplaceNode(PRTL_RB_TREE a1, __int64 a2, unsigned __int64 a3)
{
  _RTL_BALANCED_NODE *v4; // r11
  __int64 v5; // rcx
  _QWORD *result; // rax
  _RTL_BALANCED_NODE *Min; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx

  v4 = 0LL;
  *(_OWORD *)a3 = *(_OWORD *)a2;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)a3 )
  {
    *(_QWORD *)(*(_QWORD *)a3 + 16LL) = a3 | *(_DWORD *)(*(_QWORD *)a3 + 16LL) & 3;
  }
  else
  {
    Min = a1->Min;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      if ( Min == (_RTL_BALANCED_NODE *)1 )
      {
        v8 = 0LL;
      }
      else
      {
        v8 = (unsigned __int64)Min ^ ((unsigned __int64)a1 | 1);
      }
    }
    else
    {
      v8 = (unsigned __int64)a1->Min;
    }
    if ( v8 == a2 )
    {
      if ( ((unsigned __int8)Min & 1) != 0 )
      {
        v9 = 0LL;
        if ( a3 )
        {
          v9 = a3 ^ (unsigned __int64)a1;
        }
        a1->Min = (_RTL_BALANCED_NODE *)v9;
        a1->0 = ($7D93978C745EB1C2D28075BAF55422B4)(v9 | 1);
      }
      else
      {
        a1->Min = (_RTL_BALANCED_NODE *)a3;
      }
    }
  }
  v5 = *(_QWORD *)(a3 + 8);
  if ( v5 )
  {
    *(_QWORD *)(v5 + 16) = a3 | *(_DWORD *)(v5 + 16) & 3;
  }
  result = (_QWORD *)(*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
  if ( result )
  {
    if ( *result == a2 )
    {
      *result = a3;
    }
    else
    {
      result[1] = a3;
    }
  }
  else if ( (*(_BYTE *)&a1->0 & 1) != 0 )
  {
    result = (_QWORD *)(a3 ^ (unsigned __int64)a1);
    if ( a3 )
    {
      v4 = (_RTL_BALANCED_NODE *)(a3 ^ (unsigned __int64)a1);
    }
    a1->Root = v4;
  }
  else
  {
    a1->Root = (_RTL_BALANCED_NODE *)a3;
  }
  return result;
}

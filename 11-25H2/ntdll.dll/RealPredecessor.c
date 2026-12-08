/*
 * XREFs of RealPredecessor
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 *     RtlGetElementGenericTableAvl
 *     RtlLookupFirstMatchingElementGenericTableAvl
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RealPredecessor(_RTL_BALANCED_LINKS *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // r8
  _RTL_BALANCED_LINKS *v3; // rdx
  _QWORD *i; // rcx

  result = &a1->LeftChild->Parent;
  v2 = 0LL;
  v3 = a1;
  if ( result )
  {
    for ( i = (_QWORD *)result[2]; i; i = (_QWORD *)i[2] )
    {
      result = i;
    }
  }
  else
  {
    while ( 1 )
    {
      a1 = a1->Parent;
      if ( a1->LeftChild != v3 )
      {
        break;
      }
      v3 = a1;
    }
    if ( a1->RightChild == v3 )
    {
      if ( a1->Parent != a1 )
      {
        return &a1->Parent;
      }
      return v2;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}

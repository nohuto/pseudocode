/*
 * XREFs of RealSuccessor
 * Callers:
 *     RtlEnumerateGenericTableAvl
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlGetElementGenericTableAvl
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RealSuccessor(_RTL_BALANCED_LINKS *a1)
{
  _QWORD *result; // rax
  _QWORD *i; // rcx
  _RTL_BALANCED_LINKS *j; // rdx

  result = &a1->RightChild->Parent;
  if ( result )
  {
    for ( i = (_QWORD *)result[1]; i; i = (_QWORD *)i[1] )
    {
      result = i;
    }
  }
  else
  {
    for ( j = a1->Parent; j->RightChild == a1; j = j->Parent )
    {
      a1 = j;
    }
    result = 0LL;
    if ( j->LeftChild == a1 )
    {
      return &j->Parent;
    }
  }
  return result;
}

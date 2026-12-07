/*
 * XREFs of RtlRealSuccessor
 * Callers:
 *     RtlEnumerateGenericTable
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS RtlRealSuccessor(PRTL_SPLAY_LINKS Links)
{
  PRTL_SPLAY_LINKS result; // rax
  _RTL_SPLAY_LINKS *j; // rdx
  _RTL_SPLAY_LINKS *i; // rcx

  result = Links->RightChild;
  if ( result )
  {
    for ( i = result->LeftChild; i; i = i->LeftChild )
    {
      result = i;
    }
  }
  else
  {
    for ( j = Links->Parent; j->RightChild == Links; j = j->Parent )
    {
      Links = j;
    }
    result = 0LL;
    if ( j->LeftChild == Links )
    {
      return j;
    }
  }
  return result;
}

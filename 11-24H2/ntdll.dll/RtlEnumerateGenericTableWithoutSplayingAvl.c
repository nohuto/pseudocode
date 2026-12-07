/*
 * XREFs of RtlEnumerateGenericTableWithoutSplayingAvl
 * Callers:
 *     RtlEnumerateGenericTableAvl
 * Callees:
 *     RealSuccessor
 */

PVOID RtlEnumerateGenericTableWithoutSplayingAvl(PRTL_AVL_TABLE Table, PVOID *RestartKey)
{
  _RTL_BALANCED_LINKS *RightChild; // rax
  _RTL_BALANCED_LINKS **v3; // r9
  _RTL_BALANCED_LINKS *v4; // rcx
  _RTL_BALANCED_LINKS *i; // rcx

  if ( !Table->NumberGenericTableElements )
  {
    return 0LL;
  }
  if ( *RestartKey )
  {
    RightChild = (_RTL_BALANCED_LINKS *)RealSuccessor(*RestartKey);
    if ( RightChild )
    {
      *v3 = RightChild;
    }
  }
  else
  {
    RightChild = Table->BalancedRoot.RightChild;
    for ( i = RightChild->LeftChild; i; i = i->LeftChild )
    {
      RightChild = i;
    }
    *RestartKey = RightChild;
  }
  v4 = RightChild + 1;
  if ( !RightChild )
  {
    return 0LL;
  }
  return v4;
}

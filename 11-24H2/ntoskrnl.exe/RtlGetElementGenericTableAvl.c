/*
 * XREFs of RtlGetElementGenericTableAvl
 * Callers:
 *     DifObjTrkQeuryInvokeDeleteRange
 *     DifObjTrkRemoveItem
 * Callees:
 *     RealPredecessor
 *     RealSuccessor
 */

PVOID __stdcall RtlGetElementGenericTableAvl(PRTL_AVL_TABLE Table, ULONG I)
{
  unsigned int WhichOrderedElement; // r9d
  ULONG v3; // r10d
  PRTL_AVL_TABLE v4; // r11
  unsigned int NumberGenericTableElements; // edx
  _RTL_BALANCED_LINKS *OrderedPointer; // rcx
  _RTL_BALANCED_LINKS *i; // rax
  int v9; // r9d
  _RTL_BALANCED_LINKS *k; // rax
  int v11; // r8d
  unsigned int v12; // edx
  int v13; // r8d
  _RTL_BALANCED_LINKS *j; // rax
  int v15; // r9d

  WhichOrderedElement = Table->WhichOrderedElement;
  v3 = I;
  v4 = Table;
  if ( I == -1 )
  {
    return 0LL;
  }
  NumberGenericTableElements = Table->NumberGenericTableElements;
  if ( v3 + 1 > NumberGenericTableElements )
  {
    return 0LL;
  }
  OrderedPointer = (_RTL_BALANCED_LINKS *)Table->OrderedPointer;
  if ( !OrderedPointer )
  {
    OrderedPointer = v4->BalancedRoot.RightChild;
    for ( i = OrderedPointer->LeftChild; i; i = i->LeftChild )
    {
      OrderedPointer = i;
    }
    WhichOrderedElement = 0;
    v4->OrderedPointer = OrderedPointer;
    v4->WhichOrderedElement = 0;
  }
  if ( v3 != WhichOrderedElement )
  {
    if ( v3 >= WhichOrderedElement )
    {
      v12 = NumberGenericTableElements - v3;
      if ( v3 - WhichOrderedElement > v12 )
      {
        OrderedPointer = v4->BalancedRoot.RightChild;
        for ( j = OrderedPointer->RightChild; j; j = j->RightChild )
        {
          OrderedPointer = j;
        }
        if ( v12 != 1 )
        {
          do
          {
            OrderedPointer = (_RTL_BALANCED_LINKS *)RealPredecessor(OrderedPointer);
          }
          while ( v15 != 1 );
        }
      }
      else if ( v3 != WhichOrderedElement )
      {
        do
        {
          OrderedPointer = (_RTL_BALANCED_LINKS *)RealSuccessor(OrderedPointer);
        }
        while ( v13 != 1 );
      }
    }
    else if ( v3 < WhichOrderedElement >> 1 )
    {
      OrderedPointer = v4->BalancedRoot.RightChild;
      for ( k = OrderedPointer->LeftChild; k; k = k->LeftChild )
      {
        OrderedPointer = k;
      }
      if ( v3 )
      {
        do
        {
          OrderedPointer = (_RTL_BALANCED_LINKS *)RealSuccessor(OrderedPointer);
        }
        while ( v11 != 1 );
      }
    }
    else if ( WhichOrderedElement != v3 )
    {
      do
      {
        OrderedPointer = (_RTL_BALANCED_LINKS *)RealPredecessor(OrderedPointer);
      }
      while ( v9 != 1 );
    }
    v4->OrderedPointer = OrderedPointer;
    v4->WhichOrderedElement = v3;
  }
  return &OrderedPointer[1];
}

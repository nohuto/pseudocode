/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress
 *     Ipv4pAddressInterface
 *     Ipv4pStartAdvertising
 *     Ipv6pFindOrCreateSolicitedNodeGroup
 *     Ipv6pJoinGroupAtMultipleScopes
 *     Ipv6pStartAdvertising
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCreateLocalAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppInsertAdaptiveTableEntry
 *     IppInvalidateDestinationCache
 *     IppJoinGroupAtFl
 *     memcmp
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(
        IN_ADDR *Buf2,
        volatile signed __int64 *a2,
        __int64 a3,
        volatile signed __int32 **a4)
{
  __int64 v4; // rsi
  RTL_AVL_TABLE *Parent; // rbx
  __int64 v9; // r13
  size_t v10; // r12
  unsigned int v11; // edi
  TABLE_SEARCH_RESULT v12; // eax
  void *v13; // rcx
  __int64 v14; // rcx
  volatile signed __int32 *p_OrderedPointer; // rbx
  volatile signed __int32 *LocalAddress; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  PVOID v21; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+18h]
  PVOID NodeOrParent; // [rsp+B8h] [rbp+20h] BYREF

  v23 = a3;
  v4 = (__int64)(a2 + 83);
  Parent = (RTL_AVL_TABLE *)*((_QWORD *)a2 + 83);
  v9 = *(_QWORD *)(*a2 + 40);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  v11 = 0;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  *a4 = 0LL;
  if ( *((_QWORD *)a2 + 84) )
  {
    while ( Parent != (RTL_AVL_TABLE *)v4 )
    {
      if ( !memcmp(&Parent[1].DepthOfTree, Buf2, v10) )
      {
        v12 = TableFoundNode;
        v13 = Parent;
        goto LABEL_5;
      }
      Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v13 = (void *)v4;
    v12 = TableInsertAsLeft;
LABEL_5:
    NodeOrParent = v13;
    SearchResult = v12;
  }
  else
  {
    v21 = RtlLookupElementGenericTableFullAvl(Parent, &Buf2[-30], &NodeOrParent, &SearchResult);
    Parent = (RTL_AVL_TABLE *)(((__int64)v21 - 32) & -(__int64)(v21 != 0LL));
  }
  if ( Parent )
  {
    v14 = *(_QWORD *)&Parent[-1].DeleteCount;
    p_OrderedPointer = (volatile signed __int32 *)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v14, 1);
    goto LABEL_8;
  }
  LocalAddress = IppCreateLocalAddress(
                   v9,
                   Buf2,
                   3,
                   a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v4, (_QWORD *)LocalAddress + 9, 152, v10, (__int64)NodeOrParent, SearchResult);
    *((_BYTE *)p_OrderedPointer + 220) = 1;
    IppInvalidateDestinationCache(*a2, v18, v19);
LABEL_8:
    if ( *((_BYTE *)p_OrderedPointer + 220) )
    {
      v20 = IppJoinGroupAtFl(p_OrderedPointer, v23);
      v11 = v20;
      if ( v20 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        return v11;
      }
      if ( v20 != 259 )
      {
        _InterlockedIncrement(p_OrderedPointer + 54);
        *((_BYTE *)p_OrderedPointer + 220) = 0;
      }
    }
    *a4 = p_OrderedPointer;
    return v11;
  }
  return 3221225626LL;
}

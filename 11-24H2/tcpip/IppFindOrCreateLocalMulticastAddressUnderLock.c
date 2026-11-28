/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1400497A8
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress @ 0x140049434 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pAddressInterface @ 0x140097EF0 (Ipv4pAddressInterface.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x140121950 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x14013B9C8 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv4pStartAdvertising @ 0x140192CE0 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x140196FE0 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     IppInsertAdaptiveTableEntry @ 0x140097AC4 (IppInsertAdaptiveTableEntry.c)
 *     IppInvalidateDestinationCache @ 0x1400D81C8 (IppInvalidateDestinationCache.c)
 *     IppJoinGroupAtFl @ 0x140110A84 (IppJoinGroupAtFl.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(
        char *Buf2,
        _QWORD *a2,
        __int64 a3,
        volatile signed __int32 **a4)
{
  _RTL_AVL_TABLE *v4; // rsi
  _RTL_AVL_TABLE *Parent; // rbx
  __int64 v9; // r13
  size_t v10; // r12
  unsigned int v11; // edi
  TABLE_SEARCH_RESULT v12; // eax
  _RTL_AVL_TABLE *v13; // rcx
  __int64 v14; // rcx
  volatile signed __int32 *p_OrderedPointer; // rbx
  __int64 LocalAddress; // rax
  int v18; // eax
  PVOID v19; // rax
  int v20; // [rsp+38h] [rbp-60h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+18h]
  PVOID NodeOrParent; // [rsp+B8h] [rbp+20h] BYREF

  v22 = a3;
  v4 = (_RTL_AVL_TABLE *)(a2 + 83);
  Parent = (_RTL_AVL_TABLE *)a2[83];
  v9 = *(_QWORD *)(*a2 + 40LL);
  v10 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  v11 = 0;
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  *a4 = 0LL;
  if ( a2[84] )
  {
    while ( Parent != v4 )
    {
      if ( !memcmp(&Parent[1].DepthOfTree, Buf2, v10) )
      {
        v12 = TableFoundNode;
        v13 = Parent;
        goto LABEL_5;
      }
      Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v13 = v4;
    v12 = TableInsertAsLeft;
LABEL_5:
    NodeOrParent = v13;
    SearchResult = v12;
  }
  else
  {
    v19 = RtlLookupElementGenericTableFullAvl(Parent, Buf2 - 120, &NodeOrParent, &SearchResult);
    Parent = (_RTL_AVL_TABLE *)(((__int64)v19 - 32) & -(__int64)(v19 != 0LL));
  }
  if ( Parent )
  {
    v14 = *(_QWORD *)&Parent[-1].DeleteCount;
    p_OrderedPointer = (volatile signed __int32 *)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v14, 1LL);
    goto LABEL_8;
  }
  v20 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  LocalAddress = IppCreateLocalAddress(v9, Buf2, 3LL);
  p_OrderedPointer = (volatile signed __int32 *)LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(
      v4,
      LocalAddress + 72,
      152LL,
      (unsigned int)v10,
      NodeOrParent,
      SearchResult,
      -1,
      v20,
      0LL,
      0,
      0);
    *((_BYTE *)p_OrderedPointer + 220) = 1;
    IppInvalidateDestinationCache(*a2);
LABEL_8:
    if ( *((_BYTE *)p_OrderedPointer + 220) )
    {
      v18 = IppJoinGroupAtFl(p_OrderedPointer, v22);
      v11 = v18;
      if ( v18 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        return v11;
      }
      if ( v18 != 259 )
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

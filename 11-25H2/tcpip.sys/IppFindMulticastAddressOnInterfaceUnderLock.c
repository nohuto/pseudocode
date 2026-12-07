/*
 * XREFs of IppFindMulticastAddressOnInterfaceUnderLock
 * Callers:
 *     IppFindMulticastAddressOnInterface
 *     IppProcessMulticastDiscoveryQuery
 *     IppProcessMulticastDiscoveryReport
 *     Ipv6pFindAndReleaseSolicitedNodeGroup
 * Callees:
 *     memcmp
 */

PVOID *__fastcall IppFindMulticastAddressOnInterfaceUnderLock(_QWORD *a1, char *a2)
{
  RTL_AVL_TABLE *v2; // rdi
  RTL_AVL_TABLE *Parent; // rbx
  size_t v5; // r14
  TABLE_SEARCH_RESULT v6; // eax
  __int64 v7; // r8
  char *v9; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+50h] [rbp+8h] BYREF
  PVOID NodeOrParent; // [rsp+60h] [rbp+18h] BYREF

  v2 = (RTL_AVL_TABLE *)(a1 + 83);
  Parent = (RTL_AVL_TABLE *)a1[83];
  v5 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  if ( a1[84] )
  {
    while ( Parent != v2 )
    {
      if ( !memcmp(&Parent[1].DepthOfTree, a2, v5) )
      {
        v6 = TableFoundNode;
        v2 = Parent;
        goto LABEL_5;
      }
      Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v6 = TableInsertAsLeft;
LABEL_5:
    NodeOrParent = v2;
    SearchResult = v6;
  }
  else
  {
    v9 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a2 - 120, &NodeOrParent, &SearchResult);
    Parent = (RTL_AVL_TABLE *)(v9 - 32);
    if ( !v9 )
    {
      Parent = 0LL;
    }
  }
  if ( !Parent )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)&Parent[-1].DeleteCount;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v7
                                    + (unsigned int)(*(_DWORD *)(v7 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v7 + 20)))),
          2uLL) & 1) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v7 + 24), 2uLL);
  }
  return &Parent[-1].OrderedPointer;
}

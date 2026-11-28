/*
 * XREFs of IppFindAdaptiveTableEntry @ 0x1400979D0
 * Callers:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097468 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x140099420 (IppFindAndDereferenceMulticastGroup.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

PRTL_AVL_TABLE __fastcall IppFindAdaptiveTableEntry(
        __int64 a1,
        char *a2,
        int a3,
        unsigned int a4,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  PRTL_AVL_TABLE Parent; // rbx
  _RTL_AVL_TABLE *v8; // rdi
  size_t v9; // r14
  __int64 v10; // rbp
  int v11; // ecx
  char *v13; // rax
  char *v14; // rcx

  Parent = *(PRTL_AVL_TABLE *)a1;
  v8 = (_RTL_AVL_TABLE *)a1;
  v9 = a4;
  v10 = a3;
  if ( *(_QWORD *)(a1 + 8) )
  {
    while ( Parent != v8 )
    {
      if ( !memcmp((char *)Parent + v10, a2, v9) )
      {
        v11 = 1;
        v8 = Parent;
        goto LABEL_5;
      }
      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v11 = 2;
LABEL_5:
    *NodeOrParent = v8;
    *SearchResult = v11;
    return Parent;
  }
  else
  {
    v13 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)a1, &a2[-a3 + 32], NodeOrParent, SearchResult);
    v14 = v13 - 32;
    if ( !v13 )
      return 0LL;
    return (PRTL_AVL_TABLE)v14;
  }
}

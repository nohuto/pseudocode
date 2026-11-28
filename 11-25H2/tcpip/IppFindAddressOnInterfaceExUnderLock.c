/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x14000FE10
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D3480 (IppHandleNeighborAdvertisement.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400D8068 (IppFindAddressOnInterfaceUnderLock.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressOnInterfaceExUnderLock(_QWORD *a1, UCHAR *a2)
{
  NL_ADDRESS_TYPE (__stdcall *v4)(const UCHAR *); // rax
  NL_ADDRESS_TYPE v5; // eax
  NL_ADDRESS_TYPE v6; // ecx
  __int64 v7; // rax
  PVOID *p_OrderedPointer; // rsi
  _QWORD *p_Parent; // r14
  TABLE_SEARCH_RESULT v10; // r13d
  unsigned __int16 v11; // ax
  PRTL_AVL_TABLE v12; // rdi
  TABLE_SEARCH_RESULT v13; // eax
  __int64 v14; // r8
  PVOID *v15; // rdi
  __int64 v16; // rax
  _QWORD *v17; // r14
  unsigned __int16 v18; // ax
  PRTL_AVL_TABLE v19; // rdi
  TABLE_SEARCH_RESULT v20; // eax
  __int64 v21; // r8
  __int64 v22; // rax
  _QWORD *v23; // rdi
  size_t v24; // r14
  PRTL_AVL_TABLE i; // rbx
  __int64 v26; // r8
  _RTL_AVL_TABLE *v28; // rdi
  _RTL_AVL_TABLE *Parent; // rbx
  size_t v30; // r14
  TABLE_SEARCH_RESULT v31; // r13d
  __int64 v32; // r8
  char *v33; // rax
  char *v34; // rax
  char *v35; // rax
  char *v36; // rax
  TABLE_SEARCH_RESULT v37; // [rsp+20h] [rbp-60h] BYREF
  PVOID v38; // [rsp+28h] [rbp-58h] BYREF
  PVOID NodeOrParent; // [rsp+30h] [rbp-50h] BYREF
  PVOID v40; // [rsp+38h] [rbp-48h] BYREF
  PVOID v41; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 v42; // [rsp+A0h] [rbp+20h]
  unsigned __int16 v43; // [rsp+A0h] [rbp+20h]
  TABLE_SEARCH_RESULT v44; // [rsp+A8h] [rbp+28h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+B0h] [rbp+30h] BYREF
  TABLE_SEARCH_RESULT v46; // [rsp+B8h] [rbp+38h] BYREF

  v4 = *(NL_ADDRESS_TYPE (__stdcall **)(const UCHAR *))(*(_QWORD *)(*a1 + 40LL) + 176LL);
  if ( v4 == Ipv4AddressType )
  {
    v5 = Ipv4AddressType(a2);
  }
  else if ( (char *)v4 == (char *)Ipv6AddressType )
  {
    v5 = (unsigned int)Ipv6AddressType(a2);
  }
  else
  {
    v5 = ((unsigned int (__fastcall *)(UCHAR *))v4)(a2);
  }
  v6 = v5;
  v7 = *a1;
  p_OrderedPointer = 0LL;
  if ( v6 == NlatMulticast )
  {
    v28 = (_RTL_AVL_TABLE *)(a1 + 83);
    Parent = (_RTL_AVL_TABLE *)a1[83];
    v30 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6LL);
    v38 = 0LL;
    v44 = TableEmptyTree;
    if ( v28->BalancedRoot.LeftChild )
    {
      while ( Parent != v28 )
      {
        if ( !memcmp(&Parent[1].DepthOfTree, a2, v30) )
        {
          v31 = TableFoundNode;
          v28 = Parent;
          goto LABEL_40;
        }
        Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
      }
      Parent = 0LL;
      v31 = TableInsertAsLeft;
LABEL_40:
      v38 = v28;
      v44 = v31;
    }
    else
    {
      v36 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a2 - 120, &v38, &v44);
      Parent = (_RTL_AVL_TABLE *)(v36 - 32);
      if ( !v36 )
        Parent = 0LL;
    }
    if ( Parent )
    {
      v32 = *(_QWORD *)&Parent[-1].DeleteCount;
      p_OrderedPointer = &Parent[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v32
                                        + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v32 + 24), 2uLL);
    }
    return p_OrderedPointer;
  }
  else
  {
    NodeOrParent = 0LL;
    p_Parent = a1 + 74;
    v10 = TableFoundNode;
    SearchResult = TableEmptyTree;
    v11 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6LL);
    v42 = v11;
    if ( a1[75] )
    {
      v12 = (PRTL_AVL_TABLE)*p_Parent;
      while ( v12 != (PRTL_AVL_TABLE)p_Parent )
      {
        if ( !memcmp(&v12[1].DeleteCount, a2, v11) )
        {
          v13 = TableFoundNode;
          p_Parent = &v12->BalancedRoot.Parent;
          goto LABEL_9;
        }
        v12 = (PRTL_AVL_TABLE)v12->BalancedRoot.Parent;
        v11 = v42;
      }
      v12 = 0LL;
      v13 = TableInsertAsLeft;
LABEL_9:
      NodeOrParent = p_Parent;
      SearchResult = v13;
    }
    else
    {
      v33 = (char *)RtlLookupElementGenericTableFullAvl(
                      (PRTL_AVL_TABLE)*p_Parent,
                      a2 - 136,
                      &NodeOrParent,
                      &SearchResult);
      v12 = (PRTL_AVL_TABLE)(v33 - 32);
      if ( !v33 )
        v12 = 0LL;
    }
    if ( v12 )
    {
      v14 = *(_QWORD *)&v12[-1].DeleteCount;
      v15 = &v12[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v14
                                        + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
      if ( v15 )
        return v15;
    }
    v16 = *a1;
    v17 = a1 + 80;
    v40 = 0LL;
    v46 = TableEmptyTree;
    v18 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 40) + 16LL) + 6LL);
    v43 = v18;
    if ( a1[81] )
    {
      v19 = (PRTL_AVL_TABLE)*v17;
      while ( v19 != (PRTL_AVL_TABLE)v17 )
      {
        if ( !memcmp(&v19->OrderedPointer, a2, v18) )
        {
          v20 = TableFoundNode;
          v17 = &v19->BalancedRoot.Parent;
          goto LABEL_19;
        }
        v19 = (PRTL_AVL_TABLE)v19->BalancedRoot.Parent;
        v18 = v43;
      }
      v19 = 0LL;
      v20 = TableInsertAsLeft;
LABEL_19:
      v40 = v17;
      v46 = v20;
    }
    else
    {
      v34 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v17, a2, &v40, &v46);
      v19 = (PRTL_AVL_TABLE)(v34 - 32);
      if ( !v34 )
        v19 = 0LL;
    }
    if ( !v19 )
      goto LABEL_24;
    v21 = *(_QWORD *)&v19[-1].DeleteCount;
    v15 = &v19[-1].OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v21
                                      + (unsigned int)(*(_DWORD *)(v21 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v21 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v21 + 24), 2uLL);
    if ( v15 )
    {
      return v15;
    }
    else
    {
LABEL_24:
      v22 = *a1;
      v23 = a1 + 77;
      v41 = 0LL;
      v37 = TableEmptyTree;
      v24 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v22 + 40) + 16LL) + 6LL);
      if ( a1[78] )
      {
        for ( i = (PRTL_AVL_TABLE)*v23; i != (PRTL_AVL_TABLE)v23; i = (PRTL_AVL_TABLE)i->BalancedRoot.Parent )
        {
          if ( !memcmp(&i->WhichOrderedElement, a2, v24) )
          {
            v23 = &i->BalancedRoot.Parent;
            goto LABEL_29;
          }
        }
        i = 0LL;
        v10 = TableInsertAsLeft;
LABEL_29:
        v41 = v23;
        v37 = v10;
      }
      else
      {
        v35 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v23, a2 - 8, &v41, &v37);
        i = (PRTL_AVL_TABLE)(v35 - 32);
        if ( !v35 )
          i = 0LL;
      }
      if ( i )
      {
        v26 = *(_QWORD *)&i[-1].DeleteCount;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v26
                                          + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v26 + 24), 2uLL);
        return &i[-1].OrderedPointer;
      }
      else
      {
        return 0LL;
      }
    }
  }
}

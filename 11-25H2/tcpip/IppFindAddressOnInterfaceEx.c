/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1400518D0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppFindAddressInScopeEx @ 0x140050E60 (IppFindAddressInScopeEx.c)
 *     IppFindAddressOnInterface @ 0x140051898 (IppFindAddressOnInterface.c)
 *     IppForwardPacketsPostInspection @ 0x140052500 (IppForwardPacketsPostInspection.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D55C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetAllLocalAddressParameters @ 0x1400D59B4 (IppGetAllLocalAddressParameters.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1401795DC (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x14017CAD4 (IppConfigureIscsiAddress.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressOnInterfaceEx(volatile signed __int32 *a1, UCHAR *a2)
{
  __int64 *v3; // rbx
  __int64 (__fastcall *v5)(UCHAR *); // rax
  int v6; // eax
  PVOID *p_OrderedPointer; // rbx
  int v8; // ecx
  __int64 v9; // rax
  _QWORD *p_Parent; // r14
  TABLE_SEARCH_RESULT v11; // r12d
  unsigned __int16 v12; // ax
  PRTL_AVL_TABLE v13; // rsi
  TABLE_SEARCH_RESULT v14; // eax
  __int64 v15; // r8
  PVOID *v16; // rsi
  __int64 v17; // rax
  _QWORD *v18; // r14
  unsigned __int16 v19; // ax
  PRTL_AVL_TABLE v20; // rsi
  TABLE_SEARCH_RESULT v21; // eax
  __int64 v22; // r8
  __int64 v23; // rax
  _QWORD *v24; // r14
  unsigned __int16 v25; // ax
  PRTL_AVL_TABLE v26; // rsi
  __int64 v27; // rcx
  _RTL_AVL_TABLE *v29; // r14
  _RTL_AVL_TABLE *Parent; // rsi
  size_t v31; // r12
  TABLE_SEARCH_RESULT v32; // r12d
  __int64 v33; // rcx
  char *v34; // rax
  char *v35; // rax
  char *v36; // rax
  char *v37; // rax
  TABLE_SEARCH_RESULT v38; // [rsp+20h] [rbp-29h] BYREF
  TABLE_SEARCH_RESULT v39; // [rsp+24h] [rbp-25h] BYREF
  PVOID v40; // [rsp+28h] [rbp-21h] BYREF
  PVOID NodeOrParent; // [rsp+30h] [rbp-19h] BYREF
  PVOID v42; // [rsp+38h] [rbp-11h] BYREF
  PVOID v43; // [rsp+40h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-1h] BYREF
  KIRQL v45; // [rsp+B0h] [rbp+67h]
  unsigned __int16 v46; // [rsp+B8h] [rbp+6Fh]
  unsigned __int16 v47; // [rsp+B8h] [rbp+6Fh]
  unsigned __int16 v48; // [rsp+B8h] [rbp+6Fh]
  TABLE_SEARCH_RESULT v49; // [rsp+C0h] [rbp+77h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+C8h] [rbp+7Fh] BYREF

  v3 = (__int64 *)(a1 + 94);
  v45 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)v3 + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v3 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)v3 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *(__int64 (__fastcall **)(UCHAR *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 176LL);
  if ( (char *)v5 == (char *)Ipv4AddressType )
  {
    v6 = Ipv4AddressType(a2);
  }
  else if ( (char *)v5 == (char *)Ipv6AddressType )
  {
    v6 = Ipv6AddressType((__int16 *)a2);
  }
  else
  {
    v6 = v5(a2);
  }
  p_OrderedPointer = 0LL;
  v8 = v6;
  v9 = *(_QWORD *)a1;
  if ( v8 == 3 )
  {
    v29 = (_RTL_AVL_TABLE *)(a1 + 166);
    Parent = (_RTL_AVL_TABLE *)*((_QWORD *)a1 + 83);
    v31 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 16LL) + 6LL);
    v40 = 0LL;
    v49 = TableEmptyTree;
    if ( *((_QWORD *)a1 + 84) )
    {
      while ( Parent != v29 )
      {
        if ( !memcmp(&Parent[1].DepthOfTree, a2, v31) )
        {
          v32 = TableFoundNode;
          v29 = Parent;
          goto LABEL_42;
        }
        Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
      }
      Parent = 0LL;
      v32 = TableInsertAsLeft;
LABEL_42:
      v40 = v29;
      v49 = v32;
    }
    else
    {
      v37 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a2 - 120, &v40, &v49);
      Parent = (_RTL_AVL_TABLE *)(v37 - 32);
      if ( !v37 )
        Parent = 0LL;
    }
    if ( Parent )
    {
      p_OrderedPointer = &Parent[-1].OrderedPointer;
      v33 = *(_QWORD *)&Parent[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v33
                                        + (unsigned int)(*(_DWORD *)(v33 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v33 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v33 + 24), 2uLL);
    }
  }
  else
  {
    NodeOrParent = 0LL;
    p_Parent = a1 + 148;
    v11 = TableFoundNode;
    SearchResult = TableEmptyTree;
    v12 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 40) + 16LL) + 6LL);
    v46 = v12;
    if ( *((_QWORD *)a1 + 75) )
    {
      v13 = (PRTL_AVL_TABLE)*p_Parent;
      while ( v13 != (PRTL_AVL_TABLE)p_Parent )
      {
        if ( !memcmp(&v13[1].DeleteCount, a2, v12) )
        {
          v14 = TableFoundNode;
          p_Parent = &v13->BalancedRoot.Parent;
          goto LABEL_11;
        }
        v13 = (PRTL_AVL_TABLE)v13->BalancedRoot.Parent;
        v12 = v46;
      }
      v13 = 0LL;
      v14 = TableInsertAsLeft;
LABEL_11:
      NodeOrParent = p_Parent;
      SearchResult = v14;
    }
    else
    {
      v34 = (char *)RtlLookupElementGenericTableFullAvl(
                      (PRTL_AVL_TABLE)*p_Parent,
                      a2 - 136,
                      &NodeOrParent,
                      &SearchResult);
      v13 = (PRTL_AVL_TABLE)(v34 - 32);
      if ( !v34 )
        v13 = 0LL;
    }
    if ( v13 )
    {
      v15 = *(_QWORD *)&v13[-1].DeleteCount;
      v16 = &v13[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v15
                                        + (unsigned int)(*(_DWORD *)(v15 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v15 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v15 + 24), 2uLL);
      if ( v16 )
        goto LABEL_50;
    }
    v17 = *(_QWORD *)a1;
    v18 = a1 + 160;
    v42 = 0LL;
    v38 = TableEmptyTree;
    v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 40) + 16LL) + 6LL);
    v47 = v19;
    if ( *((_QWORD *)a1 + 81) )
    {
      v20 = (PRTL_AVL_TABLE)*v18;
      while ( v20 != (PRTL_AVL_TABLE)v18 )
      {
        if ( !memcmp(&v20->OrderedPointer, a2, v19) )
        {
          v21 = TableFoundNode;
          v18 = &v20->BalancedRoot.Parent;
          goto LABEL_21;
        }
        v20 = (PRTL_AVL_TABLE)v20->BalancedRoot.Parent;
        v19 = v47;
      }
      v20 = 0LL;
      v21 = TableInsertAsLeft;
LABEL_21:
      v42 = v18;
      v38 = v21;
    }
    else
    {
      v35 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v18, a2, &v42, &v38);
      v20 = (PRTL_AVL_TABLE)(v35 - 32);
      if ( !v35 )
        v20 = 0LL;
    }
    if ( v20 )
    {
      v22 = *(_QWORD *)&v20[-1].DeleteCount;
      v16 = &v20[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v22
                                        + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
      if ( v16 )
        goto LABEL_50;
    }
    v23 = *(_QWORD *)a1;
    v24 = a1 + 154;
    v43 = 0LL;
    v39 = TableEmptyTree;
    v25 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 40) + 16LL) + 6LL);
    v48 = v25;
    if ( *((_QWORD *)a1 + 78) )
    {
      v26 = (PRTL_AVL_TABLE)*v24;
      while ( v26 != (PRTL_AVL_TABLE)v24 )
      {
        if ( !memcmp(&v26->WhichOrderedElement, a2, v25) )
        {
          v24 = &v26->BalancedRoot.Parent;
          goto LABEL_31;
        }
        v26 = (PRTL_AVL_TABLE)v26->BalancedRoot.Parent;
        v25 = v48;
      }
      v26 = 0LL;
      v11 = TableInsertAsLeft;
LABEL_31:
      v43 = v24;
      v39 = v11;
    }
    else
    {
      v36 = (char *)RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)*v24, a2 - 8, &v43, &v39);
      v26 = (PRTL_AVL_TABLE)(v36 - 32);
      if ( !v36 )
        v26 = 0LL;
    }
    if ( v26 )
    {
      v27 = *(_QWORD *)&v26[-1].DeleteCount;
      v16 = &v26[-1].OrderedPointer;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v27
                                        + (unsigned int)(*(_DWORD *)(v27 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v27 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v27 + 24), 2uLL);
      if ( v16 )
LABEL_50:
        p_OrderedPointer = v16;
    }
  }
  _InterlockedDecrement(a1 + 96);
  KeLowerIrql(v45);
  return p_OrderedPointer;
}

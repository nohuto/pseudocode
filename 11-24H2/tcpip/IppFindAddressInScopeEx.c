/*
 * XREFs of IppFindAddressInScopeEx @ 0x140050DC0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppProcessHeaderIncludeHeader @ 0x1400502F0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x140050920 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x140050C60 (IppFindLocalAddress.c)
 *     IppFindAddressInScope @ 0x140050D90 (IppFindAddressInScope.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D86A0 (IppValidateSetAllLocalAddressParameters.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppFindAddressOnInterfaceEx @ 0x140051840 (IppFindAddressOnInterfaceEx.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

__int64 __fastcall IppFindAddressInScopeEx(__int64 a1, unsigned int a2, UCHAR *a3)
{
  __int64 v3; // rdi
  __int64 p_OrderedPointer; // rsi
  UCHAR *v6; // r15
  _QWORD *v8; // r14
  int v10; // ecx
  _QWORD *v11; // rdi
  unsigned int v12; // eax
  _QWORD *v13; // r12
  __int64 (__fastcall *v14)(UCHAR *); // rax
  int v15; // eax
  int v16; // ecx
  __int64 v17; // rax
  _RTL_AVL_TABLE *v18; // r15
  _RTL_AVL_TABLE *Parent; // rsi
  size_t v20; // r12
  TABLE_SEARCH_RESULT v21; // eax
  __int64 v22; // r8
  __int64 v23; // rax
  _RTL_AVL_TABLE *v24; // r15
  bool v25; // zf
  _RTL_AVL_TABLE *v26; // rsi
  size_t v27; // r12
  TABLE_SEARCH_RESULT v28; // eax
  UCHAR *v29; // r10
  __int64 v30; // r8
  __int64 v31; // rax
  _RTL_AVL_TABLE *v32; // r15
  _RTL_AVL_TABLE *v33; // rsi
  size_t v34; // r12
  TABLE_SEARCH_RESULT v35; // eax
  __int64 v36; // r8
  _RTL_AVL_TABLE *v37; // r15
  _RTL_AVL_TABLE *v38; // rsi
  size_t v39; // r12
  TABLE_SEARCH_RESULT v40; // eax
  __int64 v41; // r8
  char *v42; // rax
  char *v43; // rax
  char *v44; // rax
  char *v45; // rax
  TABLE_SEARCH_RESULT v46; // [rsp+20h] [rbp-49h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+24h] [rbp-45h] BYREF
  TABLE_SEARCH_RESULT v48; // [rsp+28h] [rbp-41h] BYREF
  TABLE_SEARCH_RESULT v49; // [rsp+2Ch] [rbp-3Dh] BYREF
  _QWORD *v50; // [rsp+30h] [rbp-39h]
  int i; // [rsp+38h] [rbp-31h]
  PVOID v52; // [rsp+40h] [rbp-29h] BYREF
  PVOID NodeOrParent; // [rsp+48h] [rbp-21h] BYREF
  PVOID v54; // [rsp+50h] [rbp-19h] BYREF
  PVOID v55; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE v57; // [rsp+78h] [rbp+Fh] BYREF
  KIRQL v58; // [rsp+D0h] [rbp+67h]
  KIRQL v60; // [rsp+E8h] [rbp+7Fh]

  v3 = a1 + 152;
  v50 = 0LL;
  p_OrderedPointer = 0LL;
  v6 = a3;
  v60 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = *(_QWORD **)(a1 + 168);
  if ( v8 != (_QWORD *)(a1 + 168) )
  {
    v10 = a2 & 0xFFFFFFF;
    for ( i = a2 & 0xFFFFFFF; ; v10 = i )
    {
      v11 = v8 - 22;
      if ( v10 )
      {
        v12 = a2 >> 28;
        if ( a2 >> 28 <= 1 )
        {
          if ( v10 != *((_DWORD *)v11 + 2) )
            goto LABEL_47;
        }
        else if ( v12 < 0xE && a2 != *((_DWORD *)v11 + v12 + 192) )
        {
          goto LABEL_47;
        }
      }
      if ( *(_DWORD *)(v11[6] + 12LL) == 24 )
      {
        v13 = v8 - 22;
        v50 = v8 - 22;
        goto LABEL_11;
      }
      v58 = KfRaiseIrql(2u);
      memset(&v57, 0, sizeof(v57));
      _InterlockedIncrement((volatile signed __int32 *)v11 + 96);
      if ( !KeTestSpinLock(v11 + 47) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v11 + 96);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v11 + 47, &v57);
        _InterlockedIncrement((volatile signed __int32 *)v11 + 96);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v57);
      }
      v14 = *(__int64 (__fastcall **)(UCHAR *))(*(_QWORD *)(*v11 + 40LL) + 176LL);
      if ( (char *)v14 == (char *)Ipv4AddressType )
      {
        v15 = Ipv4AddressType(v6);
      }
      else if ( (char *)v14 == (char *)Ipv6AddressType )
      {
        v15 = Ipv6AddressType((__int16 *)v6);
      }
      else
      {
        v15 = v14(v6);
      }
      v16 = v15;
      v17 = *v11;
      if ( v16 != 3 )
      {
        v18 = (_RTL_AVL_TABLE *)(v11 + 74);
        Parent = (_RTL_AVL_TABLE *)v11[74];
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        v20 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v17 + 40) + 16LL) + 6LL);
        if ( v11[75] )
        {
          while ( Parent != v18 )
          {
            if ( !memcmp(&Parent[1].DeleteCount, a3, v20) )
            {
              v21 = TableFoundNode;
              v18 = Parent;
              goto LABEL_23;
            }
            Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
          }
          Parent = 0LL;
          v21 = TableInsertAsLeft;
LABEL_23:
          NodeOrParent = v18;
          SearchResult = v21;
        }
        else
        {
          v42 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3 - 136, &NodeOrParent, &SearchResult);
          Parent = (_RTL_AVL_TABLE *)(v42 - 32);
          if ( !v42 )
            Parent = 0LL;
        }
        if ( Parent )
        {
          v22 = *(_QWORD *)&Parent[-1].DeleteCount;
          p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v22
                                            + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
          if ( p_OrderedPointer )
            goto LABEL_63;
        }
        v23 = *v11;
        v24 = (_RTL_AVL_TABLE *)(v11 + 80);
        v25 = v11[81] == 0LL;
        v26 = (_RTL_AVL_TABLE *)v11[80];
        v54 = 0LL;
        v48 = TableEmptyTree;
        v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v23 + 40) + 16LL) + 6LL);
        if ( v25 )
        {
          v43 = (char *)RtlLookupElementGenericTableFullAvl(v26, a3, &v54, &v48);
          v26 = (_RTL_AVL_TABLE *)(v43 - 32);
          if ( !v43 )
            v26 = 0LL;
        }
        else
        {
          while ( v26 != v24 )
          {
            if ( !memcmp(&v26->OrderedPointer, a3, v27) )
            {
              v28 = TableFoundNode;
              v24 = v26;
              goto LABEL_32;
            }
            v26 = (_RTL_AVL_TABLE *)v26->BalancedRoot.Parent;
          }
          v26 = 0LL;
          v28 = TableInsertAsLeft;
LABEL_32:
          v54 = v24;
          v48 = v28;
        }
        v29 = a3;
        if ( v26 )
        {
          v30 = *(_QWORD *)&v26[-1].DeleteCount;
          p_OrderedPointer = (__int64)&v26[-1].OrderedPointer;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v30
                                            + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v30 + 24), 2uLL);
          if ( p_OrderedPointer )
            goto LABEL_63;
        }
        v31 = *v11;
        v32 = (_RTL_AVL_TABLE *)(v11 + 77);
        v25 = v11[78] == 0LL;
        v33 = (_RTL_AVL_TABLE *)v11[77];
        v55 = 0LL;
        v49 = TableEmptyTree;
        v34 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v31 + 40) + 16LL) + 6LL);
        if ( v25 )
        {
          v44 = (char *)RtlLookupElementGenericTableFullAvl(v33, a3, &v55, &v49);
          v33 = (_RTL_AVL_TABLE *)(v44 - 32);
          if ( !v44 )
            v33 = 0LL;
        }
        else
        {
          while ( v33 != v32 )
          {
            if ( !memcmp(&v33->OrderedPointer, v29, v34) )
            {
              v35 = TableFoundNode;
              v32 = v33;
              goto LABEL_41;
            }
            v33 = (_RTL_AVL_TABLE *)v33->BalancedRoot.Parent;
            v29 = a3;
          }
          v33 = 0LL;
          v35 = TableInsertAsLeft;
LABEL_41:
          v55 = v32;
          v49 = v35;
        }
        if ( v33 )
        {
          v36 = *(_QWORD *)&v33[-1].DeleteCount;
          p_OrderedPointer = (__int64)&v33[-1].OrderedPointer;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v36
                                            + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
          if ( p_OrderedPointer )
          {
LABEL_63:
            _InterlockedDecrement((volatile signed __int32 *)v11 + 96);
            KeLowerIrql(v58);
            break;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v11 + 96);
        KeLowerIrql(v58);
        v6 = a3;
        p_OrderedPointer = 0LL;
LABEL_47:
        v13 = v50;
        goto LABEL_11;
      }
      v37 = (_RTL_AVL_TABLE *)(v11 + 83);
      v38 = (_RTL_AVL_TABLE *)v11[83];
      v39 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v17 + 40) + 16LL) + 6LL);
      v52 = 0LL;
      v46 = TableEmptyTree;
      if ( v11[84] )
      {
        while ( v38 != v37 )
        {
          if ( !memcmp(&v38[1].DepthOfTree, a3, v39) )
          {
            v40 = TableFoundNode;
            v37 = v38;
            goto LABEL_53;
          }
          v38 = (_RTL_AVL_TABLE *)v38->BalancedRoot.Parent;
        }
        v38 = 0LL;
        v40 = TableInsertAsLeft;
LABEL_53:
        v52 = v37;
        v6 = a3;
        v46 = v40;
      }
      else
      {
        v6 = a3;
        v45 = (char *)RtlLookupElementGenericTableFullAvl(v38, a3 - 120, &v52, &v46);
        v38 = (_RTL_AVL_TABLE *)(v45 - 32);
        if ( !v45 )
          v38 = 0LL;
      }
      if ( v38 )
      {
        v41 = *(_QWORD *)&v38[-1].DeleteCount;
        p_OrderedPointer = (__int64)&v38[-1].OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v41
                                          + (unsigned int)(*(_DWORD *)(v41 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v41 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v41 + 24), 2uLL);
      }
      else
      {
        p_OrderedPointer = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)v11 + 96);
      KeLowerIrql(v58);
      if ( p_OrderedPointer )
        break;
      v13 = v50;
LABEL_11:
      v8 = (_QWORD *)*v8;
      if ( v8 == (_QWORD *)(a1 + 168) )
      {
        if ( v13 )
          p_OrderedPointer = IppFindAddressOnInterfaceEx(v13, v6);
        break;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
  KeLowerIrql(v60);
  return p_OrderedPointer;
}

/*
 * XREFs of IppFindAddressInScopeEx @ 0x140050E60
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140011950 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x140015940 (IppJoinPath.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1400509C0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindLocalAddress @ 0x140050D00 (IppFindLocalAddress.c)
 *     IppFindAddressInScope @ 0x140050E30 (IppFindAddressInScope.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D55C0 (IppValidateSetAllLocalAddressParameters.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     Ipv4AddressType @ 0x140014B20 (Ipv4AddressType.c)
 *     IppFindAddressOnInterfaceEx @ 0x1400518D0 (IppFindAddressOnInterfaceEx.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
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
  __int64 v29; // r8
  __int64 v30; // rax
  _RTL_AVL_TABLE *v31; // r15
  _RTL_AVL_TABLE *v32; // rsi
  size_t v33; // r12
  TABLE_SEARCH_RESULT v34; // eax
  __int64 v35; // r8
  _RTL_AVL_TABLE *v36; // r15
  _RTL_AVL_TABLE *v37; // rsi
  size_t v38; // r12
  TABLE_SEARCH_RESULT v39; // eax
  __int64 v40; // r8
  char *v41; // rax
  char *v42; // rax
  char *v43; // rax
  char *v44; // rax
  TABLE_SEARCH_RESULT v45; // [rsp+20h] [rbp-49h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+24h] [rbp-45h] BYREF
  TABLE_SEARCH_RESULT v47; // [rsp+28h] [rbp-41h] BYREF
  TABLE_SEARCH_RESULT v48; // [rsp+2Ch] [rbp-3Dh] BYREF
  _QWORD *v49; // [rsp+30h] [rbp-39h]
  int i; // [rsp+38h] [rbp-31h]
  PVOID v51; // [rsp+40h] [rbp-29h] BYREF
  PVOID NodeOrParent; // [rsp+48h] [rbp-21h] BYREF
  PVOID v53; // [rsp+50h] [rbp-19h] BYREF
  PVOID v54; // [rsp+58h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE v56; // [rsp+78h] [rbp+Fh] BYREF
  KIRQL v57; // [rsp+D0h] [rbp+67h]
  KIRQL v59; // [rsp+E8h] [rbp+7Fh]

  v3 = a1 + 152;
  v49 = 0LL;
  p_OrderedPointer = 0LL;
  v6 = a3;
  v59 = KfRaiseIrql(2u);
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
        v49 = v8 - 22;
        goto LABEL_11;
      }
      v57 = KfRaiseIrql(2u);
      memset(&v56, 0, sizeof(v56));
      _InterlockedIncrement((volatile signed __int32 *)v11 + 96);
      if ( !KeTestSpinLock(v11 + 47) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v11 + 96);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v11 + 47, &v56);
        _InterlockedIncrement((volatile signed __int32 *)v11 + 96);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v56);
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
          v41 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a3 - 136, &NodeOrParent, &SearchResult);
          Parent = (_RTL_AVL_TABLE *)(v41 - 32);
          if ( !v41 )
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
        v53 = 0LL;
        v47 = TableEmptyTree;
        v27 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v23 + 40) + 16LL) + 6LL);
        if ( v25 )
        {
          v42 = (char *)RtlLookupElementGenericTableFullAvl(v26, a3, &v53, &v47);
          v26 = (_RTL_AVL_TABLE *)(v42 - 32);
          if ( !v42 )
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
          v53 = v24;
          v47 = v28;
        }
        if ( v26 )
        {
          v29 = *(_QWORD *)&v26[-1].DeleteCount;
          p_OrderedPointer = (__int64)&v26[-1].OrderedPointer;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v29
                                            + (unsigned int)(*(_DWORD *)(v29 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v29 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v29 + 24), 2uLL);
          if ( p_OrderedPointer )
            goto LABEL_63;
        }
        v30 = *v11;
        v31 = (_RTL_AVL_TABLE *)(v11 + 77);
        v25 = v11[78] == 0LL;
        v32 = (_RTL_AVL_TABLE *)v11[77];
        v54 = 0LL;
        v48 = TableEmptyTree;
        v33 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v30 + 40) + 16LL) + 6LL);
        if ( v25 )
        {
          v6 = a3;
          v43 = (char *)RtlLookupElementGenericTableFullAvl(v32, a3 - 8, &v54, &v48);
          v32 = (_RTL_AVL_TABLE *)(v43 - 32);
          if ( !v43 )
            v32 = 0LL;
        }
        else
        {
          while ( v32 != v31 )
          {
            if ( !memcmp(&v32->WhichOrderedElement, a3, v33) )
            {
              v34 = TableFoundNode;
              v31 = v32;
              goto LABEL_41;
            }
            v32 = (_RTL_AVL_TABLE *)v32->BalancedRoot.Parent;
          }
          v32 = 0LL;
          v34 = TableInsertAsLeft;
LABEL_41:
          v54 = v31;
          v6 = a3;
          v48 = v34;
        }
        if ( v32 )
        {
          v35 = *(_QWORD *)&v32[-1].DeleteCount;
          p_OrderedPointer = (__int64)&v32[-1].OrderedPointer;
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v35
                                            + (unsigned int)(*(_DWORD *)(v35 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v35 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedAdd64((volatile signed __int64 *)(v35 + 24), 2uLL);
          if ( p_OrderedPointer )
          {
LABEL_63:
            _InterlockedDecrement((volatile signed __int32 *)v11 + 96);
            KeLowerIrql(v57);
            break;
          }
        }
        _InterlockedDecrement((volatile signed __int32 *)v11 + 96);
        KeLowerIrql(v57);
        p_OrderedPointer = 0LL;
LABEL_47:
        v13 = v49;
        goto LABEL_11;
      }
      v36 = (_RTL_AVL_TABLE *)(v11 + 83);
      v37 = (_RTL_AVL_TABLE *)v11[83];
      v38 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v17 + 40) + 16LL) + 6LL);
      v51 = 0LL;
      v45 = TableEmptyTree;
      if ( v11[84] )
      {
        while ( v37 != v36 )
        {
          if ( !memcmp(&v37[1].DepthOfTree, a3, v38) )
          {
            v39 = TableFoundNode;
            v36 = v37;
            goto LABEL_53;
          }
          v37 = (_RTL_AVL_TABLE *)v37->BalancedRoot.Parent;
        }
        v37 = 0LL;
        v39 = TableInsertAsLeft;
LABEL_53:
        v51 = v36;
        v6 = a3;
        v45 = v39;
      }
      else
      {
        v6 = a3;
        v44 = (char *)RtlLookupElementGenericTableFullAvl(v37, a3 - 120, &v51, &v45);
        v37 = (_RTL_AVL_TABLE *)(v44 - 32);
        if ( !v44 )
          v37 = 0LL;
      }
      if ( v37 )
      {
        v40 = *(_QWORD *)&v37[-1].DeleteCount;
        p_OrderedPointer = (__int64)&v37[-1].OrderedPointer;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v40
                                          + (unsigned int)(*(_DWORD *)(v40 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v40 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedAdd64((volatile signed __int64 *)(v40 + 24), 2uLL);
      }
      else
      {
        p_OrderedPointer = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)v11 + 96);
      KeLowerIrql(v57);
      if ( p_OrderedPointer )
        break;
      v13 = v49;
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
  KeLowerIrql(v59);
  return p_OrderedPointer;
}

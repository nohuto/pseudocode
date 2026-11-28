/*
 * XREFs of IppInsertAdaptiveTableEntry @ 0x140097E88
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140049848 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097828 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1400979CC (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInsertAdaptiveTableEntry(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  void (__cdecl *v7)(_RTL_AVL_TABLE *, PVOID); // rdi
  bool v9; // zf
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _RTL_AVL_TABLE *v12; // rax
  _RTL_AVL_TABLE *v13; // rsi
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // rax
  PVOID NodeOrParent; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h] BYREF
  int v19; // [rsp+40h] [rbp-18h]
  int v20; // [rsp+44h] [rbp-14h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+8h] BYREF

  v7 = (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))a4;
  v9 = *(_QWORD *)(a1 + 8) == 0LL;
  ++*(_DWORD *)(a1 + 16);
  if ( v9 )
  {
    RtlInsertElementGenericTableBasicAvl(*(_QWORD *)a1, a2, a5, a6);
  }
  else
  {
    v10 = a5;
    v11 = *(_QWORD **)(a5 + 8);
    if ( *v11 != a5 )
LABEL_13:
      __fastfail(3u);
    *a2 = a5;
    a2[1] = v11;
    *v11 = a2;
    *(_QWORD *)(v10 + 8) = a2;
    if ( *(_DWORD *)(a1 + 16) >= 0xAu )
    {
      v20 = 0;
      v19 = 0;
      v18 = 1LL;
      v12 = (_RTL_AVL_TABLE *)ExAllocatePool3(64LL, 104LL, 1819697486LL, &v18, 1);
      v13 = v12;
      if ( v12 )
      {
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        RtlInitializeGenericTableAvl(v12, IppCompareRoutineAvl, (PRTL_AVL_ALLOCATE_ROUTINE)(a3 - 32), v7, 0LL);
        while ( 1 )
        {
          v14 = *(_QWORD **)a1;
          if ( *(_QWORD *)a1 == a1 )
            break;
          v15 = *v14;
          if ( *(_QWORD **)(*v14 + 8LL) != v14 )
            goto LABEL_13;
          v16 = (_QWORD *)v14[1];
          if ( (_QWORD *)*v16 != v14 )
            goto LABEL_13;
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          RtlLookupElementGenericTableFullAvl(v13, v14 + 4, &NodeOrParent, &SearchResult);
          RtlInsertElementGenericTableBasicAvl(v13, v14, NodeOrParent, (unsigned int)SearchResult);
        }
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)a1 = v13;
      }
    }
  }
}

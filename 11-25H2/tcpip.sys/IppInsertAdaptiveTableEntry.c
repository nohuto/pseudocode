/*
 * XREFs of IppInsertAdaptiveTableEntry
 * Callers:
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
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
  RTL_AVL_TABLE *v12; // rax
  RTL_AVL_TABLE *v13; // rsi
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  _QWORD *v16; // rax
  PVOID NodeOrParent; // [rsp+30h] [rbp-28h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+38h] [rbp-20h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp+8h] BYREF

  v7 = (void (__cdecl *)(_RTL_AVL_TABLE *, PVOID))a4;
  v9 = *(_QWORD *)(a1 + 8) == 0LL;
  ++*(_DWORD *)(a1 + 16);
  if ( v9 )
  {
    RtlInsertElementGenericTableBasicAvl(*(_QWORD *)a1, (__int64)a2, a5, a6);
  }
  else
  {
    v10 = a5;
    v11 = *(_QWORD **)(a5 + 8);
    if ( *v11 != a5 )
    {
LABEL_13:
      __fastfail(3u);
    }
    *a2 = a5;
    a2[1] = v11;
    *v11 = a2;
    *(_QWORD *)(v10 + 8) = a2;
    if ( *(_DWORD *)(a1 + 16) >= 0xAu )
    {
      ExtendedParameters.Reserved2 = 0LL;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
      v12 = (RTL_AVL_TABLE *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x68uLL, 'lvaN', &ExtendedParameters, 1u);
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
          {
            break;
          }
          v15 = *v14;
          if ( *(_QWORD **)(*v14 + 8LL) != v14 )
          {
            goto LABEL_13;
          }
          v16 = (_QWORD *)v14[1];
          if ( (_QWORD *)*v16 != v14 )
          {
            goto LABEL_13;
          }
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          RtlLookupElementGenericTableFullAvl(v13, v14 + 4, &NodeOrParent, &SearchResult);
          RtlInsertElementGenericTableBasicAvl(
            (__int64)v13,
            (__int64)v14,
            (__int64)NodeOrParent,
            (unsigned int)SearchResult);
        }
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)a1 = v13;
      }
    }
  }
}

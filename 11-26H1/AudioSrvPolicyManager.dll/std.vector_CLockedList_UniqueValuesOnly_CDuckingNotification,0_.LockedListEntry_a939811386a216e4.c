/*
 * XREFs of ??$_Assign_counted_range@PEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@AEAAXPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@_K@Z
 * Callers:
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@YAPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@PEAU12@_K0AEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@0@@Z
 *     ??4CDuckingNotification@@QEAAAEAV0@AEBV0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>::_Assign_counted_range<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry *>(
        __int64 a1,
        unsigned int *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rbp
  CDuckingNotification *v7; // r8
  unsigned __int64 v8; // rdi
  CDuckingNotification *i; // rdi
  unsigned int v10; // eax

  v3 = *(_QWORD *)a1;
  v4 = a3;
  if ( a3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 6 )
  {
    std::vector<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>::_Clear_and_reserve_geometric(
      a1,
      a3);
    v7 = *(CDuckingNotification **)a1;
LABEL_11:
    i = std::_Uninitialized_copy_n<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry *,std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>(
          a2,
          v4,
          v7,
          a1);
    goto LABEL_7;
  }
  v7 = *(CDuckingNotification **)(a1 + 8);
  v8 = ((__int64)v7 - v3) >> 6;
  if ( v4 > v8 )
  {
    while ( (CDuckingNotification *)v3 != v7 )
    {
      CDuckingNotification::operator=(v3, (__int64)a2);
      *(_DWORD *)(v3 + 56) = a2[14];
      v3 += 64LL;
      v7 = *(CDuckingNotification **)(a1 + 8);
      a2 += 16;
    }
    v4 -= v8;
    goto LABEL_11;
  }
  for ( i = (CDuckingNotification *)(v3 + (v4 << 6)); v4; --v4 )
  {
    CDuckingNotification::operator=(v3, (__int64)a2);
    v10 = a2[14];
    a2 += 16;
    *(_DWORD *)(v3 + 56) = v10;
    v3 += 64LL;
  }
  std::_Destroy_range<std::allocator<CLockedList_UniqueValuesOnly<CDuckingNotification,0>::LockedListEntry>>(
    i,
    *(CDuckingNotification **)(a1 + 8));
LABEL_7:
  *(_QWORD *)(a1 + 8) = i;
}

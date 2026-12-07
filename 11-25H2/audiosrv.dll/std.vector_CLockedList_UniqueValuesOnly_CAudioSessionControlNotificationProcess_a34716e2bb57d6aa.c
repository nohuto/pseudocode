/*
 * XREFs of ??$_Assign_counted_range@PEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@@std@@@std@@AEAAXPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@_K@Z
 * Callers:
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionControlNotificationProcess@@$0A@@@@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

char *__fastcall std::vector<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry>>::_Assign_counted_range<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry *>(
        __int64 a1,
        char *a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  char *v5; // r15
  size_t v7; // rbx
  unsigned __int64 v8; // rbp
  char *result; // rax

  v3 = *(char **)a1;
  v5 = a2;
  if ( a3 <= (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3 )
  {
    v8 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v3) >> 3;
    if ( a3 <= v8 )
    {
      v7 = 8 * a3;
    }
    else
    {
      memmove_0(v3, a2, 8 * v8);
      v3 = *(char **)(a1 + 8);
      a2 = &v5[8 * v8];
      v7 = 8 * (a3 - v8);
    }
  }
  else
  {
    std::vector<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry,std::allocator<CLockedList_UniqueValuesOnly<CAudioSessionControlNotificationProcess,0>::LockedListEntry>>::_Clear_and_reserve_geometric(
      (char **)a1,
      a3);
    v3 = *(char **)a1;
    v7 = 8 * a3;
    a2 = v5;
  }
  memmove_0(v3, a2, v7);
  result = &v3[v7];
  *(_QWORD *)(a1 + 8) = &v3[v7];
  return result;
}

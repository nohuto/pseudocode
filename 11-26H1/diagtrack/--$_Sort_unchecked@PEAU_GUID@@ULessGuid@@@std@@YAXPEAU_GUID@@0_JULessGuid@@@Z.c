/*
 * XREFs of ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18011367C
 * Callers:
 *     ??$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBULessGuid@@@Z @ 0x1801135D8 (--$SortAndRemoveDuplicates@U_GUID@@ULessGuid@@@General@Utils@Diagnostics@Microsoft@@SAXAEAV-$vec.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18011367C (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802F76B0 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18011367C (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@QEAU1@0ULessGuid@@@Z @ 0x18011376C (--$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@QEAU1@0ULessGuid@@@Z.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x180113840 (--$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1.c)
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1802F485C (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x1802F49F8 (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 */

__int64 __fastcall std::_Sort_unchecked<_GUID *,LessGuid>(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  void *Src; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  while ( 1 )
  {
    if ( (__int64)((a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF0uLL) <= 512 )
      return std::_Insertion_sort_unchecked<_GUID *,LessGuid>(a1);
    if ( v5 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(&v11, a1, a2, a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    LOBYTE(v9) = v4;
    if ( (__int64)((v11 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF0uLL) < (__int64)((a2 - (_QWORD)Src) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort_unchecked<_GUID *,LessGuid>(a1, v11, v5, v9);
      a1 = Src;
    }
    else
    {
      std::_Sort_unchecked<_GUID *,LessGuid>(Src, a2, v5, v9);
      a2 = v11;
    }
  }
  LOBYTE(a3) = v4;
  std::_Make_heap_unchecked<_GUID *,LessGuid>(a1, a2, a3);
  LOBYTE(v10) = v4;
  return std::_Sort_heap_unchecked<_GUID *,LessGuid>(a1, a2, v10);
}

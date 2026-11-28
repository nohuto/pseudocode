/*
 * XREFs of ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1800FA5E0
 * Callers:
 *     ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z @ 0x18011E850 (--$_Emplace_reallocate@UShellExperienceListener@@@-$vector@UShellExperienceListener@@V-$allocato.c)
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801CB440 (--$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@-$vector@UDragDropOperationIn.c)
 *     ??$_Emplace_reallocate@AEBUtagINPUT@@@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@AEAAPEAUtagINPUT@@QEAU2@AEBU2@@Z @ 0x180245370 (--$_Emplace_reallocate@AEBUtagINPUT@@@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@AE.c)
 *     ??$emplace@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@std@@@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@_N@1@AEA_JAEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x180264574 (--$emplace@AEA_JAEAV-$shared_ptr@UViewInfoAuto@@@std@@@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@U.c)
 *     ??$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@AEAAPEAUServiceItem@AgileProfferServiceImpl@@QEAU23@$$QEAU23@@Z @ 0x180271898 (--$_Emplace_reallocate@UServiceItem@AgileProfferServiceImpl@@@-$vector@UServiceItem@AgileProffer.c)
 *     ??$_Emplace_reallocate@VStoredMessage@@@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@AEAAPEAVStoredMessage@@QEAV2@$$QEAV2@@Z @ 0x18034C4B8 (--$_Emplace_reallocate@VStoredMessage@@@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@s.c)
 * Callees:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800E0A98 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Get_size_of_n<40>(unsigned __int64 a1)
{
  if ( a1 > 0x666666666666666LL )
    std::_Throw_bad_array_new_length();
  return 40 * a1;
}

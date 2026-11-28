/*
 * XREFs of ??_G?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAPEAXI@Z @ 0x1800FC570
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x180083790 (AppContainerFreeMemory.c)
 */

_QWORD *__fastcall std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj_alloc3<tip2::details::StoredTipReportingInfo,tip2::details_abi::allocator<tip2::details::StoredTipReportingInfo>>::`vftable';
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(a1);
  return a1;
}

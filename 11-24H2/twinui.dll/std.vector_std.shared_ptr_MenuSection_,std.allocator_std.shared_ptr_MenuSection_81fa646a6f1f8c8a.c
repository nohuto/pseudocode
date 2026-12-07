/*
 * XREFs of ??1?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$1
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$1
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$15
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$7
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$9
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$1
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$1
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$1
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ
 */

// attributes: thunk
void __fastcall std::vector<std::shared_ptr<MenuSection>>::~vector<std::shared_ptr<MenuSection>>(__int64 a1)
{
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(a1);
}

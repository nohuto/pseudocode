/*
 * XREFs of ??1?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@XZ @ 0x18010B780
 * Callers:
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$1 @ 0x1803B7CCC (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$7 @ 0x1803B8C04 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$7.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$9 @ 0x1803B8C28 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$9.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$15 @ 0x1803B8C4C (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$15.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$1 @ 0x1803BDD33 (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$1 @ 0x1803BDED0 (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$1 @ 0x1803BDEE2 (_AppCustomizedMenuMap--SendCustomToolActivationToApp_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$1 @ 0x1803BDF06 (_AppCustomizedMenuMap--SetActiveToolForMenuSection_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<MenuSection>>::~vector<std::shared_ptr<MenuSection>>(_QWORD *a1)
{
  return std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(a1);
}

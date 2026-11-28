/*
 * XREFs of ??1?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@XZ @ 0x18010BA70
 * Callers:
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$1 @ 0x1803B84CC (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$7 @ 0x1803B94AE (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$7.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$9 @ 0x1803B94D2 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$9.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$15 @ 0x1803B94F6 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$15.c)
 *     _AppCustomizedMenuMap::AddToolToMenuSection_::_1_::dtor$1 @ 0x1803BE57B (_AppCustomizedMenuMap--AddToolToMenuSection_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$1 @ 0x1803BE718 (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SendCustomToolActivationToApp_::_1_::dtor$1 @ 0x1803BE72A (_AppCustomizedMenuMap--SendCustomToolActivationToApp_--_1_--dtor$1.c)
 *     _AppCustomizedMenuMap::SetActiveToolForMenuSection_::_1_::dtor$1 @ 0x1803BE74E (_AppCustomizedMenuMap--SetActiveToolForMenuSection_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<std::shared_ptr<MenuSection>>::~vector<std::shared_ptr<MenuSection>>(_QWORD *a1)
{
  return std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(a1);
}

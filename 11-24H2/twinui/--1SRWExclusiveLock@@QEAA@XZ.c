/*
 * XREFs of ??1SRWExclusiveLock@@QEAA@XZ @ 0x18010DEF8
 * Callers:
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$3 @ 0x1803B8514 (_AppCustomizedMenuMap--EnsureGlobalToolsEntry_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::_SetAppId_::_1_::dtor$0 @ 0x1803B91F7 (_AppCustomizedMenuMap--_SetAppId_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$14 @ 0x1803B94C0 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$14.c)
 *     _AppCustomizedMenuMap::StoreAppToolsIdCollection_::_1_::dtor$0 @ 0x1803BE569 (_AppCustomizedMenuMap--StoreAppToolsIdCollection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$2 @ 0x1803BE6D0 (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$4 @ 0x1803BE6F4 (_AppCustomizedMenuMap--ResetGlobalTools_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x1803BE706 (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetGlobalTools_::_1_::dtor$0 @ 0x1803BE73C (_AppCustomizedMenuMap--SetGlobalTools_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SRWExclusiveLock::~SRWExclusiveLock(RTL_SRWLOCK **this)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(this);
}

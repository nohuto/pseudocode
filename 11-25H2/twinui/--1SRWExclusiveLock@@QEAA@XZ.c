/*
 * XREFs of ??1SRWExclusiveLock@@QEAA@XZ @ 0x18010DC08
 * Callers:
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$3 @ 0x1803B7D14 (_AppCustomizedMenuMap--EnsureGlobalToolsEntry_--_1_--dtor$3.c)
 *     _AppCustomizedMenuMap::_SetAppId_::_1_::dtor$0 @ 0x1803B89F7 (_AppCustomizedMenuMap--_SetAppId_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$14 @ 0x1803B8C16 (_AppCustomizedMenuMap--GetAggregateMenuItemsForView_--_1_--dtor$14.c)
 *     _AppCustomizedMenuMap::StoreAppToolsIdCollection_::_1_::dtor$0 @ 0x1803BDD21 (_AppCustomizedMenuMap--StoreAppToolsIdCollection_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$2 @ 0x1803BDE88 (_AppCustomizedMenuMap--SetActiveToolIndex_--_1_--dtor$2.c)
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$4 @ 0x1803BDEAC (_AppCustomizedMenuMap--ResetGlobalTools_--_1_--dtor$4.c)
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0 @ 0x1803BDEBE (_AppCustomizedMenuMap--SelectPreviouslyActiveMenuItem_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::SetGlobalTools_::_1_::dtor$0 @ 0x1803BDEF4 (_AppCustomizedMenuMap--SetGlobalTools_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SRWExclusiveLock::~SRWExclusiveLock(RTL_SRWLOCK **this)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(this);
}

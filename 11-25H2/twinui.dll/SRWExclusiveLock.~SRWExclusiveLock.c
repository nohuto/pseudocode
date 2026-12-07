/*
 * XREFs of ??1SRWExclusiveLock@@QEAA@XZ
 * Callers:
 *     _AppCustomizedMenuMap::_SetAppId_::_1_::dtor$0
 *     _AppCustomizedMenuMap::EnsureGlobalToolsEntry_::_1_::dtor$3
 *     _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::dtor$14
 *     _AppCustomizedMenuMap::ResetGlobalTools_::_1_::dtor$4
 *     _AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem_::_1_::dtor$0
 *     _AppCustomizedMenuMap::SetActiveToolIndex_::_1_::dtor$2
 *     _AppCustomizedMenuMap::SetGlobalTools_::_1_::dtor$0
 *     _AppCustomizedMenuMap::StoreAppToolsIdCollection_::_1_::dtor$0
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 */

// attributes: thunk
void __fastcall SRWExclusiveLock::~SRWExclusiveLock(RTL_SRWLOCK **this)
{
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(this);
}

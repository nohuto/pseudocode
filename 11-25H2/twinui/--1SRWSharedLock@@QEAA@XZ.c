/*
 * XREFs of ??1SRWSharedLock@@QEAA@XZ @ 0x18010F190
 * Callers:
 *     _AppCustomizedMenuMap::GetActiveTool_::_1_::dtor$0 @ 0x1803B7CBA (_AppCustomizedMenuMap--GetActiveTool_--_1_--dtor$0.c)
 *     _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::dtor$7 @ 0x1803B8BF2 (_AppCustomizedMenuMap--_GetGlobalToolsFromSettingsWithDefault_--_1_--dtor$7.c)
 *     _AppCustomizedMenuMap::GetAppToolsIdCollection_::_1_::dtor$0 @ 0x1803BDD94 (_AppCustomizedMenuMap--GetAppToolsIdCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SRWSharedLock::~SRWSharedLock(RTL_SRWLOCK **this)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(this);
}

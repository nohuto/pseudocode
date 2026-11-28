/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013964
 * Callers:
 *     _SystemSettings::DataModel::CMouseCursorHelper::SetCursorSize_::_1_::dtor$0 @ 0x18027AABC (_SystemSettings--DataModel--CMouseCursorHelper--SetCursorSize_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList_::_1_::dtor$0 @ 0x18027B042 (_SystemSettings--DataModel--CMagnifierMonitorListSetting--PopulateMonitorList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance_::_1_::dtor$0 @ 0x18027CF39 (_SystemSettings--DataModel--CopilotHWKeyAppItemSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache_::_1_::dtor$0 @ 0x18027CF5D (_SystemSettings--Input--CInputTouchPadSingleton--EnsureSettingsCache_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPITRSnapshotRetention::SetValue_::_1_::dtor$0 @ 0x18027EDF9 (_SystemSettings--DataModel--CPITRSnapshotRetention--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue_::_1_::dtor$0 @ 0x18027EE0B (_SystemSettings--DataModel--CPITRSnapshotDiskUsage--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPITRToggle::SetValue_::_1_::dtor$0 @ 0x18027EE1D (_SystemSettings--DataModel--CPITRToggle--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::SetValue_::_1_::dtor$0 @ 0x18027EF63 (_SystemSettings--DataModel--CQuickMachineRecoveryRetryInterval--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate_::_1_::dtor$0 @ 0x180286802 (_SystemSettings--Personalization--SaveCustomThemeHelper--GetOrCreate_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateAvailableApps_::_1_::dtor$0 @ 0x1802883B6 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--EnumerateAvailableApps_--_.c)
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$1 @ 0x180289622 (_UserHelpers--UserCache--Initialize_--_1_--dtor$1.c)
 *     _UserHelpers::UserCache::OnUserAdded_::_1_::dtor$0 @ 0x180289634 (_UserHelpers--UserCache--OnUserAdded_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(a1);
}

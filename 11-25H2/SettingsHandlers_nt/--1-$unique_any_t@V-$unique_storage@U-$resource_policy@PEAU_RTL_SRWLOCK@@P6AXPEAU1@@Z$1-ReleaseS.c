/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005951C
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::RequestCollection_::_1_::dtor$0 @ 0x1802CEEF2 (_SystemSettings--Personalization--ThemeHelper--RequestCollection_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance_::_1_::dtor$0 @ 0x1802D3C54 (_SystemSettings--DataModel--CopilotHWKeyAppItemSingleton--GetInstance_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::SaveCustomThemeHelper::GetOrCreate_::_1_::dtor$0 @ 0x1802D4517 (_SystemSettings--Personalization--SaveCustomThemeHelper--GetOrCreate_--_1_--dtor$0.c)
 *     _SystemSettings::Input::CInputTouchPadSingleton::EnsureSettingsCache_::_1_::dtor$0 @ 0x1802D453B (_SystemSettings--Input--CInputTouchPadSingleton--EnsureSettingsCache_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::TryMarkWidgetsShownMeasureReported_::_1_::dtor$0 @ 0x1802D454D (_SystemSettings--Personalization--LockScreenWidgetsSingleton--TryMarkWidgetsShownMeasureReported.c)
 *     _SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList_::_1_::dtor$1 @ 0x1802D45F6 (_SystemSettings--DataModel--CMagnifierMonitorListSetting--PopulateMonitorList_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CPITRSnapshotDiskUsage::SetValue_::_1_::dtor$0 @ 0x1802D4967 (_SystemSettings--DataModel--CPITRSnapshotDiskUsage--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CPITRToggle::SetValue_::_1_::dtor$0 @ 0x1802D8B36 (_SystemSettings--DataModel--CPITRToggle--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::SetValue_::_1_::dtor$0 @ 0x1802D8BBE (_SystemSettings--DataModel--CQuickMachineRecoveryRetryInterval--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerSingleton::EnumerateAvailableApps_::_1_::dtor$0 @ 0x1802E1DF6 (_SystemSettings--RadialControllerSettings--RadialControllerSingleton--EnumerateAvailableApps_--_.c)
 *     _UserHelpers::UserCache::Initialize_::_1_::dtor$1 @ 0x1802E2F59 (_UserHelpers--UserCache--Initialize_--_1_--dtor$1.c)
 *     _UserHelpers::UserCache::OnUserAdded_::_1_::dtor$0 @ 0x1802E2F6B (_UserHelpers--UserCache--OnUserAdded_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}

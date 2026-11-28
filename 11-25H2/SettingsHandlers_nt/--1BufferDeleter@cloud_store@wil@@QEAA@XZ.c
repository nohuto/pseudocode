/*
 * XREFs of ??1BufferDeleter@cloud_store@wil@@QEAA@XZ @ 0x1800AD37C
 * Callers:
 *     ?GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B1538 (-GetIsAdaptiveColorOn@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _std::shared_ptr_char_const__::_Setpd_char_const___wil::cloud_store::BufferDeleter__::_1_::dtor$0 @ 0x1802D28C0 (_std--shared_ptr_char_const__--_Setpd_char_const___wil--cloud_store--BufferDeleter__--_1_--dtor$.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$6 @ 0x1802D3133 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::LoadCloudStoreData_::_1_::dtor$2 @ 0x1802D3193 (_SystemSettings--DataModel--AdaptiveColorAndNightLightWarning--LoadCloudStoreData_--_1_--dtor$2.c)
 *     _wil::cloud_store::buffer_to_blob_::_1_::dtor$7 @ 0x1802D34AB (_wil--cloud_store--buffer_to_blob_--_1_--dtor$7.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$42 @ 0x1802DB925 (_SystemSettings--Personalization--LockScreenWidgetSetting--Initialize_--_1_--dtor$42.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$60 @ 0x1802DB949 (_SystemSettings--Personalization--LockScreenWidgetSetting--Initialize_--_1_--dtor$60.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$4 @ 0x1802DD989 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DD989.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$7 @ 0x1802DDA18 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DDA18.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$14 @ 0x1802DDACE (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DDACE.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$17 @ 0x1802DDB75 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DDB75.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$25 @ 0x1802DDC6F (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DDC6F.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$28 @ 0x1802DDD16 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DDD16.c)
 *     _ClearHighContrastNormalModeInternal_::_1_::dtor$0 @ 0x1802E27AA (_ClearHighContrastNormalModeInternal_--_1_--dtor$0.c)
 *     __anonymous_namespace_::GetHighContrastNumber_::_1_::dtor$0 @ 0x1802E27CE (__anonymous_namespace_--GetHighContrastNumber_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::cloud_store::BufferDeleter::~BufferDeleter(__int64 *this)
{
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(this);
}

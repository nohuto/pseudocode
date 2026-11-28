/*
 * XREFs of ??1LockScreenWidgetPackageHelperBase@@QEAA@XZ @ 0x1801AD9EC
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsEnabled::LockScreenWidgetsEnabled_::_1_::dtor$5 @ 0x1802DA31F (_SystemSettings--Personalization--LockScreenWidgetsEnabled--LockScreenWidgetsEnabled_--_1_--dtor.c)
 *     _WidgetPlatformPackageHelper::WidgetPlatformPackageHelper_::_1_::dtor$1 @ 0x1802DA3A8 (_WidgetPlatformPackageHelper--WidgetPlatformPackageHelper_--_1_--dtor$1.c)
 *     _WebExperiencePackageHelper::WebExperiencePackageHelper_::_1_::dtor$0 @ 0x1802DA3BA (_WebExperiencePackageHelper--WebExperiencePackageHelper_--_1_--dtor$0.c)
 *     _WidgetPlatformPackageHelper::AllowPackageInstall_::_1_::dtor$0 @ 0x1802DA71D (_WidgetPlatformPackageHelper--AllowPackageInstall_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor$1 @ 0x1802DC1F7 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--LockScreenWidgetsMissingDependenci.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$0 @ 0x1802DD931 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DD931.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$10 @ 0x1802DDA70 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DDA70.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$21 @ 0x1802DDC0B (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_1802DDC0B.c)
 * Callees:
 *     <none>
 */

void __fastcall LockScreenWidgetPackageHelperBase::~LockScreenWidgetPackageHelperBase(void **this)
{
  std::wstring::_Tidy_deallocate(this + 6);
}

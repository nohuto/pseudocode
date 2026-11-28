/*
 * XREFs of ??1StartExperiencePackageHelper@@QEAA@XZ @ 0x180156514
 * Callers:
 *     _WidgetPlatformPackageHelper::AllowPackageInstall_::_1_::dtor$0 @ 0x180280C7E (_WidgetPlatformPackageHelper--AllowPackageInstall_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsEnabled::IsPlatformInstalled_::_1_::dtor$0 @ 0x1802828B8 (_SystemSettings--Personalization--LockScreenWidgetsEnabled--IsPlatformInstalled_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsMissingDependencies_::_1_::dtor$1 @ 0x1802828CA (_SystemSettings--Personalization--LockScreenWidgetsSingleton--LockScreenWidgetsMissingDependenci.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$0 @ 0x180283D44 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1_-.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$10 @ 0x180283E83 (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_180283E83.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$21 @ 0x18028401E (_SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_R_ea_18028401E.c)
 * Callees:
 *     <none>
 */

void __fastcall StartExperiencePackageHelper::~StartExperiencePackageHelper(StartExperiencePackageHelper *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 48);
}

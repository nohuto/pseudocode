/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$10 @ 0x180283E83
 * Callers:
 *     <none>
 * Callees:
 *     ??1StartExperiencePackageHelper@@QEAA@XZ @ 0x180156514 (--1StartExperiencePackageHelper@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 48) + 352LL;
  StartExperiencePackageHelper::~StartExperiencePackageHelper(*(StartExperiencePackageHelper **)(a2 + 120));
}

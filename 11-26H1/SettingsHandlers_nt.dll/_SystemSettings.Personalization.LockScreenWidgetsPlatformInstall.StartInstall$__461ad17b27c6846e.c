/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$21
 * Callers:
 *     <none>
 * Callees:
 *     ??1StartExperiencePackageHelper@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1_::_1_::dtor_21(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 192) = *(_QWORD *)(a2 + 48) + 688LL;
  StartExperiencePackageHelper::~StartExperiencePackageHelper(*(StartExperiencePackageHelper **)(a2 + 192));
}

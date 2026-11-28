/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1_::_1_::dtor$21 @ 0x1802DDC0B
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetPackageHelperBase@@QEAA@XZ @ 0x1801AD9EC (--1LockScreenWidgetPackageHelperBase@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1_::_1_::dtor_21(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 192) = *(_QWORD *)(a2 + 48) + 688LL;
  LockScreenWidgetPackageHelperBase::~LockScreenWidgetPackageHelperBase(*(void ***)(a2 + 192));
}

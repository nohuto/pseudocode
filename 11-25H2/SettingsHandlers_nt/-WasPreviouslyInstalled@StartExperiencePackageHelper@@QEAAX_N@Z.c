/*
 * XREFs of ?WasPreviouslyInstalled@StartExperiencePackageHelper@@QEAAX_N@Z @ 0x1801C900C
 * Callers:
 *     _lambda_62c013cd9c785616143304159d04969c_::operator() @ 0x1801AECE0 (_lambda_62c013cd9c785616143304159d04969c_--operator().c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x1801C6930 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z @ 0x1801C8F6C (-WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z.c)
 */

void __fastcall StartExperiencePackageHelper::WasPreviouslyInstalled(StartExperiencePackageHelper *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(this, (const WCHAR *)L"StartExperiencesInstalled");
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      980LL,
      (__int64)"shellcommon\\internal\\shell\\inc\\LockScreenWidgetPackageHelper.h",
      (const char *)(unsigned int)v1);
}

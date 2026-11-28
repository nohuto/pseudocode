/*
 * XREFs of ?WasPreviouslyInstalled@StartExperiencePackageHelper@@QEAAX_N@Z @ 0x18016E510
 * Callers:
 *     _lambda_4db2394c2028b39997b3569d94db143b_::operator() @ 0x18015704C (_lambda_4db2394c2028b39997b3569d94db143b_--operator().c)
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x18016BF50 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_ResumeCoro$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z @ 0x18016E46C (-WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAAJPEBG_N@Z.c)
 */

void __fastcall StartExperiencePackageHelper::WasPreviouslyInstalled(StartExperiencePackageHelper *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(this, L"StartExperiencesInstalled");
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D4,
      (__int64)"shellcommon\\internal\\shell\\inc\\LockScreenWidgetPackageHelper.h",
      (const char *)(unsigned int)v1);
}

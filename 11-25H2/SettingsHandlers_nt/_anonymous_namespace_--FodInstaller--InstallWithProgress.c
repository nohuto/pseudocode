/*
 * XREFs of _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x1800F2B18
 * Callers:
 *     _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_ @ 0x1800F1DE4 (_anonymous_namespace_--DoInstallPhaseWithProgress__anonymous_namespace_--FodInstaller_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z @ 0x180070238 (--$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009276C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4Report.c)
 *     ??$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z @ 0x1800F1BF8 (--$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z @ 0x1800F1C64 (--$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z @ 0x1800F1CD0 (--$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z.c)
 *     wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_ @ 0x1800F217C (wil--com_ptr_t__anonymous_namespace_--FodProgressHandler_wil--err_exception_policy_--_com_ptr_t_.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800F2C38 (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress @ 0x1800F3394 (_anonymous_namespace_--FodInstaller--StartFodInstallWithProgress.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1800F37B0 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     _anonymous_namespace_::setBrailleFodIsInstalledRegistry @ 0x1800F3824 (_anonymous_namespace_--setBrailleFodIsInstalledRegistry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::FodInstaller::InstallWithProgress(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  unsigned int v4; // r8d
  int v5; // r9d
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rcx
  int IsInstalled; // eax
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v14; // [rsp+38h] [rbp+10h] BYREF
  char v15; // [rsp+40h] [rbp+18h] BYREF
  __int64 v16; // [rsp+48h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  if ( (unsigned __int8)anonymous_namespace_::setBrailleFodIsInstalledRegistry(0LL) )
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[60]>(v2);
  anonymous_namespace_::FodInstaller::StartFodInstallWithProgress(&v16, a1);
  v3 = v16;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  if ( wil::handle_wait(*(wil **)(v3 + 80), (void *)0x927C0, v4, v5) )
  {
    if ( *(_BYTE *)(v3 + 88) )
    {
      v6 = 0LL;
    }
    else
    {
      v7 = *(_DWORD *)(v3 + 92);
      v6 = 2147500037LL;
      if ( v7 < 0 )
        v6 = (unsigned int)v7;
    }
  }
  else
  {
    v6 = 2147942658LL;
  }
  if ( (int)v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      446LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)v6,
      v12);
  if ( dword_18042CFC8 == 1 )
  {
    if ( (unsigned __int8)anonymous_namespace_::setBrailleFodIsInstalledRegistry(8LL) )
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[69]>(v8);
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[54]>(v8);
  }
  v14 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v15, &v14);
  if ( IsInstalled >= 0 )
  {
    if ( v14 && (unsigned __int8)anonymous_namespace_::setBrailleFodIsInstalledRegistry(9LL) )
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[70]>(v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      462LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
  }
  return wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_(&v16);
}

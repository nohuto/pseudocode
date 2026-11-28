/*
 * XREFs of _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x180095064
 * Callers:
 *     _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_ @ 0x1800942B0 (_anonymous_namespace_--DoInstallPhaseWithProgress__anonymous_namespace_--FodInstaller_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z @ 0x18002632C (--$BrailleFoDInstallStatus@AEAY0DG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DG@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z @ 0x1800940C4 (--$BrailleFoDInstallStatus@AEAY0DM@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0DM@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z @ 0x180094130 (--$BrailleFoDInstallStatus@AEAY0EF@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EF@$$CBG@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z @ 0x18009419C (--$BrailleFoDInstallStatus@AEAY0EG@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0EG@$$CBG@Z.c)
 *     wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_ @ 0x180094704 (wil--com_ptr_t__anonymous_namespace_--FodProgressHandler_wil--err_exception_policy_--_com_ptr_t_.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800951BC (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress @ 0x180095920 (_anonymous_namespace_--FodInstaller--StartFodInstallWithProgress.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x180095D40 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 *     _anonymous_namespace_::setBrailleFodIsInstalledRegistry @ 0x180095DB4 (_anonymous_namespace_--setBrailleFodIsInstalledRegistry.c)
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

  if ( (unsigned __int8)anonymous_namespace_::setBrailleFodIsInstalledRegistry(0LL) )
    AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[60]>(v2);
  anonymous_namespace_::FodInstaller::StartFodInstallWithProgress(&v16, a1);
  v3 = v16;
  if ( wil::handle_wait(*(wil **)(v16 + 80), (void *)0x927C0, v4, v5) )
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
  if ( dword_1803A1488 == 1 )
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
      (void *)0x1CE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
  }
  return wil::com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_::_com_ptr_t__anonymous_namespace_::FodProgressHandler_wil::err_exception_policy_(&v16);
}

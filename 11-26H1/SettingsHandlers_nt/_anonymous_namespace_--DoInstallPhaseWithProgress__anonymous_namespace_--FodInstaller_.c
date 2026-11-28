/*
 * XREFs of _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_ @ 0x1800942B0
 * Callers:
 *     ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180095BC0 (-ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 * Callees:
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x18009485C (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4Braill.c)
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x180095064 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 */

__int64 __fastcall anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v6; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(a3, 1LL);
    anonymous_namespace_::FodInstaller::InstallWithProgress(a4);
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(a3, 2LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x236,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v6);
  }
  return result;
}

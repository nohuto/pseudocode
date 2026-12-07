/*
 * XREFs of _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_
 * Callers:
 *     ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z
 * Callees:
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress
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
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(a3, 1, 0);
    anonymous_namespace_::FodInstaller::InstallWithProgress(a4);
    std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(a3, 2, 0);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x236,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v6);
  }
  return result;
}

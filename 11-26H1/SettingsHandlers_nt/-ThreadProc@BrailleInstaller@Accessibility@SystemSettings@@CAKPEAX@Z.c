/*
 * XREFs of ?ThreadProc@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180095B20
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0CA@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CA@$$CBG@Z @ 0x180094058 (--$BrailleFoDInstallStatus@AEAY0CA@$$CBG@AccessibilitySettingsTelemetry@@SAXAEAY0CA@$$CBG@Z.c)
 *     _anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_ @ 0x18009426C (_anonymous_namespace_--DoInstallPhase__anonymous_namespace_--FodInstaller_.c)
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___ @ 0x180094758 (std--unique_ptr__anonymous_namespace_--ThreadParams_std--default_delete__anonymous_namespace_--T.c)
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x18009485C (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4Braill.c)
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180095E54 (-CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProc(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rcx
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = a1;
  try
  {
    v3 = anonymous_namespace_::DoInstallPhase__anonymous_namespace_::FodInstaller_((__int64)a1, a2, *a1);
    if ( v3 >= 0 )
    {
      v7 = SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation();
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          642LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
          (const char *)(unsigned int)v7,
          v8);
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(*a1, 8, 0);
      std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___(&v10);
      result = 0LL;
    }
    else
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(*a1, 3, v3);
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short const (&)[32]>(v4);
      std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___(&v10);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x289,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v5);
  }
  return result;
}

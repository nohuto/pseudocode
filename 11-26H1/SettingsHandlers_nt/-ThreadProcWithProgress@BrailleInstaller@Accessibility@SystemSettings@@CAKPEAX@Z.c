/*
 * XREFs of ?ThreadProcWithProgress@BrailleInstaller@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x180095BC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BrailleFoDInstallStatus@AEAY0IA@G@AccessibilitySettingsTelemetry@@SAXAEAY0IA@G@Z @ 0x180094208 (--$BrailleFoDInstallStatus@AEAY0IA@G@AccessibilitySettingsTelemetry@@SAXAEAY0IA@G@Z.c)
 *     _anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_ @ 0x1800942B0 (_anonymous_namespace_--DoInstallPhaseWithProgress__anonymous_namespace_--FodInstaller_.c)
 *     ??$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ @ 0x180094510 (--$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ.c)
 *     std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___ @ 0x180094790 (std--unique_ptr__anonymous_namespace_--ThreadParamsWithProgress_std--default_delete__anonymous_n.c)
 *     ??R?$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z @ 0x18009485C (--R-$_Func_class@XW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@std@@QEBAXW4Braill.c)
 *     ?CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ @ 0x180095E54 (-CompleteBrailleInstallation@NarratorAdminFlowUtils@Accessibility@SystemSettings@@SAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProcWithProgress(__int64 *a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  int v7; // eax
  int v8[4]; // [rsp+20h] [rbp-128h] BYREF
  wchar_t v9[128]; // [rsp+30h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  *(_QWORD *)v8 = a1;
  try
  {
    v3 = anonymous_namespace_::DoInstallPhaseWithProgress__anonymous_namespace_::FodInstaller_(
           (__int64)a1,
           a2,
           *a1,
           (__int64)(a1 + 2));
    v4 = v3;
    if ( v3 >= 0 )
    {
      v7 = SystemSettings::Accessibility::NarratorAdminFlowUtils::CompleteBrailleInstallation();
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          677LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
          (const char *)(unsigned int)v7,
          v8[0]);
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(*a1, 8, 0);
      std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(v8);
      result = 0LL;
    }
    else
    {
      std::_Func_class<void,enum SystemSettings::Accessibility::BrailleInstallationStatus,long>::operator()(*a1, 3, v3);
      memset_0(v9, 0, sizeof(v9));
      swprintf_s<128>(v9, L"Braille FoD installation failed. Error - 0x%08X", v4);
      AccessibilitySettingsTelemetry::BrailleFoDInstallStatus<unsigned short (&)[128]>((const WCHAR *)v9);
      std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(v8);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2AC,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v5);
  }
  return result;
}

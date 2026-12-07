/*
 * XREFs of ?GamingAccessibilityNexusChordPressed@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     ?GamingAccessibilityNexusChordPressed@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@WBA@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56387219@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEB_W1PEAK@Z
 *     ?TryGetApplicationViewForItem@AppViewDataSourceHelpers@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     EnumerateAndIssueToXInputDevice
 */

// Hidden C++ exception states: #wind=1
void __fastcall _GamingAccessibilityNexusChordPressed__QIXamlMultitaskingViewController__XamlAllUpViewController__UE_AAAXPE_AAUISwitchItem_Multitasking_ComposableShell_Internal_Windows___Z(
        __int64 a1,
        __int64 a2)
{
  const wchar_t *v4; // rdx
  HKEY v5; // rcx
  const wchar_t *v6; // r8
  LSTATUS DWORD; // eax
  struct IApplicationView *v8; // rdx
  HWND WindowForView; // rax
  signed int v10; // eax
  ApplicationViewHelpers *v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+18h] BYREF
  DWORD dwProcessId; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56387219>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56387219>::GetImpl'::`2'::impl);
  v13 = 0;
  DWORD = SHRegGetDWORD(v5, v4, v6, &v13);
  if ( DWORD >= 0 )
  {
    if ( v13 )
    {
      if ( !*(_BYTE *)(a1 + 224) )
      {
        *(_BYTE *)(a1 + 224) = 1;
      }
      AppViewDataSourceHelpers::TryGetApplicationViewForItem(v11, a2);
      if ( v11[0] )
      {
        WindowForView = ApplicationViewHelpers::GetWindowForView(
                          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v11[0],
                          v8);
        dwProcessId = 0;
        GetWindowThreadProcessId(WindowForView, &dwProcessId);
        v10 = EnumerateAndIssueToXInputDevice(dwProcessId);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            148LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
            (const char *)(unsigned int)v10);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v11);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      128LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
      (const char *)(unsigned int)DWORD);
  }
}

/*
 * XREFs of ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ @ 0x180204EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800AF130 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z @ 0x180201314 (--$KeyboardFocusActivity@I@SoftLandingTelemetry@@SAX$$QEAI@Z.c)
 *     ?SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ @ 0x180209A10 (-SetFocusToAnchorUI@CSoftLandingExperienceManager@@AEAAXXZ.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x180214F7C (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSoftLandingExperienceManager::FocusHotkeyInvoked(CSoftLandingExperienceManager *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  HSTRING v9; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( *((_DWORD *)this + 68) > 1u )
    return 0LL;
  v7 = *((_DWORD *)this + 97);
  SoftLandingTelemetry::KeyboardFocusActivity<unsigned int>(&v7);
  v2 = *((_DWORD *)this + 97);
  if ( !v2 )
    goto LABEL_6;
  v3 = v2 - 1;
  if ( !v3 )
  {
    *((_DWORD *)this + 96) = 0;
    *((_DWORD *)this + 97) = 2;
    CSoftLandingExperienceManager::SetFocusToAnchorUI((CSoftLandingExperienceManager *)((char *)this - 48));
    return 0LL;
  }
  if ( v3 == 1 )
  {
    *((_DWORD *)this + 96) = 0;
LABEL_6:
    *((_DWORD *)this + 97) = 1;
    v4 = CSingleViewShellExperience::NavigateView((__int64)this + 56, 5u);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
    v9 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"FocusHotkeyInvoked", 0x13u, 0x12u);
    v5 = CSingleViewShellExperience::Reactivate((CSoftLandingExperienceManager *)((char *)this + 56), v9, 0LL, 0LL);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
  }
  return 0LL;
}

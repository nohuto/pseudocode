/*
 * XREFs of ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ @ 0x1803C925C
 * Callers:
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x180059450 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803C2EA8 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180019CE8 (-IsHighContrast@@YAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_UpdateTitleBarTheme(COperationStatusService *this)
{
  BOOL v2; // ebx
  HWND HWND; // rdi
  __int64 v4; // rcx
  BOOL pvAttribute; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    HWND = DirectUI::NativeHWNDHost::GetHWND(this);
    if ( (unsigned __int8)ShouldAppsUseDarkMode(v4) )
      v2 = IsHighContrast() == 0;
    pvAttribute = v2;
    DwmSetWindowAttribute(HWND, 0x14u, &pvAttribute, 4u);
  }
}

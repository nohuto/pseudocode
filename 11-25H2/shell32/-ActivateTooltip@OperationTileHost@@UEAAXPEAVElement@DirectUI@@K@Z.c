/*
 * XREFs of ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803BBCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801439AC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18037FFD8 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 */

void __fastcall OperationTileHost::ActivateTooltip(
        OperationTileHost *this,
        struct DirectUI::Element *a2,
        unsigned int a3)
{
  HWND v6; // rdx
  __int64 v7; // rcx
  unsigned __int8 v8; // al
  __int64 v9; // rbx
  HWND v10; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v6 = (HWND)*((_QWORD *)this + 26);
    if ( v6 )
    {
      SetDarkModeForWindows::AllowDarkModeForWindow((OperationTileHost *)((char *)this + 272), v6, 1, 3u);
      SetWindowTheme(*((HWND *)this + 26), L"Explorer", 0LL);
      v8 = ShouldAppsUseDarkMode(v7);
      SendMessageW(*((HWND *)this + 26), 0x31Au, (v8 ^ 1LL) - 4, 3LL);
    }
  }
  v9 = *((_QWORD *)this + 26);
  DirectUI::HWNDElement::ActivateTooltip(this, a2, a3);
  if ( !v9 )
  {
    v10 = (HWND)*((_QWORD *)this + 26);
    if ( v10 )
    {
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (OperationTileHost *)((char *)this + 304),
        v10);
      SendMessageW(*((HWND *)this + 26), 0x200Bu, 0LL, (LPARAM)L"Explorer");
    }
  }
}

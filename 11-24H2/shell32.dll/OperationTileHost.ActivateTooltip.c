/*
 * XREFs of ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 */

void __fastcall OperationTileHost::ActivateTooltip(
        OperationTileHost *this,
        struct DirectUI::Element *a2,
        unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int8 v8; // al
  __int64 v9; // rbx
  HWND v10; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v6 = *((_QWORD *)this + 26);
    if ( v6 )
    {
      SetDarkModeForWindows::AllowDarkModeForWindow((OperationTileHost *)((char *)this + 272), v6, 1, 3u);
      SetWindowTheme(*((HWND *)this + 26), L"Explorer", 0LL);
      v8 = ShouldAppsUseDarkMode(v7);
      SendMessageW(*((HWND *)this + 26), 0x31Au, (v8 ^ 1LL) - 4, 3LL);
    }
  }
  v9 = *((_QWORD *)this + 26);
  DirectUI::HWNDElement::ActivateTooltip((__int64)this, (__int64)a2, a3);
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

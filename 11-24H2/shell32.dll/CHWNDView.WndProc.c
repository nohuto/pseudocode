/*
 * XREFs of ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHWNDView::WndProc(CHWNDView *this, HWND a2, unsigned int a3, __int64 a4, const WCHAR *a5)
{
  __int64 v10; // rcx
  unsigned __int8 v11; // al
  CHWNDView *v12; // [rsp+30h] [rbp-78h] BYREF
  int v13; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-68h] BYREF
  void *v15; // [rsp+48h] [rbp-60h]
  __int64 v16; // [rsp+60h] [rbp-48h]
  const WCHAR *v17; // [rsp+68h] [rbp-40h]

  if ( a3 == 26 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
      `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      0);
    if ( CImmersiveColor::IsColorSchemeChangeMessage(26, a5) )
    {
      v11 = ShouldAppsUseDarkMode(v10);
      SendMessageW(a2, 0x31Au, (v11 ^ 1LL) - 4, 3LL);
    }
    if ( ((a4 - 34) & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
    {
      v12 = this;
      v13 = 0;
      DirectUI::Element::StartDefer((__int64)this, (__int64)&v13);
      v15 = CHWNDView::TextSizeChangedId;
      v16 = a4;
      v17 = a5;
      DirectUI::Element::BroadcastEvent((__int64)this, (__int64)v14);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
    }
    return DirectUI::HWNDElement::WndProc((__int64)this, (__int64)a2, a3, a4, (__int64)a5);
  }
  if ( a3 != 135 )
  {
    return DirectUI::HWNDElement::WndProc((__int64)this, (__int64)a2, a3, a4, (__int64)a5);
  }
  return 1LL;
}

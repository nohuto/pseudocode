/*
 * XREFs of ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18013E790
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18007FB38 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@d.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x18018CFA4 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHWNDView::WndProc(CHWNDView *this, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  unsigned __int8 v10; // al
  CHWNDView *v11; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v13[8]; // [rsp+40h] [rbp-68h] BYREF
  void *v14; // [rsp+48h] [rbp-60h]
  unsigned __int64 v15; // [rsp+60h] [rbp-48h]
  __int64 v16; // [rsp+68h] [rbp-40h]

  if ( a3 == 26 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      0);
    if ( CImmersiveColor::IsColorSchemeChangeMessage(0x1Au, a5) )
    {
      v10 = ShouldAppsUseDarkMode();
      SendMessageW(a2, 0x31Au, (v10 ^ 1LL) - 4, 3LL);
    }
    if ( ((a4 - 34) & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
    {
      v11 = this;
      v12 = 0;
      DirectUI::Element::StartDefer(this, &v12);
      v14 = CHWNDView::TextSizeChangedId;
      v15 = a4;
      v16 = a5;
      DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v13);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
    }
    return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
  }
  if ( a3 != 135 )
    return DirectUI::HWNDElement::WndProc(this, a2, a3, a4, a5);
  return 1LL;
}

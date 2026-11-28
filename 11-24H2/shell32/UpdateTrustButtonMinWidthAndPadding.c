/*
 * XREFs of UpdateTrustButtonMinWidthAndPadding @ 0x1803569F4
 * Callers:
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x1801EF22C (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x180356A9C (-_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18012B0C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801EF3D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UpdateTrustButtonMinWidthAndPadding(DirectUI::Element *a1)
{
  DirectUI::Value *Rect; // rbx
  DirectUI::Value *v3; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl);
  if ( a1 )
  {
    Rect = (DirectUI::Value *)DirectUI::Value::CreateRect(12LL, 12LL, 12LL, 12LL, 0);
    v3 = 0LL;
    CValuePtr::Release(&v3);
    v3 = Rect;
    DirectUI::Element::SetValue(
      a1,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
      1,
      Rect);
    DirectUI::Element::SetMinSize(a1, 96, 0);
    CValuePtr::Release(&v3);
  }
}

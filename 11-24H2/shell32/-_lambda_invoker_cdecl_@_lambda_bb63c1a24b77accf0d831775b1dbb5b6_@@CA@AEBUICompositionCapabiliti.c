/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_bb63c1a24b77accf0d831775b1dbb5b6_@@CA@AEBUICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@Z @ 0x1801A74F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetForCurrentView@?$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800DF528 (-GetForCurrentView@-$consume_Windows_UI_Composition_ICompositionCapabilitiesStatics@UICompositio.c)
 */

const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *__fastcall _lambda_bb63c1a24b77accf0d831775b1dbb5b6_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *a1,
        __int64 *a2)
{
  winrt::impl::consume_Windows_UI_Composition_ICompositionCapabilitiesStatics<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>::GetForCurrentView(
    a2,
    a1);
  return a1;
}

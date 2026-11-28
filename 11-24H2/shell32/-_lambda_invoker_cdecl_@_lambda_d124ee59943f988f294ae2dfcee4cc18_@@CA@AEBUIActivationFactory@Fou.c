/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_d124ee59943f988f294ae2dfcee4cc18_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1804B9CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UTextBlock@Controls@Xaml@UI@Microsoft@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTextBlock@Controls@Xaml@UI@Microsoft@3@XZ @ 0x1804B9CF8 (--$ActivateInstance@UTextBlock@Controls@Xaml@UI@Microsoft@winrt@@@IActivationFactory@Foundation@.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_d124ee59943f988f294ae2dfcee4cc18_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Microsoft::UI::Xaml::Controls::TextBlock>(
    a2,
    a1);
  return a1;
}

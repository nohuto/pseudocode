/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2ba5464c37dfe851bd1fbf2fa059317c_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1804B2660
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UTileViewQueryFilter@StateRepository@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTileViewQueryFilter@StateRepository@Internal@23@XZ @ 0x1804B2A44 (--$ActivateInstance@UTileViewQueryFilter@StateRepository@Internal@Windows@winrt@@@IActivationFac.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_2ba5464c37dfe851bd1fbf2fa059317c_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::StateRepository::TileViewQueryFilter>(
    a2,
    a1);
  return a1;
}

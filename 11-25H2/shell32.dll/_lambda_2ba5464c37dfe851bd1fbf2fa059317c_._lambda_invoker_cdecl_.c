/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_2ba5464c37dfe851bd1fbf2fa059317c_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UTileViewQueryFilter@StateRepository@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTileViewQueryFilter@StateRepository@Internal@23@XZ
 */

struct IUnknown *__fastcall _lambda_2ba5464c37dfe851bd1fbf2fa059317c_::_lambda_invoker_cdecl_(
        struct IUnknown *a1,
        __int64 *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::StateRepository::TileViewQueryFilter>(
    a2,
    a1);
  return a1;
}

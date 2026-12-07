/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4412af45f4a36015e2ea70df7029dae5_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UShowShellViewOptions@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUShowShellViewOptions@Shell@UI@WindowsUdk@3@XZ
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_4412af45f4a36015e2ea70df7029dae5_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        _QWORD *a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::ShowShellViewOptions>(
    a2,
    a1);
  return a1;
}

/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5160598eb0b2ae4c1c6b45fcc7dae158_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1802FDB90
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayDeviceInfo@Shell@UI@WindowsUdk@3@XZ @ 0x1802FDDEC (--$ActivateInstance@UAutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundatio.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_5160598eb0b2ae4c1c6b45fcc7dae158_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo>(
    a2,
    a1);
  return a1;
}

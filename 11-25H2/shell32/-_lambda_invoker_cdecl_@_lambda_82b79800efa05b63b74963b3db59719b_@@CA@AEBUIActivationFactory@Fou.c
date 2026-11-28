/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_82b79800efa05b63b74963b3db59719b_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x1802FDBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUAutoPlayVolumeInfo@Shell@UI@WindowsUdk@3@XZ @ 0x1802FDEC0 (--$ActivateInstance@UAutoPlayVolumeInfo@Shell@UI@WindowsUdk@winrt@@@IActivationFactory@Foundatio.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_82b79800efa05b63b74963b3db59719b_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::UI::Shell::AutoPlayVolumeInfo>(
    a2,
    a1);
  return a1;
}

/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_86cd9dff201a77d80e1c978ba27d4c9b_@@CA@AEBUIActivationFactory@Foundation@Windows@winrt@@@Z @ 0x18059AD60
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UGeolocator@Geolocation@Devices@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUGeolocator@Geolocation@Devices@23@XZ @ 0x18059AE74 (--$ActivateInstance@UGeolocator@Geolocation@Devices@Windows@winrt@@@IActivationFactory@Foundatio.c)
 */

const struct winrt::Windows::Foundation::IActivationFactory *__fastcall _lambda_86cd9dff201a77d80e1c978ba27d4c9b_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IActivationFactory *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Devices::Geolocation::Geolocator>(
    a2,
    a1);
  return a1;
}

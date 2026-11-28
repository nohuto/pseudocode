/*
 * XREFs of ?get_Arguments@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802721D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180271A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurc.c)
 */

HRESULT __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::get_Arguments(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        HSTRING *a2)
{
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-20h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetImpl'::`2'::impl);
  string = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L" ", 2u, 1u);
  return WindowsDuplicateString(string, a2);
}

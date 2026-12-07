/*
 * XREFs of ?get_TileId@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$03@StringReference@Internal@Windows@@QEAA@AEAY03$$CBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 */

HRESULT __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::get_TileId(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        HSTRING *a2)
{
  HSTRING *v3; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetImpl'::`2'::impl);
  v3 = Windows::Internal::StringReference::StringReference(&string, L"App");
  return WindowsDuplicateString(*v3, a2);
}

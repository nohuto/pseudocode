/*
 * XREFs of ?get_JsonRequest@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180271350
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180270B78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurc.c)
 */

__int64 __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::get_JsonRequest(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        HSTRING *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetImpl'::`2'::impl);
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 24) + 48LL))(*((_QWORD *)this + 24), a2);
}

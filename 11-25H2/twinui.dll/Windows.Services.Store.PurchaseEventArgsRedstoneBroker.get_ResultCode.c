/*
 * XREFs of ?get_ResultCode@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJPEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::get_ResultCode(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        int *a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetImpl'::`2'::impl);
  return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 24) + 80LL))(*((_QWORD *)this + 24), a2);
}

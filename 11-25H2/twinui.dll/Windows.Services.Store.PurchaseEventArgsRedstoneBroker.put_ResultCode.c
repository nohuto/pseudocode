/*
 * XREFs of ?put_ResultCode@PurchaseEventArgsRedstoneBroker@Store@Services@Windows@@UEAAJJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Services::Store::PurchaseEventArgsRedstoneBroker::put_ResultCode(
        Windows::Services::Store::PurchaseEventArgsRedstoneBroker *this,
        unsigned int a2)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManager_BrokerPurchaseEventArg>::GetImpl'::`2'::impl);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 24) + 72LL))(*((_QWORD *)this + 24), a2);
}

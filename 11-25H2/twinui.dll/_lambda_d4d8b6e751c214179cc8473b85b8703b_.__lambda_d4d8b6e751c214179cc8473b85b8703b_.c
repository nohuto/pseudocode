/*
 * XREFs of _lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_
 * Callers:
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$6
 *     std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_(__int64 a1)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)(a1 + 64));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 56));
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 24);
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 8);
}

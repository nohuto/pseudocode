/*
 * XREFs of _lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$5
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_(__int64 a1)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)(a1 + 40));
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 24);
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 8);
}

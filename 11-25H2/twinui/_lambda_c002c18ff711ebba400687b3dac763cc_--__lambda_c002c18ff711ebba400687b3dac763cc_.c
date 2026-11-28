/*
 * XREFs of _lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_ @ 0x180265044
 * Callers:
 *     ?ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18026B5B0 (-ShowForLaunch@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIModalExperienceDefaultOpt.c)
 *     std::_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this @ 0x18026D400 (std--_Func_impl_no_alloc__lambda_c002c18ff711ebba400687b3dac763cc__long_Windows--Fo_ea_18026D400.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$5 @ 0x1803BE5D9 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18004EE68 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077448 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_c002c18ff711ebba400687b3dac763cc_::__lambda_c002c18ff711ebba400687b3dac763cc_(__int64 a1)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)(a1 + 40));
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 24);
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 8);
}

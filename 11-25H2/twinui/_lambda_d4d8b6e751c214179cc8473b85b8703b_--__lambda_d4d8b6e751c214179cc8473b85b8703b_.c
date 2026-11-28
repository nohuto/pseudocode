/*
 * XREFs of _lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_ @ 0x180265074
 * Callers:
 *     ?ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@9@PEAUEventRegistrationToken@@@Z @ 0x18026B220 (-ShowForContractWithPlugin@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@00U_GUID@@PEAUIInsp.c)
 *     std::_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this @ 0x18026D440 (std--_Func_impl_no_alloc__lambda_d4d8b6e751c214179cc8473b85b8703b__long_Windows--Fo_ea_18026D440.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$6 @ 0x1803BE5A3 (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18004EE68 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077448 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_d4d8b6e751c214179cc8473b85b8703b_::__lambda_d4d8b6e751c214179cc8473b85b8703b_(__int64 a1)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)(a1 + 64));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 56));
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 24);
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 8);
}

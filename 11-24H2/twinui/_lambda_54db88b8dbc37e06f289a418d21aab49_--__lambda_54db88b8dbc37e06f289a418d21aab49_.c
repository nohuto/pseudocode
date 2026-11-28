/*
 * XREFs of _lambda_54db88b8dbc37e06f289a418d21aab49_::__lambda_54db88b8dbc37e06f289a418d21aab49_ @ 0x180265F0C
 * Callers:
 *     ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x18026BDB0 (-ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEA.c)
 *     std::_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows::Foundation::Collections::IPropertySet___::_Delete_this @ 0x18026E2C0 (std--_Func_impl_no_alloc__lambda_54db88b8dbc37e06f289a418d21aab49__long_Windows--Fo_ea_18026E2C0.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$6 @ 0x1803BED91 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x18004EE58 (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077438 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_54db88b8dbc37e06f289a418d21aab49_::__lambda_54db88b8dbc37e06f289a418d21aab49_(__int64 a1)
{
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease((__int64 *)(a1 + 48));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 40));
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 24);
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1 + 8);
}

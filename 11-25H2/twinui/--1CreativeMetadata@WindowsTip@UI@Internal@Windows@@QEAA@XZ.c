/*
 * XREFs of ??1CreativeMetadata@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1800F660C
 * Callers:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x1800F5F9C (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ.c)
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1802092A0 (-ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@Window.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@XZ @ 0x18031FF44 (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@QEAA@.c)
 *     ?GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualData@2345@@std@@PEBG@Z @ 0x1803248AC (-GetCreativeMetadataAndVisualData@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AU-$pai.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x180327AD0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@QEAA@XZ @ 0x18032CFF4 (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@23.c)
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180342408 (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 *     _ReportBusyInteractionForV2_::_1_::dtor$1 @ 0x1803BC0EB (_ReportBusyInteractionForV2_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadata_::_1_::dtor$0 @ 0x1803C0D7D (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeMetadata_--_1_--dtor$0.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadataAndVisualData_::_1_::dtor$0 @ 0x1803C0E04 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeMetadataAndVisualData_--_1_-.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadataAndVisualData_::_1_::dtor$69 @ 0x1803C0E5E (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeMetadataAndVisu_ea_1803C0E5E.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$11 @ 0x1803C18C7 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C18C7.c)
 *     _std::make_pair_Windows::Internal::UI::WindowsTip::CreativeMetadata_&_Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours_&__::_1_::dtor$1 @ 0x1803C284F (_std--make_pair_Windows--Internal--UI--WindowsTip--CreativeMetadata_-_Windows--Internal--UI--Win.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::dtor$0 @ 0x1803C2861 (_Windows--Internal--UI--WindowsTip--SoftLandingGuidedToursHelper--GetCreativeMetadataAndVisualDa.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::CreativeMetadata::~CreativeMetadata(void **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}

/*
 * XREFs of ??1CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ @ 0x1800F6260
 * Callers:
 *     ??1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ @ 0x1800F5F9C (--1CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAA@XZ.c)
 *     ??1?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@QEAA@XZ @ 0x18032CFF4 (--1-$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@23.c)
 *     ?GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Internal@Windows@@SA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@std@@PEBG@Z @ 0x180342408 (-GetCreativeMetadataAndVisualDataForGuidedTours@SoftLandingGuidedToursHelper@WindowsTip@UI@Inter.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingGuidedToursHelper::GetCreativeMetadataAndVisualDataForGuidedTours_::_1_::dtor$5 @ 0x1803C2897 (_Windows--Internal--UI--WindowsTip--SoftLandingGuidedToursHelper--GetCreativeMetada_ea_1803C2897.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration_::_1_::dtor$0 @ 0x1803C2A5A (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataForCdmLiteMigrat.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::dtor$0 @ 0x1803C2A9C (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeVisualDataFor_ea_1803C2A9C.c)
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetVisualDataWithoutSteps_::_1_::dtor$0 @ 0x1803C2B80 (_Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetVisualDataWithoutSteps_--_1_--dtor.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F6214 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXXZ @ 0x1800F62B4 (-_Tidy@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$allocat.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::~CreativeVisualDataForGuidedTours(
        void **this)
{
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Tidy(this + 9);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 3);
}

/*
 * XREFs of ??1CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataForSingleStep_::_1_::dtor$0
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject_::_1_::dtor$0
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration_::_1_::dtor$1
 *     _Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours_::_1_::dtor$12
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForCdmLiteMigration
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeVisualDataForGuidedTours
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::~CreativeStepVisualDataForGuidedTours(
        volatile signed __int32 **this)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 11);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 9);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 8);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 4);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this);
}

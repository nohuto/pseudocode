/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync_::_44_::_parameters_::__parameters_
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_InitCoro$2_::_1_::dtor$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync_::_44_::_parameters_::__parameters_(
        volatile signed __int32 **a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
}

/*
 * XREFs of _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_5_::_parameters_::__parameters_ @ 0x180204278
 * Callers:
 *     ReportBusyInteractionForV2Async$_ResumeCoro$1 @ 0x18020A330 (ReportBusyInteractionForV2Async$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1 @ 0x180331E00 (Windows--Internal--UI--WindowsTip--ReportDismissInteractionAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1 @ 0x1803320C0 (Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1.c)
 *     _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_InitCoro$2_::_1_::dtor$1 @ 0x1803BCA6A (_Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_InitCoro$2_--_1_--dtor$1.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800F62C4 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync_::_5_::_parameters_::__parameters_(
        void **a1)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 3);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1 + 1);
  winrt::handle_type<winrt::impl::hstring_traits>::close(a1);
}

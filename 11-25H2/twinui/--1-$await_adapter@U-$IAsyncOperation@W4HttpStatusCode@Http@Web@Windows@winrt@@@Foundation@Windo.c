/*
 * XREFs of ??1?$await_adapter@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x180203348
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1803BC26B (_Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1803C045A (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C045A.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$9 @ 0x1803C051C (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C051C.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1803C09B4 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C09B4.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$16 @ 0x1803C0B91 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C0B91.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x1803C179B (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C179B.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$7 @ 0x1803C1831 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C1831.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1803C1C1B (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsy_ea_1803C1C1B.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1803C1CE3 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsy_ea_1803C1CE3.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1803C1D83 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_Re_ea_1803C1D83.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1803C1E4B (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_Re_ea_1803C1E4B.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Web::Http::HttpStatusCode>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Web::Http::HttpStatusCode>,1>()
{
  return winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>();
}

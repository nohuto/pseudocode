/*
 * XREFs of ??1?$await_adapter@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x1802043CC
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1803BCAB3 (_Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1803C0C3E (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C0C3E.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$9 @ 0x1803C0D00 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C0D00.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1803C11AA (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C11AA.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$16 @ 0x1803C1387 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C1387.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x1803C1F91 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C1F91.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1_::_1_::dtor$7 @ 0x1803C2027 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_Re_ea_1803C2027.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1803C2423 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsy_ea_1803C2423.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportCustomInteractionAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1803C24EB (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportCustomInteractionAsy_ea_1803C24EB.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1803C258B (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_Re_ea_1803C258B.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ReportInteractionAsync$_ResumeCoro$1_::_1_::dtor$5 @ 0x1803C2653 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ReportInteractionAsync$_Re_ea_1803C2653.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Web::Http::HttpStatusCode>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<enum winrt::Windows::Web::Http::HttpStatusCode>,1>()
{
  return winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>,1>>();
}

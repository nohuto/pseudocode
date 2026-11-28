/*
 * XREFs of ??1?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@XZ @ 0x18031FD14
 * Callers:
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1803C03FC (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C03FC.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$7 @ 0x1803C04B8 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCor_ea_1803C04B8.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1803C0950 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C0950.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$14 @ 0x1803C0B27 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_R_ea_1803C0B27.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::param::async_map_view<winrt::hstring,winrt::hstring>::~async_map_view<winrt::hstring,winrt::hstring>(
        winrt::Windows::Foundation::IAsyncAction *a1)
{
  if ( !*((_BYTE *)a1 + 8) )
    *(_QWORD *)a1 = 0LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(a1);
}

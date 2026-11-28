/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1803C1146
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@XZ @ 0x180320CB8 (--1-$async_map_view@Uhstring@winrt@@U12@@param@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync__ResumeCoro_1_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 120) = *(_QWORD *)(a2 + 336) + 32LL;
  winrt::param::async_map_view<winrt::hstring,winrt::hstring>::~async_map_view<winrt::hstring,winrt::hstring>(*(winrt::Windows::Foundation::IAsyncAction **)(a2 + 120));
}

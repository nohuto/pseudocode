/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1_::_1_::dtor$13 @ 0x1803C0AF2
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync__ResumeCoro_1_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 184) = *(_QWORD *)(a2 + 336) + 336LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(*(winrt::Windows::Foundation::IAsyncAction **)(a2 + 184));
}

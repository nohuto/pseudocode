/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::dtor$22 @ 0x1803C1357
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4464 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1_::_1_::dtor_22(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 384) = *(_QWORD *)(a2 + 48) + 840LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(*(winrt::Windows::Foundation::IAsyncAction **)(a2 + 384));
}

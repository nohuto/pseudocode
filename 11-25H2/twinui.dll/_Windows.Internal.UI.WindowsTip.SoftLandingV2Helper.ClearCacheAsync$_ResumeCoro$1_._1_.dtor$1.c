/*
 * XREFs of _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 */

void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync__ResumeCoro_1_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 192) + 48LL;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(*(winrt::Windows::Foundation::IAsyncAction **)(a2 + 80));
}

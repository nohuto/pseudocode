/*
 * XREFs of winrt::impl::make_delegate_winrt::Udwm::Transitions::AnimationCompletedHandler__lambda_7747b62f378c0764cf1d4ae8045d1c0d___
 * Callers:
 *     winrt::Udwm::Transitions::AnimationCompletedHandler::AnimationCompletedHandler__lambda_7747b62f378c0764cf1d4ae8045d1c0d___
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

_QWORD *__fastcall winrt::impl::make_delegate_winrt::Udwm::Transitions::AnimationCompletedHandler__lambda_7747b62f378c0764cf1d4ae8045d1c0d___(
        _QWORD *a1,
        const struct std::nothrow_t *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // r8
  __int64 v6; // rax
  _QWORD *v7; // r8

  v4 = operator new[](0x18uLL, a2);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    v6 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)v5 + 2) = v6;
    _InterlockedIncrement((volatile signed __int32 *)winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>((__int64)&`winrt::get_module_lock'::`2'::s_lock));
    *v7 = off_180104458;
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = v7;
  return a1;
}

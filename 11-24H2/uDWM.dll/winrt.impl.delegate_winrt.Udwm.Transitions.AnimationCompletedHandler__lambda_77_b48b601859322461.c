/*
 * XREFs of winrt::impl::delegate_winrt::Udwm::Transitions::AnimationCompletedHandler__lambda_7747b62f378c0764cf1d4ae8045d1c0d___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7747b62f378c0764cf1d4ae8045d1c0d_::operator()
 */

__int64 __fastcall winrt::impl::delegate_winrt::Udwm::Transitions::AnimationCompletedHandler__lambda_7747b62f378c0764cf1d4ae8045d1c0d___::Invoke(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3)
{
  winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition **v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (winrt::Udwm::Transitions::Private::implementation::WindowMoveResizeCrossfadeTransition **)(a1 + 16);
  try
  {
    lambda_7747b62f378c0764cf1d4ae8045d1c0d_::operator()(v3, a2, a3);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v5);
  }
  return result;
}

/*
 * XREFs of _lambda_824c6eb626f18db003f69816ba8f789d_::__lambda_824c6eb626f18db003f69816ba8f789d_
 * Callers:
 *     winrt::impl::implements_delegate_winrt::Udwm::Transitions::UnloadDelegate__lambda_824c6eb626f18db003f69816ba8f789d___::_implements_delegate_winrt::Udwm::Transitions::UnloadDelegate__lambda_824c6eb626f18db003f69816ba8f789d___
 *     winrt::Udwm::Transitions::UnloadDelegate::UnloadDelegate__lambda_824c6eb626f18db003f69816ba8f789d___
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall lambda_824c6eb626f18db003f69816ba8f789d_::__lambda_824c6eb626f18db003f69816ba8f789d_(__int64 *a1)
{
  struct IUnknown *v2; // rcx
  __int64 result; // rax

  v2 = (struct IUnknown *)(a1 + 1);
  if ( v2->lpVtbl )
  {
    result = winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(v2);
  }
  if ( *a1 )
  {
    return winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)a1);
  }
  return result;
}

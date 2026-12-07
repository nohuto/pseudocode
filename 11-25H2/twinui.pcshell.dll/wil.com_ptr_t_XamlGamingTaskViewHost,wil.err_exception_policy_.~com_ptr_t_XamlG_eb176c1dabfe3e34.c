/*
 * XREFs of ??1?$com_ptr_t@VXamlGamingTaskViewHost@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?DismissViewAnimated@XamlGamingTaskViewHost@@UEAAJXZ
 *     _lambda_e08935d099780f9e63b576af5ed85740_::__lambda_e08935d099780f9e63b576af5ed85740_
 *     _XamlGamingTaskViewHost::DismissViewAnimated_::_1_::dtor$2
 *     _XamlGamingTaskViewHost::OnUnderlayShowRequested$_ResumeCoro$1_::_1_::dtor$0
 *     Platform::Details::__abi_FunctorCapture__lambda_e08935d099780f9e63b576af5ed85740__void_::___abi_FunctorCapture__lambda_e08935d099780f9e63b576af5ed85740__void_
 *     WindowsInternal::ComposableShell::Experiences::Switcher::AnimationCompletedEventHandler::AnimationCompletedEventHandler__lambda_e08935d099780f9e63b576af5ed85740___
 *     XamlGamingTaskViewHost::OnUnderlayDismissRequested$_ResumeCoro$1
 *     XamlGamingTaskViewHost::OnUnderlayShowRequested$_ResumeCoro$1
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::~com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLExecuteCommandBase>::Release(
             v2,
             a2);
  }
  return result;
}

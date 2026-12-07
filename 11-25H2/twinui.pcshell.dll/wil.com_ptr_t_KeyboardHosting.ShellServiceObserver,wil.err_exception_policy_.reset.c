/*
 * XREFs of ?reset@?$com_ptr_t@VShellServiceObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?SubscribeToServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIndividualExperienceManagerFactory@@UICompositeExperienceManagerFactory@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<KeyboardHosting::ShellServiceObserver,wil::err_exception_policy>::reset(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIndividualExperienceManagerFactory,ICompositeExperienceManagerFactory,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}

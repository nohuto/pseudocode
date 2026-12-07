/*
 * XREFs of ??1?$com_ptr_t@VShellServiceObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$11
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIIndividualExperienceManagerFactory@@UICompositeExperienceManagerFactory@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<KeyboardHosting::ShellServiceObserver,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::ShellServiceObserver,wil::err_exception_policy>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IIndividualExperienceManagerFactory,ICompositeExperienceManagerFactory,Microsoft::WRL::FtmBase>::Release(
             v2,
             a2);
  }
  return result;
}

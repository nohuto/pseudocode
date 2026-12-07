/*
 * XREFs of ??1?$com_ptr_t@VTextUIController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$18
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,IApplicationFrameEventHandler,IImmersiveLayoutChanges,ILightDismissNotification,IDWMStoryboardListener>::Release(v1);
  }
  return result;
}

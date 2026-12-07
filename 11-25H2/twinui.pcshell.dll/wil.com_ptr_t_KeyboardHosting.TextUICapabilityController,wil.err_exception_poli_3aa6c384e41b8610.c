/*
 * XREFs of ??1?$com_ptr_t@VTextUICapabilityController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager2@@UEAA@XZ
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$10
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$12
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$15
 *     _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$16
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}

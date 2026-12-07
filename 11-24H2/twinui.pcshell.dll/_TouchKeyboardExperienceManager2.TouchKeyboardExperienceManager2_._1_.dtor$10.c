/*
 * XREFs of _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VTextUICapabilityController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor_10(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUICapabilityController,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 384LL));
}

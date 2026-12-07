/*
 * XREFs of _TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor$18
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VTextUIController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall TouchKeyboardExperienceManager2::TouchKeyboardExperienceManager2_::_1_::dtor_18(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>::~com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 48) + 448LL));
}

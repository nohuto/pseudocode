/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3bd4a85394c415b9b4335a0ffeddd003__void_unsigned_short_const___enum_Windows::Internal::FamilySafety::AppLimits::AppActivationIntent_::_Copy
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 */

_QWORD *__fastcall std::_Func_impl_no_alloc__lambda_3bd4a85394c415b9b4335a0ffeddd003__void_unsigned_short_const___enum_Windows::Internal::FamilySafety::AppLimits::AppActivationIntent_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = off_1807CF718;
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    a2 + 1,
    *(struct IInspectable **)(a1 + 8));
  return a2;
}

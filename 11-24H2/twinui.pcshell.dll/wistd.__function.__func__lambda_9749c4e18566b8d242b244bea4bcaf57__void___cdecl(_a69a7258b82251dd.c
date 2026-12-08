/*
 * XREFs of wistd::__function::__func__lambda_9749c4e18566b8d242b244bea4bcaf57__void___cdecl(bool_const_&)_::__clone
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 */

__int64 *__fastcall wistd::__function::__func__lambda_9749c4e18566b8d242b244bea4bcaf57__void___cdecl_bool_const____::__clone(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = &off_1807B6CC8;
  a2[1] = *(_QWORD *)(a1 + 8);
  return wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
           (HSTRING_HEADER *)(a2 + 2),
           (__int64 *)(a1 + 16));
}

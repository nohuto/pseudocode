/*
 * XREFs of _lambda_7a926544bc9b11ff6d04633238c9e44e_::_lambda_7a926544bc9b11ff6d04633238c9e44e_
 * Callers:
 *     ?RegisterForEvents@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 */

__int64 *__fastcall lambda_7a926544bc9b11ff6d04633238c9e44e_::_lambda_7a926544bc9b11ff6d04633238c9e44e_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = __abi_winrt_ptr_ctor((struct IUnknown *)*a2);
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    a1 + 1,
    (struct IInspectable *)a2[1]);
  a1[2] = a2[2];
  return a1;
}

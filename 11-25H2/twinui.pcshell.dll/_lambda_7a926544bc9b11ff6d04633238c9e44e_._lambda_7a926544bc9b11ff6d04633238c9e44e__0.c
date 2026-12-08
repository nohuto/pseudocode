/*
 * XREFs of _lambda_7a926544bc9b11ff6d04633238c9e44e_::_lambda_7a926544bc9b11ff6d04633238c9e44e__0
 * Callers:
 *     ?RegisterForEvents@TaskViewFrame@@AEAAXXZ
 * Callees:
 *     ??0?$com_ptr_t@VTaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVTaskViewFrame@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 */

__int64 __fastcall lambda_7a926544bc9b11ff6d04633238c9e44e_::_lambda_7a926544bc9b11ff6d04633238c9e44e__0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        double a4)
{
  __int64 v6; // rax
  struct IInspectable *v7; // rdx
  __int64 result; // rax

  v6 = __abi_winrt_ptr_ctor((struct IUnknown *)a2);
  v7 = (struct IInspectable *)*a3;
  *(_QWORD *)a1 = v6;
  wil::com_ptr_t<TaskViewFrame,wil::err_exception_policy>::com_ptr_t<TaskViewFrame,wil::err_exception_policy>(
    (_QWORD *)(a1 + 8),
    v7);
  result = a1;
  *(double *)(a1 + 16) = a4;
  return result;
}

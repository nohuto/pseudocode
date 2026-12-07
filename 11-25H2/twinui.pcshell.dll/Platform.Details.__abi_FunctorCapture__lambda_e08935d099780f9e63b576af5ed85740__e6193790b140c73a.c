/*
 * XREFs of Platform::Details::__abi_FunctorCapture__lambda_e08935d099780f9e63b576af5ed85740__void_::___abi_FunctorCapture__lambda_e08935d099780f9e63b576af5ed85740__void_
 * Callers:
 *     Platform::Details::__abi_FunctorCapture__lambda_e08935d099780f9e63b576af5ed85740__void_::_scalar_deleting_destructor_
 * Callees:
 *     ??1?$com_ptr_t@VXamlGamingTaskViewHost@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 */

void **__fastcall Platform::Details::__abi_FunctorCapture__lambda_e08935d099780f9e63b576af5ed85740__void_::___abi_FunctorCapture__lambda_e08935d099780f9e63b576af5ed85740__void_(
        _QWORD *a1,
        volatile int *a2)
{
  void **result; // rax

  wil::com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>::~com_ptr_t<XamlGamingTaskViewHost,wil::err_exception_policy>(
    a1 + 1,
    a2);
  result = &Platform::Details::__abi_CaptureBase::`vftable';
  *a1 = &Platform::Details::__abi_CaptureBase::`vftable';
  return result;
}

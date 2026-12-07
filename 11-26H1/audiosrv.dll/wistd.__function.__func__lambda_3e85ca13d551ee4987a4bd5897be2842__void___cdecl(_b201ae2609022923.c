/*
 * XREFs of wistd::__function::__func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     wistd::__function::__func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl(void)_::___func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl(void)_
 */

_QWORD *__fastcall wistd::__function::__func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  wistd::__function::__func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl_void__::___func__lambda_3e85ca13d551ee4987a4bd5897be2842__void___cdecl_void__(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x20);
  }
  return a1;
}

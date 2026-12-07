/*
 * XREFs of wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_::___func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_
 */

_QWORD *__fastcall wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl_void__::___func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl_void__(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
  return a1;
}

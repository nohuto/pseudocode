/*
 * XREFs of wistd::__function::__func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl(void)_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     wistd::__function::__func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl(void)_::___func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl(void)_
 */

_QWORD *__fastcall wistd::__function::__func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl_void__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  wistd::__function::__func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl_void__::___func__lambda_ebea607d8ee569cb8bc9251c625d903f__void___cdecl_void__(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  }
  return a1;
}

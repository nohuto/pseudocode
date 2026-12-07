/*
 * XREFs of wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl(void)_::__move
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_727ef2875058b8dfe94d081df87ffa14__void_
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl_void__::__func__lambda_727ef2875058b8dfe94d081df87ffa14__void___cdecl_void__(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &off_18018B080;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  a1[2] = a2[1];
  return a1;
}

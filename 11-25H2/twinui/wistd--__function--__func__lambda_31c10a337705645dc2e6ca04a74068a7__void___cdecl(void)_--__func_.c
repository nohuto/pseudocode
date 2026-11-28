/*
 * XREFs of wistd::__function::__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_::__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_ @ 0x1800C4360
 * Callers:
 *     wistd::__function::__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_::__move @ 0x180349C00 (wistd--__function--__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl(void)_--__move.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl_void__::__func__lambda_31c10a337705645dc2e6ca04a74068a7__void___cdecl_void__(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rdx

  *a1 = &off_1803D0B50;
  v2 = *a2;
  v3 = a2 + 1;
  a1[1] = v2;
  a1[2] = 0LL;
  if ( a1 + 2 != v3 )
  {
    a1[2] = *v3;
    *v3 = 0LL;
  }
  return a1;
}

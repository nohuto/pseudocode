/*
 * XREFs of wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_ @ 0x18010E268
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180055640 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(int_const_&)_::__move @ 0x1801796B0 (wistd--__function--__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl(in_ea_1801796B0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____::__func__lambda_2e71a42b8cd449872ee61cec3d0904b8__void___cdecl_int_const____(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = &off_1803DEFC8;
  a1[1] = 0LL;
  if ( a1 + 1 != a2 )
  {
    a1[1] = *a2;
    *a2 = 0LL;
  }
  return a1;
}

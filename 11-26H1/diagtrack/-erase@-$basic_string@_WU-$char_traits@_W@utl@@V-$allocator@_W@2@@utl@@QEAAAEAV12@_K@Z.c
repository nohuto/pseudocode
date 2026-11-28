/*
 * XREFs of ?erase@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAAAEAV12@_K@Z @ 0x180135A8C
 * Callers:
 *     ?UtilExpandEnvironmentStrings@@YAJPEB_WPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180135ABC (-UtilExpandEnvironmentStrings@@YAJPEB_WPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::erase(
        _QWORD *a1,
        unsigned __int64 a2)
{
  _WORD *v2; // rax

  if ( a2 > (__int64)(a1[1] - *a1) >> 1 )
    __int2c();
  v2 = (_WORD *)(*a1 + 2 * a2);
  a1[1] = v2;
  *v2 = 0;
  return a1;
}

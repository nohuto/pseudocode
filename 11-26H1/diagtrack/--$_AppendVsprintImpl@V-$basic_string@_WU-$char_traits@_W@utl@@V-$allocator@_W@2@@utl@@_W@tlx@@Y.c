/*
 * XREFs of ??$_AppendVsprintImpl@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WPEAD@Z @ 0x180137F98
 * Callers:
 *     ??$assign_sprintf@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WZZ @ 0x180137F60 (--$assign_sprintf@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAJAEAV-$basic_string@_WU-$ch.c)
 * Callees:
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x180137AF0 (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     ??$_GetAppendBuffer@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAPEA_WAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_K@Z @ 0x180138070 (--$_GetAppendBuffer@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAPEA_WAEAV-$basic_string@_.c)
 *     _vsnwprintf_s @ 0x1801FF99C (_vsnwprintf_s.c)
 *     _vscwprintf @ 0x1801FFAE4 (_vscwprintf.c)
 */

__int64 __fastcall tlx::_AppendVsprintImpl<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t>(
        _QWORD *a1,
        const wchar_t *a2,
        va_list a3)
{
  int v6; // eax
  __int64 v7; // rbx
  wchar_t *v8; // rax
  unsigned __int64 v9; // rax
  unsigned int v10; // edx
  unsigned __int64 v11; // r8
  _WORD *v12; // rcx

  v6 = vscwprintf(a2, a3);
  if ( v6 < 0 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( v6 <= 0 )
  {
    return 0;
  }
  else
  {
    v7 = v6;
    v8 = (wchar_t *)tlx::_GetAppendBuffer<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(a1, v6);
    vsnwprintf_s(v8, v7 + 1, 0xFFFFFFFFFFFFFFFFuLL, a2, a3);
    v9 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1);
    if ( v11 > v9 )
      __int2c();
    v12 = (_WORD *)(*a1 + 2 * v11);
    a1[1] = v12;
    *v12 = 0;
  }
  return v10;
}

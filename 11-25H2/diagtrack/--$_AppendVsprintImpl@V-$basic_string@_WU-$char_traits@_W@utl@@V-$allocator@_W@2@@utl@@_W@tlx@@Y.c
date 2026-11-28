/*
 * XREFs of ??$_AppendVsprintImpl@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WPEAD@Z @ 0x1800EF6C4
 * Callers:
 *     ??$assign_sprintf@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WZZ @ 0x1800EF580 (--$assign_sprintf@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAJAEAV-$basic_string@_WU-$ch.c)
 * Callees:
 *     ??$_GetAppendBuffer@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAPEA_WAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_K@Z @ 0x1800F1060 (--$_GetAppendBuffer@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAPEA_WAEAV-$basic_string@_.c)
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1800F269C (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     _vsnwprintf_s @ 0x18019B388 (_vsnwprintf_s.c)
 *     _vscwprintf @ 0x18019B4C4 (_vscwprintf.c)
 */

__int64 __fastcall tlx::_AppendVsprintImpl<utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>,wchar_t>(
        _QWORD *a1,
        const wchar_t *a2,
        va_list a3)
{
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rdi
  wchar_t *v9; // rax
  int v10; // eax
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned int v13; // edx
  unsigned __int64 v14; // r8
  _WORD *v15; // rcx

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
    v8 = (__int64)(a1[1] - *a1) >> 1;
    v9 = (wchar_t *)tlx::_GetAppendBuffer<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(a1, v6);
    v10 = vsnwprintf_s(v9, v7 + 1, 0xFFFFFFFFFFFFFFFFuLL, a2, a3);
    v11 = (unsigned int)v10;
    if ( v10 < 0 )
      v11 = 0LL;
    v12 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(
            a1,
            (v10 >> 31) & 0x8000FFFF,
            v8 + v11);
    if ( v14 > v12 )
      __int2c();
    v15 = (_WORD *)(*a1 + 2 * v14);
    a1[1] = v15;
    *v15 = 0;
  }
  return v13;
}

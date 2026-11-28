/*
 * XREFs of ??$_GetAppendBuffer@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAPEA_WAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_K@Z @ 0x1800F1060
 * Callers:
 *     ??$_AppendVsprintImpl@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WPEAD@Z @ 0x1800EF6C4 (--$_AppendVsprintImpl@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@_W@tlx@@Y.c)
 * Callees:
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1800F269C (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_K@Z @ 0x1800F2874 (-reserve@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_K@Z.c)
 */

__int64 __fastcall tlx::_GetAppendBuffer<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx

  v3 = 0LL;
  v5 = (__int64)(a1[1] - *a1) >> 1;
  v6 = v5 + a2;
  if ( v5 < v6 )
  {
    v7 = utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1, v6, a3);
    if ( v7 >= v8
      || (unsigned __int8)utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::reserve() )
    {
      return *a1 + 2 * v5;
    }
  }
  return v3;
}

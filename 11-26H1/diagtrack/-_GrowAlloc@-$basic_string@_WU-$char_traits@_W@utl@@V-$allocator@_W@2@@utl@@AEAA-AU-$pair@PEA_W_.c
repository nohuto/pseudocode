/*
 * XREFs of ?_GrowAlloc@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA?AU?$pair@PEA_W_K@2@_K@Z @ 0x1801375D4
 * Callers:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1801374A0 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x180137A2C (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x180138624 (-append@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 * Callees:
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x180137AF0 (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201854 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowAlloc(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdx
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdi
  void *v7; // rax

  v4 = 2 * utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity() + 1;
  if ( v4 < v5 )
    v4 = v5;
  if ( v4 > 0x3FFFFFFFFFFFFFF7LL )
  {
    if ( v5 > 0x3FFFFFFFFFFFFFF7LL )
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      return a2;
    }
    v6 = 0x3FFFFFFFFFFFFFF8LL;
  }
  else
  {
    v6 = v4 + 1;
    if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
    {
      v7 = 0LL;
      goto LABEL_6;
    }
  }
  v7 = operator new(2 * v6, (const struct std::nothrow_t *)&std::nothrow);
LABEL_6:
  *a2 = v7;
  a2[1] = v6;
  return a2;
}

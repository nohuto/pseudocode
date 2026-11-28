/*
 * XREFs of ?_GrowAlloc@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA?AU?$pair@PEA_W_K@2@_K@Z @ 0x1800F23B4
 * Callers:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W@Z @ 0x1800F2280 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1800F25D8 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1800F383C (-append@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 * Callees:
 *     ?capacity@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEBA_KXZ @ 0x1800F269C (-capacity@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEBA_KXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019D648 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowAlloc(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  void *v9; // rax

  v5 = 2 * utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::capacity(a1, a2, a3) + 1;
  if ( v5 < v6 )
    v5 = v6;
  if ( v5 > 0x3FFFFFFFFFFFFFF7LL )
  {
    if ( v6 > 0x3FFFFFFFFFFFFFF7LL )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      return a2;
    }
    v7 = 0x3FFFFFFFFFFFFFF8LL;
    v8 = 0x3FFFFFFFFFFFFFF8LL;
  }
  else
  {
    v7 = v5 + 1;
    v8 = v7;
    if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
    {
      v9 = 0LL;
      goto LABEL_6;
    }
  }
  v9 = operator new(2 * v8, (const struct std::nothrow_t *)&std::nothrow);
LABEL_6:
  *a2 = v9;
  a2[1] = v7;
  return a2;
}

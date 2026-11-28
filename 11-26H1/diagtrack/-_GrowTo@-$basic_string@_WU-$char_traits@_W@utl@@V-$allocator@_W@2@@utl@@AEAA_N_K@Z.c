/*
 * XREFs of ?_GrowTo@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x1801370E0
 * Callers:
 *     ?_Grow@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAA_N_K@Z @ 0x180136FF8 (-_Grow@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAA_N_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_N_W@Z @ 0x1803068D8 (-push_back@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_N_W@Z.c)
 * Callees:
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x1801375AC (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201854 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

char __fastcall utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_GrowTo(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v2; // rdx
  char v3; // di
  unsigned __int64 v5; // rbp
  char *v6; // rax
  char *v7; // rsi
  __int64 v8; // rbx

  v2 = (a2 + 8) & 0xFFFFFFFFFFFFFFF8uLL;
  v3 = 0;
  v5 = 2 * v2;
  if ( v2 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v6 = (char *)operator new(v5, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v3 = 1;
      v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1;
      memcpy_0(v6, *(const void **)a1, 2 * v8 + 2);
      utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit(a1);
      *(_QWORD *)a1 = v7;
      *(_QWORD *)(a1 + 8) = &v7[2 * v8];
      *(_QWORD *)(a1 + 16) = &v7[v5 - 2];
    }
  }
  return v3;
}

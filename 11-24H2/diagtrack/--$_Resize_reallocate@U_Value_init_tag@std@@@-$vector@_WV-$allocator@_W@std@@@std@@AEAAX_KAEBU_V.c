/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802032E0
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x18020DAA4 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@_WV?$allocator@_W@std@@@std@@AEBA_K_K@Z @ 0x18015C3A8 (-_Calculate_growth@-$vector@_WV-$allocator@_W@std@@@std@@AEBA_K_K@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z @ 0x1801C695C (--$_Allocate_at_least_helper@V-$allocator@G@std@@@std@@YAPEAGAEAV-$allocator@G@0@AEA_K@Z.c)
 */

__int64 __fastcall std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>(
        const void **a1,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // r14
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v5 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  v9 = std::vector<wchar_t>::_Calculate_growth(a1, a2);
  v7 = std::_Allocate_at_least_helper<std::allocator<unsigned short>>(v6, (unsigned __int64 *)&v9);
  try
  {
    memset_0((char *)v7 + 2 * v5, 0, 2 * (a2 - v5));
    memmove_0(v7, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>((char *)v7, (const struct std::nothrow_t *)(2 * v9));
    throw;
  }
  return std::vector<wchar_t>::_Change_array();
}

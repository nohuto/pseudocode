/*
 * XREFs of ?_Buy_nonzero@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K@Z @ 0x18019A0D0
 * Callers:
 *     ??$_Construct_n@PEA_WPEA_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z @ 0x18018680C (--$_Construct_n@PEA_WPEA_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_K$$QEAPEA_W1@Z.c)
 *     ??$transform_primary@PEB_W@?$_Regex_traits@_W@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEB_W0@Z @ 0x180199F70 (--$transform_primary@PEB_W@-$_Regex_traits@_W@std@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z @ 0x1801C695C (--$_Allocate_at_least_helper@V-$allocator@G@std@@@std@@YAPEAGAEAV-$allocator@G@0@AEA_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<wchar_t>::_Buy_nonzero(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v6 = a2;
  v4 = std::_Allocate_at_least_helper<std::allocator<unsigned short>>(a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = v4 + 2 * a2;
  a1[2] = result;
  return result;
}

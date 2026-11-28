/*
 * XREFs of ?_Buy_nonzero@?$vector@NV?$allocator@N@std@@@std@@AEAAX_K@Z @ 0x1801CAA50
 * Callers:
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@V?$initializer_list@N@1@AEBV?$allocator@N@1@@Z @ 0x1801C6F58 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@V-$initializer_list@N@1@AEBV-$allocator@N@1@@Z.c)
 *     ??0?$vector@NV?$allocator@N@std@@@std@@QEAA@AEBV01@@Z @ 0x180236654 (--0-$vector@NV-$allocator@N@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x180084BE0 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 */

_QWORD *__fastcall std::vector<double>::_Buy_nonzero(_QWORD *a1, unsigned __int64 a2)
{
  size_t size_of; // rax
  _QWORD *v5; // rax
  _QWORD *result; // rax

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  size_of = std::_Get_size_of_n<8>(a2);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *a1 = v5;
  a1[1] = v5;
  result = &v5[a2];
  a1[2] = result;
  return result;
}

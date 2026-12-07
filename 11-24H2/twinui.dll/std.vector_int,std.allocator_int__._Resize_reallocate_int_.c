/*
 * XREFs of ??$_Resize_reallocate@H@?$vector@HV?$allocator@H@std@@@std@@AEAAX_KAEBH@Z
 * Callers:
 *     ??$resize_list@V?$vector@HV?$allocator@H@std@@@std@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@I@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??$_Uninitialized_fill_n@V?$allocator@H@std@@@std@@YAPEAHPEAH_KAEBHAEAV?$allocator@H@0@@Z
 *     ?_Calculate_growth@?$vector@HV?$allocator@H@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@HV?$allocator@H@std@@@std@@AEAAXQEAH_K1@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 *     memmove_0
 */

__int64 __fastcall std::vector<int>::_Resize_reallocate<int>(const void **a1, unsigned __int64 a2, _DWORD *a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  unsigned __int64 size_of; // rax
  _DWORD *v9; // r14
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  }
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  v7 = std::vector<int>::_Calculate_growth(a1, a2);
  size_of = std::_Get_size_of_n<4>(v7);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  try
  {
    std::_Uninitialized_fill_n<std::allocator<int>>(&v9[v6], a2 - v6, a3);
    memmove_0(v9, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    v10 = v7;
    v11 = a2;
    v12 = (__int64)v9;
    v13 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v9, (struct std::nothrow_t *)(4 * v7));
    throw;
  }
  return std::vector<int>::_Change_array(v13, v12, v11, v10);
}

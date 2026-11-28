/*
 * XREFs of ??$_Emplace_reallocate@Uhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@$$QEAU23@@Z @ 0x18046F098
 * Callers:
 *     ?push_back@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@winrt@@@Z @ 0x180478074 (-push_back@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@QEAAX$$QEAUhstring@.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800ABBF0 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x1802AE94C (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x1802ECE44 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18046F2A0 (--$_Uninitialized_move@PEAUhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring.c)
 *     ?_Change_array@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstring@winrt@@_K1@Z @ 0x180477318 (-_Change_array@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstrin.c)
 */

void **__fastcall std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring>(__int64 *a1, __int64 a2, void **a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // r12
  SIZE_T size_of; // rax
  void **v11; // rdi
  void **v12; // rsi
  void *v13; // rcx
  __int64 v14; // rdx
  void **v15; // r8
  __int64 v16; // rcx
  void **result; // rax
  char *v18; // [rsp+20h] [rbp-48h]
  void **v19; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) >> 3;
  v7 = (a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<winrt::hstring>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<winrt::hstring>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = &v11[v6];
  try
  {
    v13 = *a3;
    *a3 = 0LL;
    *v12 = v13;
    v19 = v12;
    v14 = a1[1];
    v15 = v11;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<winrt::hstring *>(v16, a2, v11);
      v19 = v11;
      v15 = v12 + 1;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<winrt::hstring *>(v16, v14, v15);
    std::vector<winrt::hstring>::_Change_array(a1, v11, v8, v9, v11);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<winrt::hstring>>(v19, v12 + 1);
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(8 * v9));
    throw;
  }
  return result;
}

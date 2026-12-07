/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@QEAU21@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z
 * Callers:
 *     ?ReadExtensionHistoryFromSubKey@DragTrayAppHistory@@AEBA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@0@@Z
 *     ??$construct@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEA_K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@2@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,unsigned __int64>>::_Emplace_reallocate<std::wstring &,unsigned __int64 &>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 **a3,
        __int64 *a4)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // r15
  SIZE_T size_of; // rax
  _OWORD *v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // rsi
  _QWORD *v14; // rdx
  _OWORD *v15; // r8
  _QWORD *v16; // rcx
  __int64 v18; // [rsp+70h] [rbp+8h]

  v6 = ((__int64)a2 - *a1) / 40;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x666666666666666LL )
  {
    std::vector<winrt::hstring>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<std::pair<std::wstring,unsigned __int64>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<40>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = 5 * v6;
  v13 = (_QWORD *)v11 + 5 * v6;
  try
  {
    std::_Default_allocator_traits<std::allocator<std::pair<std::wstring,unsigned __int64>>>::construct<std::pair<std::wstring,unsigned __int64>,std::wstring &,unsigned __int64 &>(
      v12,
      v13,
      a3,
      a4);
    v18 = (__int64)v13;
    v14 = (_QWORD *)a1[1];
    v15 = v11;
    v16 = (_QWORD *)*a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::pair<std::wstring,unsigned __int64> *,std::allocator<std::pair<std::wstring,unsigned __int64>>>(
        v16,
        a2,
        v11);
      v18 = (__int64)v11;
      v15 = v13 + 5;
      v14 = (_QWORD *)a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::pair<std::wstring,unsigned __int64> *,std::allocator<std::pair<std::wstring,unsigned __int64>>>(
      v16,
      v14,
      v15);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,unsigned __int64>>>(v18, (__int64)(v13 + 5));
    std::_Deallocate<16,0>((char *)v11, (const struct std::nothrow_t *)(40 * v9));
    throw;
  }
  std::vector<std::pair<std::wstring,unsigned __int64>>::_Change_array((__int64)a1, (__int64)v11, v8, v9);
  return v13;
}

/*
 * XREFs of ??0?$vector@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@2@@std@@QEAA@V?$initializer_list@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@1@AEBV?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@1@@Z
 * Callers:
 *     _dynamic_initializer_for__error__
 *     _dynamic_initializer_for__idle__
 *     _dynamic_initializer_for__listening__
 *     _dynamic_initializer_for__responding__
 *     _dynamic_initializer_for__thinking__
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@std@@@std@@YAXPEAV?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@0@QEAV10@AEAV?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@0@@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ?_Buy_raw@?$vector@HV?$allocator@H@std@@@std@@AEAAX_K@Z
 *     memmove_0
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 **__fastcall std::vector<std::vector<Windows::UI::Color>>::vector<std::vector<Windows::UI::Color>>(
        unsigned __int64 **a1,
        __int64 *a2)
{
  __int64 v3; // rbp
  __int64 v4; // r14
  unsigned __int64 v5; // rbx
  __int64 size_of; // rax
  unsigned __int64 *v7; // rsi
  unsigned __int64 v8; // rdi
  signed __int64 v9; // rbx
  unsigned __int64 v10; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v3 = a2[1];
  v4 = *a2;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((v3 - *a2) >> 3);
  if ( v5 )
  {
    if ( v5 > 0xAAAAAAAAAAAAAAALL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    size_of = std::_Get_size_of_n<24>(0xAAAAAAAAAAAAAAABuLL * ((a2[1] - *a2) >> 3));
    v7 = (unsigned __int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v7;
    a1[1] = v7;
    a1[2] = &v7[3 * v5];
    while ( v4 != v3 )
    {
      *v7 = 0LL;
      v7[1] = 0LL;
      v7[2] = 0LL;
      v10 = (__int64)(*(_QWORD *)(v4 + 8) - *(_QWORD *)v4) >> 2;
      if ( v10 )
      {
        if ( v10 > 0x3FFFFFFFFFFFFFFFLL )
        {
          std::_Xlength_error((__int64)"vector too long");
        }
        std::vector<int>::_Buy_raw(v7, v10);
        v8 = *v7;
        v9 = *(_QWORD *)(v4 + 8) - *(_QWORD *)v4;
        memmove_0((void *)*v7, *(const void **)v4, v9);
        v7[1] = v8 + 4 * (v9 >> 2);
      }
      v7 += 3;
      v4 += 24LL;
    }
    std::_Destroy_range<std::allocator<std::vector<Windows::UI::Color>>>((__int64)v7, (__int64)v7);
    a1[1] = v7;
  }
  return a1;
}

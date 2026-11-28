/*
 * XREFs of ??$_Construct_n@$$V@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAX_K@Z @ 0x180174C7C
 * Callers:
 *     ??0?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@tip2@@@details_abi@tip2@@@Z @ 0x1801763F4 (--0-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi_ea_1801763F4.c)
 * Callees:
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ??1?$_Tidy_guard@V?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@@std@@QEAA@XZ @ 0x1801765D0 (--1-$_Tidy_guard@V-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_a.c)
 *     ?_Buy_raw@?$vector@UAggregateReport@tip2@@U?$allocator@UAggregateReport@tip2@@@details_abi@2@@std@@AEAAX_K@Z @ 0x1801785F4 (-_Buy_raw@-$vector@UAggregateReport@tip2@@U-$allocator@UAggregateReport@tip2@@@details_abi@2@@st.c)
 */

__int64 __fastcall std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Construct_n<>(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    v2 = a2;
    if ( a2 > 0xAAAAAAAAAAAAAAALL )
      std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)a1);
    std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>::_Buy_raw();
    v4 = *(_QWORD **)a1;
    do
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4 += 3;
      --v2;
    }
    while ( v2 );
    *(_QWORD *)(a1 + 8) = v4;
    v6 = 0LL;
    return std::_Tidy_guard<std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>>::~_Tidy_guard<std::vector<tip2::AggregateReport,tip2::details_abi::allocator<tip2::AggregateReport>>>(&v6);
  }
  return result;
}

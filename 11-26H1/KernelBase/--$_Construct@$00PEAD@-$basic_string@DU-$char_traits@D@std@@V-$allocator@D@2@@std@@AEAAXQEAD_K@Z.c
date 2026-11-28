/*
 * XREFs of ??$_Construct@$00PEAD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEAD_K@Z @ 0x180129CD8
 * Callers:
 *     ??$_Integral_to_string@DI@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@I@Z @ 0x18012AF58 (--$_Integral_to_string@DI@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@0@I@.c)
 * Callees:
 *     ?_Xlength@?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@CAXXZ @ 0x180122B04 (-_Xlength@-$vector@UTestIdentifier@details@tip2@@U-$allocator@UTestIdentifier@details@tip2@@@det.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801234F8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CA_K_K00@Z @ 0x18012AB10 (-_Calculate_growth@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CA_K_K00@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

void *__fastcall std::string::_Construct<1,char *>(__int64 a1, const void *a2, size_t a3)
{
  void *result; // rax
  __int64 v7; // rbx
  _BYTE *v8; // rax
  _BYTE *v9; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<tip2::details::TestIdentifier,tip2::details_abi::allocator<tip2::details::TestIdentifier>>::_Xlength((const char *)a1);
  if ( a3 > 0xF )
  {
    v7 = std::string::_Calculate_growth(a3);
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(v7 + 1);
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 24) = v7;
    v9 = v8;
    result = memcpy_0(v8, a2, a3);
    v9[a3] = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 15LL;
    *(_QWORD *)(a1 + 16) = a3;
    result = memcpy_0((void *)a1, a2, a3);
    *(_BYTE *)(a3 + a1) = 0;
  }
  return result;
}

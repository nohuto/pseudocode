/*
 * XREFs of ??$_Move_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@0@PEAU10@00@Z @ 0x1802E9EB8
 * Callers:
 *     _std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64_____::_Insert_counted_range_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned___int64__const____::_1_::catch$3 @ 0x180374671 (_std--vector_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_ea_180374671.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800475CC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Move_unchecked<std::pair<std::string,unsigned __int64> *,std::pair<std::string,unsigned __int64> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi
  __int64 v6; // rax

  for ( i = a1; i != a2; a3 += 40LL )
  {
    std::string::operator=(a3, i);
    v6 = *(_QWORD *)(i + 32);
    i += 40LL;
    *(_QWORD *)(a3 + 32) = v6;
  }
  return a3;
}

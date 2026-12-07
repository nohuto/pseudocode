/*
 * XREFs of ??$construct@V?$basic_regex@GV?$regex_traits@G@std@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@1@QEAV?$basic_regex@GV?$regex_traits@G@std@@@1@AEBV31@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$basic_regex@GV?$regex_traits@G@std@@@std@@@?$vector@V?$basic_regex@GV?$regex_traits@G@std@@@std@@V?$allocator@V?$basic_regex@GV?$regex_traits@G@std@@@std@@@2@@std@@AEAAPEAV?$basic_regex@GV?$regex_traits@G@std@@@1@QEAV21@AEBV21@@Z
 *     ?ReadConfiguration@EffectPackConfiguration@@QEAAJPEAUIPropertyStore@@00W4ValidEffectPackConfigurationSettings@@@Z
 * Callees:
 *     ?_Cache_locale@?$_Regex_traits@G@std@@AEAAXXZ
 *     ?_Reset@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXPEAV_Root_node@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Default_allocator_traits<std::allocator<std::basic_regex<unsigned short,std::regex_traits<unsigned short>>>>::construct<std::basic_regex<unsigned short,std::regex_traits<unsigned short>>,std::basic_regex<unsigned short,std::regex_traits<unsigned short>> const &>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  struct std::_Facet_base **v5; // rbx
  __int64 v6; // rcx

  *(_QWORD *)a2 = 0LL;
  v5 = (struct std::_Facet_base **)(a2 + 8);
  v6 = a3[4];
  *(_QWORD *)(a2 + 32) = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  std::_Regex_traits<unsigned short>::_Cache_locale(v5);
  std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Reset((struct std::_Node_base **)a2, *a3);
}

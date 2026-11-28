/*
 * XREFs of ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801D43F8
 * Callers:
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1801D4160 (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x180143848 (--$_Destroy_range@V-$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVA.c)
 *     ??$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@1@QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x1801D4554 (--$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@-$_Default_allocator_traits@V-$a.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::AsimovSyntheticEvent *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 1184LL )
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>::construct<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
      a1,
      a3,
      i);
    a3 += 1184LL;
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>(a3, a3);
  return a3;
}

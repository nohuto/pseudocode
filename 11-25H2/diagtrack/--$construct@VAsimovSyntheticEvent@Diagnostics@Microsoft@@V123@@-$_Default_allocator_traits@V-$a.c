/*
 * XREFs of ??$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@1@QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x1801D3DA4
 * Callers:
 *     ??$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801D36EC (--$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticE.c)
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1801D39B0 (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801D3C48 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynth.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovSyntheticEvent>>::construct<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(a2, a3);
}

/*
 * XREFs of ??1_Reallocation_guard@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAA@XZ @ 0x18024632C
 * Callers:
 *     ??$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@AEAAPEAUSELECTED_INPUT_METHOD_DATA@@QEAU2@AEBU2@@Z @ 0x1802460D8 (--$_Emplace_reallocate@AEBUSELECTED_INPUT_METHOD_DATA@@@-$vector@USELECTED_INPUT_METHOD_DATA@@V-.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Deallocate<16>(*(void **)(a1 + 8), 684LL * *(_QWORD *)(a1 + 16));
}

/*
 * XREFs of ??1_Reallocation_guard@?$vector@_WV?$allocator@_W@std@@@std@@QEAA@XZ @ 0x1802568D8
 * Callers:
 *     ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVActionType@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1801A2798 (--$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@@-$vector@VActionType@Diagnostics@Micr.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAGAEBG@Z @ 0x1801C0C6C (--$_Emplace_reallocate@AEBG@-$vector@GV-$allocator@G@std@@@std@@AEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180255608 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 *     ??$_Emplace_reallocate@AEB_W@?$vector@_WV?$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z @ 0x180359068 (--$_Emplace_reallocate@AEB_W@-$vector@_WV-$allocator@_W@std@@@std@@AEAAPEA_WQEA_WAEB_W@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXAEA_K@Z @ 0x18035917C (--$_Reallocate@$0A@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXAEA_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<wchar_t>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(2LL * *(_QWORD *)(a1 + 16)));
}

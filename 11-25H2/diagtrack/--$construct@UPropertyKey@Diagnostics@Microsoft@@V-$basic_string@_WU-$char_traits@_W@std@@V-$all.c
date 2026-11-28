/*
 * XREFs of ??$construct@UPropertyKey@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802989F4
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802988D8 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@_ea_1802988D8.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x180299A7C (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029DE64 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0PropertyKey@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180124454 (--0PropertyKey@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_OWORD *)std::wstring::operator std::wstring_view(a3);
  return Microsoft::Diagnostics::PropertyKey::PropertyKey(v3, (__int64)&v5);
}

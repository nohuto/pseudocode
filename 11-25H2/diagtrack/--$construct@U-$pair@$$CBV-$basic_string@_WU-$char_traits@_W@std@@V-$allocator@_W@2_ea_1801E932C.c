/*
 * XREFs of ??$construct@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@AEAY07$$CB_WV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@1@AEAY07$$CB_W$$QEAV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@1@@Z @ 0x1801E932C
 * Callers:
 *     ??$_Emplace@AEAY07$$CB_WV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@2@@std@@PEAX@std@@_N@1@AEAY07$$CB_W$$QEAV?$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@1@@Z @ 0x1801E8B3C (--$_Emplace@AEAY07$$CB_WV-$array@UEndpointConnectionSpec@Diagnostics@Microsoft@@$02@std@@@-$_Tre.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z @ 0x18019D66C (--__C@YAXPEAX0_K1P6AX00@ZP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>,void *>>>::construct<std::pair<std::wstring const,std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>,wchar_t const (&)[8],std::array<Microsoft::Diagnostics::EndpointConnectionSpec,3>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  std::wstring::wstring(a2, (__int64)L"Default");
  `eh vector copy constructor iterator'(
    (char *)(a2 + 32),
    a4,
    64LL,
    3LL,
    (void (*)(void *, void *))Microsoft::Diagnostics::EndpointConnectionSpec::EndpointConnectionSpec);
}

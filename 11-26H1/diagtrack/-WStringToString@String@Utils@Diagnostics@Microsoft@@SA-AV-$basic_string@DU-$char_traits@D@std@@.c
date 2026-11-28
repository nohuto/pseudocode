/*
 * XREFs of ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18010AB40
 * Callers:
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F448 (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$?0V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@_W@std@@@1@0AEBV?$allocator@D@1@@Z @ 0x18010AB6C (--$-0V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@$0A@@-$basic_string@DU-$char_traits@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::WStringToString(__int64 a1, _QWORD *a2)
{
  std::string::string(a1, *a2, *a2 + 2LL * a2[1]);
  return a1;
}

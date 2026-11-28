/*
 * XREFs of ??$?0V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@$0A@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@V?$_String_view_iterator@U?$char_traits@_W@std@@@1@0AEBV?$allocator@D@1@@Z @ 0x18010AB6C
 * Callers:
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x18010A7B0 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18010AB40 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18010B1E8 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 * Callees:
 *     ??$_Construct_from_iter@PEB_WPEB_W_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXPEB_WQEB_W_K@Z @ 0x1801C1584 (--$_Construct_from_iter@PEB_WPEB_W_K@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std.c)
 */

__int64 __fastcall std::string::string(__int64 a1, __int64 a2, __int64 a3)
{
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( a2 == a3 )
  {
    *(_QWORD *)(a1 + 24) = 15LL;
    *(_BYTE *)a1 = 0;
  }
  else
  {
    std::string::_Construct_from_iter<wchar_t const *,wchar_t const *,unsigned __int64>(
      a1,
      a2,
      (a3 - a2) >> 1,
      (a3 - a2) >> 1);
  }
  return a1;
}

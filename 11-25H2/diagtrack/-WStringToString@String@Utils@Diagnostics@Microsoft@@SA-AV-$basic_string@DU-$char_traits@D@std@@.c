/*
 * XREFs of ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180147EB4
 * Callers:
 *     ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FD5EC (-ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180171BAC (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     ??$_Construct_from_iter@PEB_WPEB_W_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXPEB_WQEB_W_K@Z @ 0x18018CFB4 (--$_Construct_from_iter@PEB_WPEB_W_K@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::WStringToString(__int64 a1, __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // rdx

  v2 = a2[1];
  v3 = *a2;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  if ( v3 == v3 + 2 * v2 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 15LL;
    *(_BYTE *)a1 = 0;
  }
  else
  {
    std::string::_Construct_from_iter<wchar_t const *,wchar_t const *,unsigned __int64>(a1, v3);
  }
  return a1;
}

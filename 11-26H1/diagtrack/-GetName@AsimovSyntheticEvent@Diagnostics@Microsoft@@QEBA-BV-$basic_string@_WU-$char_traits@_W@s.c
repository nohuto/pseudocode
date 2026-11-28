/*
 * XREFs of ?GetName@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801FB174
 * Callers:
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18010B1E8 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x1802CFE50 (-LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEve.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800B9FD0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetName(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  bool v4; // cc
  __int64 v5; // rcx
  __int64 v6; // rax

  v2 = (__int64 *)(a1 + 944);
  v4 = *(_QWORD *)(a1 + 968) <= 7uLL;
  v5 = a1 + 944;
  if ( !v4 )
    v5 = *v2;
  v6 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v5, v2[2], 0LL, 0x2Eu);
  std::wstring::substr(v2, a2, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
  return a2;
}

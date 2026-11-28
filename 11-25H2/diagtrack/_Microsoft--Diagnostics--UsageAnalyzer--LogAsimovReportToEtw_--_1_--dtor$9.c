/*
 * XREFs of _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$9 @ 0x180378365
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18014D420 (--1-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$allo.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::vector<std::pair<std::string,unsigned long>>::~vector<std::pair<std::string,unsigned long>>((char **)(a2 + 72));
  }
}

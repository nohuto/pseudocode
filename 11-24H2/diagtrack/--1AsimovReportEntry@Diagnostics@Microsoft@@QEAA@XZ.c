/*
 * XREFs of ??1AsimovReportEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F8EF0
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802F9AE4 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovReportEntry::~AsimovReportEntry(
        Microsoft::Diagnostics::AsimovReportEntry *this)
{
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 12);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 7);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this);
}

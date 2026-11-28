/*
 * XREFs of ??1AsimovReportEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180318788
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180319410 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovReportEntry::~AsimovReportEntry(
        Microsoft::Diagnostics::AsimovReportEntry *this)
{
  std::string::_Tidy_deallocate((_QWORD *)this + 12);
  std::string::_Tidy_deallocate((_QWORD *)this + 7);
  std::string::_Tidy_deallocate(this);
}

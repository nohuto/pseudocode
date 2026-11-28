/*
 * XREFs of ??1EtwEventProcessingStats@UsageAnalyzer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1803187B8
 * Callers:
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$11 @ 0x18037ACE7 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$11.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::EtwEventProcessingStats::~EtwEventProcessingStats(void **this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned __int64>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>>>(
    this + 1,
    (__int64)(this + 1));
}

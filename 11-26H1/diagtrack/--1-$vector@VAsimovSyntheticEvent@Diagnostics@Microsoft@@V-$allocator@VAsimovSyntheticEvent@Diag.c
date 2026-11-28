/*
 * XREFs of ??1?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F5F6C
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$0 @ 0x180365379 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents_::_1_::dtor$0 @ 0x18037D633 (_Microsoft--Diagnostics--AsimovEventSerializer--DrainQueuedSyntheticEvents_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::~vector<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        _QWORD *a1)
{
  return std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(a1);
}

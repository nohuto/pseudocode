/*
 * XREFs of ??1?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199F04
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$0 @ 0x180360D98 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::DrainQueuedSyntheticEvents_::_1_::dtor$0 @ 0x1803665F4 (_Microsoft--Diagnostics--AsimovEventSerializer--DrainQueuedSyntheticEvents_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::~vector<Microsoft::Diagnostics::AsimovSyntheticEvent>(
        __int64 a1)
{
  std::vector<Microsoft::Diagnostics::AsimovSyntheticEvent>::_Tidy(a1);
}

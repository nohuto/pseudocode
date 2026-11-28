/*
 * XREFs of ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x18019828C
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021A59C (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$17 @ 0x180365254 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$2 @ 0x18036A591 (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::CheckForMissingUploads_::_1_::dtor$3 @ 0x18036A5B3 (_Microsoft--Diagnostics--UtcWatchdog--CheckForMissingUploads_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$2 @ 0x18036EBA1 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(char **a1)
{
  std::deque<BitTimePair64>::~deque<BitTimePair64>(a1);
}

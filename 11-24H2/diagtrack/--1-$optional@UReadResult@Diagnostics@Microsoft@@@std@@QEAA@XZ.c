/*
 * XREFs of ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18015257C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$1 @ 0x180354906 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$3 @ 0x180360B5B (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$3.c)
 *     __Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator()_::_1_::dtor$1 @ 0x180362FC8 (__Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_--_lambda_2_-_ea_180362FC8.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$1 @ 0x18037C1FB (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::optional<Microsoft::Diagnostics::ReadResult>::~optional<Microsoft::Diagnostics::ReadResult>(
        __int64 a1)
{
  return std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(a1);
}

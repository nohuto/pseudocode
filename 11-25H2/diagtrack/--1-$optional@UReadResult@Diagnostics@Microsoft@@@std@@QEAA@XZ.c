/*
 * XREFs of ??1?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18015193C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::dtor$1 @ 0x180353226 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$3 @ 0x18035F3EB (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$3.c)
 *     __Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_2_::operator()_::_1_::dtor$1 @ 0x18036188E (__Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_--_lambda_2_-_ea_18036188E.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetAndDeleteAllDataByLatency_::_1_::dtor$1 @ 0x18037AAED (_Microsoft--Diagnostics--SqliteEventStore--GetAndDeleteAllDataByLatency_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::optional<Microsoft::Diagnostics::ReadResult>::~optional<Microsoft::Diagnostics::ReadResult>(
        __int64 a1)
{
  return std::_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>::~_Deleted_copy<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>>(a1);
}

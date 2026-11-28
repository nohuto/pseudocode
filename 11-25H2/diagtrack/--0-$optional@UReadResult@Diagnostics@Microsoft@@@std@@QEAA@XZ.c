/*
 * XREFs of ??0?$optional@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180016D04
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180017500 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$18 @ 0x18035324A (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--catch$18.c)
 * Callees:
 *     ??0?$_Non_trivial_move_assign@U?$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@std@@UReadResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180016C14 (--0-$_Non_trivial_move_assign@U-$_Optional_construct_base@UReadResult@Diagnostics@Microsoft@@@st.c)
 */

__int64 std::optional<Microsoft::Diagnostics::ReadResult>::optional<Microsoft::Diagnostics::ReadResult>()
{
  __int64 v0; // rcx

  std::_Non_trivial_move_assign<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>,Microsoft::Diagnostics::ReadResult>::_Non_trivial_move_assign<std::_Optional_construct_base<Microsoft::Diagnostics::ReadResult>,Microsoft::Diagnostics::ReadResult>();
  return v0;
}

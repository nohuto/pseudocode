/*
 * XREFs of ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199ACC
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180193BA8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031192C (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$4 @ 0x18037BF6E (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$4.c)
 * Callees:
 *     ??R?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x180311CA4 (--R-$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@M.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::SqliteTable>::~unique_ptr<Microsoft::Diagnostics::SqliteTable>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::SqliteTable>::operator()();
  return result;
}

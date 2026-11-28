/*
 * XREFs of ??R?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x18032CDE8
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18010B464 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x1801E8070 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F7950 (--1-$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U-$default_delete@VSqliteTable@Diagnostics@M.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032CB0C (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::SqliteTable>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::SqliteTable *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x88);
  }
}

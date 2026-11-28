/*
 * XREFs of ??R?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x18027F09C
 * Callers:
 *     ?reset@?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteStatement@Diagnostics@Microsoft@@@Z @ 0x18017F180 (-reset@-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@D.c)
 *     ??1?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18027EB04 (--1-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 * Callees:
 *     ??1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801502D4 (--1SqliteStatement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::SqliteStatement>::operator()(__int64 a1, wilp **a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::SqliteStatement::~SqliteStatement(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x30);
  }
}

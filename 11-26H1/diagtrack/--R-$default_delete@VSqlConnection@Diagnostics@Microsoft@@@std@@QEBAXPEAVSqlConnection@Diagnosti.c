/*
 * XREFs of ??R?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@QEBAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1802B7750
 * Callers:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18010B464 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x1801E8334 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ??1?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F7970 (--1-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SqlConnection@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B71C0 (--1SqlConnection@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::SqlConnection>::operator()(__int64 a1, wilp **a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::SqlConnection::~SqlConnection(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x48);
  }
}

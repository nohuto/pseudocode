/*
 * XREFs of __tailMerge_winsqlite3_dll @ 0x18019C7B4
 * Callers:
 *     __imp_load_sqlite3_shutdown @ 0x18019C833 (__imp_load_sqlite3_shutdown.c)
 *     __imp_load_sqlite3_column_count @ 0x18019C845 (__imp_load_sqlite3_column_count.c)
 *     __imp_load_sqlite3_prepare_v2 @ 0x18019C857 (__imp_load_sqlite3_prepare_v2.c)
 *     __imp_load_sqlite3_errstr @ 0x18019C869 (__imp_load_sqlite3_errstr.c)
 *     __imp_load_sqlite3_finalize @ 0x18019C87B (__imp_load_sqlite3_finalize.c)
 *     __imp_load_sqlite3_step @ 0x18019C88D (__imp_load_sqlite3_step.c)
 *     __imp_load_sqlite3_reset @ 0x18019C89F (__imp_load_sqlite3_reset.c)
 *     __imp_load_sqlite3_exec @ 0x18019C8B1 (__imp_load_sqlite3_exec.c)
 *     __imp_load_sqlite3_column_int @ 0x18019C8C3 (__imp_load_sqlite3_column_int.c)
 *     __imp_load_sqlite3_free @ 0x18019C8D5 (__imp_load_sqlite3_free.c)
 *     __imp_load_sqlite3_get_autocommit @ 0x18019C8E7 (__imp_load_sqlite3_get_autocommit.c)
 *     __imp_load_sqlite3_wal_checkpoint_v2 @ 0x18019C8F9 (__imp_load_sqlite3_wal_checkpoint_v2.c)
 *     __imp_load_sqlite3_close @ 0x18019C90B (__imp_load_sqlite3_close.c)
 *     __imp_load_sqlite3_extended_result_codes @ 0x18019C91D (__imp_load_sqlite3_extended_result_codes.c)
 *     __imp_load_sqlite3_column_bytes @ 0x18019C92F (__imp_load_sqlite3_column_bytes.c)
 *     __imp_load_sqlite3_column_text @ 0x18019C941 (__imp_load_sqlite3_column_text.c)
 *     __imp_load_sqlite3_open_v2 @ 0x18019C953 (__imp_load_sqlite3_open_v2.c)
 *     __imp_load_sqlite3_file_control @ 0x18019C965 (__imp_load_sqlite3_file_control.c)
 *     __imp_load_sqlite3_extended_errcode @ 0x18019C977 (__imp_load_sqlite3_extended_errcode.c)
 *     __imp_load_sqlite3_open @ 0x18019C989 (__imp_load_sqlite3_open.c)
 *     __imp_load_sqlite3_open16 @ 0x18019C99B (__imp_load_sqlite3_open16.c)
 *     __imp_load_sqlite3_column_int64 @ 0x18019C9AD (__imp_load_sqlite3_column_int64.c)
 *     __imp_load_sqlite3_column_blob @ 0x18019C9BF (__imp_load_sqlite3_column_blob.c)
 *     __imp_load_sqlite3_bind_int64 @ 0x18019C9D1 (__imp_load_sqlite3_bind_int64.c)
 *     __imp_load_sqlite3_bind_blob @ 0x18019C9E3 (__imp_load_sqlite3_bind_blob.c)
 *     __imp_load_sqlite3_interrupt @ 0x1801C596A (__imp_load_sqlite3_interrupt.c)
 *     __imp_load_sqlite3_bind_text @ 0x1801C597C (__imp_load_sqlite3_bind_text.c)
 *     __imp_load_sqlite3_bind_text16 @ 0x1801C598E (__imp_load_sqlite3_bind_text16.c)
 *     __imp_load_sqlite3_mprintf @ 0x1801C59A0 (__imp_load_sqlite3_mprintf.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015AFF0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winsqlite3_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_winsqlite3_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}

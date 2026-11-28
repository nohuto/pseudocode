/*
 * XREFs of __tailMerge_winsqlite3_dll @ 0x180200E34
 * Callers:
 *     __imp_load_sqlite3_shutdown @ 0x180200EB3 (__imp_load_sqlite3_shutdown.c)
 *     __imp_load_sqlite3_column_count @ 0x180200EC5 (__imp_load_sqlite3_column_count.c)
 *     __imp_load_sqlite3_prepare_v2 @ 0x180200ED7 (__imp_load_sqlite3_prepare_v2.c)
 *     __imp_load_sqlite3_errstr @ 0x180200EE9 (__imp_load_sqlite3_errstr.c)
 *     __imp_load_sqlite3_finalize @ 0x180200EFB (__imp_load_sqlite3_finalize.c)
 *     __imp_load_sqlite3_step @ 0x180200F0D (__imp_load_sqlite3_step.c)
 *     __imp_load_sqlite3_reset @ 0x180200F1F (__imp_load_sqlite3_reset.c)
 *     __imp_load_sqlite3_exec @ 0x180200F31 (__imp_load_sqlite3_exec.c)
 *     __imp_load_sqlite3_column_int @ 0x180200F43 (__imp_load_sqlite3_column_int.c)
 *     __imp_load_sqlite3_free @ 0x180200F55 (__imp_load_sqlite3_free.c)
 *     __imp_load_sqlite3_get_autocommit @ 0x180200F67 (__imp_load_sqlite3_get_autocommit.c)
 *     __imp_load_sqlite3_wal_checkpoint_v2 @ 0x180200F79 (__imp_load_sqlite3_wal_checkpoint_v2.c)
 *     __imp_load_sqlite3_extended_result_codes @ 0x180200F8B (__imp_load_sqlite3_extended_result_codes.c)
 *     __imp_load_sqlite3_column_bytes @ 0x180200F9D (__imp_load_sqlite3_column_bytes.c)
 *     __imp_load_sqlite3_column_text @ 0x180200FAF (__imp_load_sqlite3_column_text.c)
 *     __imp_load_sqlite3_open_v2 @ 0x180200FC1 (__imp_load_sqlite3_open_v2.c)
 *     __imp_load_sqlite3_file_control @ 0x180200FD3 (__imp_load_sqlite3_file_control.c)
 *     __imp_load_sqlite3_extended_errcode @ 0x180200FE5 (__imp_load_sqlite3_extended_errcode.c)
 *     __imp_load_sqlite3_open @ 0x180200FF7 (__imp_load_sqlite3_open.c)
 *     __imp_load_sqlite3_open16 @ 0x180201009 (__imp_load_sqlite3_open16.c)
 *     __imp_load_sqlite3_close @ 0x18020101B (__imp_load_sqlite3_close.c)
 *     __imp_load_sqlite3_column_int64 @ 0x18020102D (__imp_load_sqlite3_column_int64.c)
 *     __imp_load_sqlite3_column_blob @ 0x18020103F (__imp_load_sqlite3_column_blob.c)
 *     __imp_load_sqlite3_bind_int64 @ 0x180201051 (__imp_load_sqlite3_bind_int64.c)
 *     __imp_load_sqlite3_bind_blob @ 0x180201063 (__imp_load_sqlite3_bind_blob.c)
 *     __imp_load_sqlite3_interrupt @ 0x18022898A (__imp_load_sqlite3_interrupt.c)
 *     __imp_load_sqlite3_bind_text @ 0x18022899C (__imp_load_sqlite3_bind_text.c)
 *     __imp_load_sqlite3_bind_text16 @ 0x1802289AE (__imp_load_sqlite3_bind_text16.c)
 *     __imp_load_sqlite3_mprintf @ 0x1802289C0 (__imp_load_sqlite3_mprintf.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18019DFD0 (__delayLoadHelper2.c)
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

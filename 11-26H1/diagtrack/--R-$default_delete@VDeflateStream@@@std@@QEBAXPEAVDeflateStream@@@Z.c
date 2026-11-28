/*
 * XREFs of ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x1801804F8
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180107424 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180118EF8 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018044C (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x1801804E0 (--1-$unique_ptr@VDeflateStream@@U-$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1DeflateStream@@QEAA@XZ @ 0x180118528 (--1DeflateStream@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<DeflateStream>::operator()(__int64 a1, DeflateStream *a2, int a3, int a4)
{
  if ( a2 )
  {
    DeflateStream::~DeflateStream(a2, (__int64)a2, a3, a4);
    operator delete(a2, (const struct std::nothrow_t *)0x78);
  }
}

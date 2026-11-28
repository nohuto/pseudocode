/*
 * XREFs of ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x1800BC530
 * Callers:
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180018F40 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x1800BAEA4 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x1801531C0 (--1-$unique_ptr@VDeflateStream@@U-$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??$?4U?$default_delete@VDeflateStream@@@std@@$0A@@?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801E8E54 (--$-4U-$default_delete@VDeflateStream@@@std@@$0A@@-$unique_ptr@VDeflateStream@@U-$default_delete.c)
 * Callees:
 *     ??1DeflateStream@@QEAA@XZ @ 0x1801199A4 (--1DeflateStream@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::default_delete<DeflateStream>::operator()(__int64 a1, DeflateStream *a2)
{
  if ( a2 )
  {
    DeflateStream::~DeflateStream(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x78);
  }
}

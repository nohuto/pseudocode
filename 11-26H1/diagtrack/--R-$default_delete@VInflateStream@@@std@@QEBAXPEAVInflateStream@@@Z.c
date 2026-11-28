/*
 * XREFs of ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x180296DCC
 * Callers:
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x1801FB848 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??$?4U?$default_delete@VInflateStream@@@std@@$0A@@?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180296A1C (--$-4U-$default_delete@VInflateStream@@@std@@$0A@@-$unique_ptr@VInflateStream@@U-$default_delete.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     inflateEnd @ 0x180309C68 (inflateEnd.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::default_delete<InflateStream>::operator()(__int64 a1, void *a2)
{
  if ( a2 )
  {
    inflateEnd(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x60);
  }
}

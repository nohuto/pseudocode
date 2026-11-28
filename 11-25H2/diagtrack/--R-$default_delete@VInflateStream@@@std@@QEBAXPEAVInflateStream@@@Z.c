/*
 * XREFs of ??R?$default_delete@VInflateStream@@@std@@QEBAXPEAVInflateStream@@@Z @ 0x180251D84
 * Callers:
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x18019998C (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ??$?4U?$default_delete@VInflateStream@@@std@@$0A@@?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180251858 (--$-4U-$default_delete@VInflateStream@@@std@@$0A@@-$unique_ptr@VInflateStream@@U-$default_delete.c)
 * Callees:
 *     inflateEnd @ 0x180151158 (inflateEnd.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::default_delete<InflateStream>::operator()(__int64 a1, void *a2)
{
  if ( a2 )
  {
    inflateEnd((__int64)a2);
    operator delete(a2, (const struct std::nothrow_t *)0x60);
  }
}

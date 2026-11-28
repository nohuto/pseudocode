/*
 * XREFs of ??R?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMergeTextClientHandler@Diagnostics@Microsoft@@@Z @ 0x1802AFCD4
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800CC6E4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199B5C (--1-$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U-$default_delete@VTraceMerg.c)
 *     ??$?4U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802AF65C (--$-4U-$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@$0A@@-$unique_p.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AF86C (--1TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::TraceMergeTextClientHandler *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::TraceMergeTextClientHandler::~TraceMergeTextClientHandler(a2);
    operator delete(a2, (const struct std::nothrow_t *)0x70);
  }
}

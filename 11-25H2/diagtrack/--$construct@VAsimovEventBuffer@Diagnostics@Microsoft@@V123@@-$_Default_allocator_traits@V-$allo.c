/*
 * XREFs of ??$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@1@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x1803126A8
 * Callers:
 *     ??$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180312570 (--$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuf.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>::construct<Microsoft::Diagnostics::AsimovEventBuffer,Microsoft::Diagnostics::AsimovEventBuffer>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(a2, a3);
}

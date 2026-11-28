/*
 * XREFs of ??$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180312570
 * Callers:
 *     ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x1803120C0 (--$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEve.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x18030FBAC (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 *     ??$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@1@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x1803126A8 (--$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@V123@@-$_Default_allocator_traits@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::AsimovEventBuffer *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::AsimovEventBuffer *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 168LL )
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>::construct<Microsoft::Diagnostics::AsimovEventBuffer,Microsoft::Diagnostics::AsimovEventBuffer>(
      a1,
      a3,
      i);
    a3 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)a3 + 168);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(a3, a3);
  return a3;
}

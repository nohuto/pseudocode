/*
 * XREFs of ??$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@AEAKAEAKAEAVStorageBufferType@23@@?$_Default_allocator_traits@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@1@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK2AEAVStorageBufferType@45@@Z @ 0x180312688
 * Callers:
 *     ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x1803120C0 (--$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEve.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>::construct<Microsoft::Diagnostics::AsimovEventBuffer,unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        char *a5)
{
  return Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(a2, *a3, *a4, *a5);
}

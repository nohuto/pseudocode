/*
 * XREFs of ??$emplace_back@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK0AEAVStorageBufferType@34@@Z @ 0x18032E6C8
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801E52A4 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x18023FDA8 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x18032E21C (--$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEve.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::emplace_back<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        _QWORD *a1,
        unsigned int *a2,
        int *a3,
        char *a4)
{
  __int64 v4; // rax
  __int64 v6; // rdx

  v4 = a1[1];
  if ( v4 == a1[2] )
    return std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Emplace_reallocate<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
             a1,
             v4,
             a2,
             a3,
             a4);
  Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(a1[1], *a2, *a3, *a4);
  v6 = a1[1];
  a1[1] = v6 + 168;
  return v6;
}

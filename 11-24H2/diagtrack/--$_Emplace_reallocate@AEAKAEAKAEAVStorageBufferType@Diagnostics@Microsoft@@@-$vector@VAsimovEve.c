/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x1803137A0
 * Callers:
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18018A1B0 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x18031128C (--$_Destroy_range@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAXPEAVAsim.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x180313590 (--$_Allocate_at_least_helper@V-$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ??$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x180313C50 (--$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuf.c)
 *     ??$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@AEAKAEAKAEAVStorageBufferType@23@@?$_Default_allocator_traits@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@1@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK2AEAVStorageBufferType@45@@Z @ 0x180313D68 (--$construct@VAsimovEventBuffer@Diagnostics@Microsoft@@AEAKAEAKAEAVStorageBufferType@23@@-$_Defa.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Emplace_reallocate<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        Microsoft::Diagnostics::AsimovEventBuffer **a1,
        Microsoft::Diagnostics::AsimovEventBuffer *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v7; // r14
  unsigned __int64 v8; // r13
  __int64 v9; // rsi
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  Microsoft::Diagnostics::AsimovEventBuffer *v13; // rdi
  char *v14; // r14
  Microsoft::Diagnostics::AsimovEventBuffer *v15; // rdx
  char *v16; // rcx
  Microsoft::Diagnostics::AsimovEventBuffer *v18; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+88h] [rbp+10h]
  __int64 v20; // [rsp+90h] [rbp+18h]
  __int64 v21; // [rsp+98h] [rbp+20h]

  v21 = a4;
  v20 = a3;
  v7 = (a2 - *a1) / 168;
  v8 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - *a1) >> 3);
  v9 = 0x186186186186186LL;
  if ( v8 == 0x186186186186186LL )
    std::_Xlength_error("vector too long");
  v10 = v8 + 1;
  v11 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - *a1) >> 3);
  v12 = v11 >> 1;
  if ( v11 <= 0x186186186186186LL - (v11 >> 1) )
  {
    v9 = v12 + v11;
    if ( v12 + v11 < v10 )
      v9 = v10;
  }
  v19 = v9;
  v18 = (Microsoft::Diagnostics::AsimovEventBuffer *)v9;
  v13 = (Microsoft::Diagnostics::AsimovEventBuffer *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
                                                       v11,
                                                       &v18);
  v14 = (char *)v13 + 168 * v7;
  v18 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v14 + 168);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>::construct<Microsoft::Diagnostics::AsimovEventBuffer,unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
      a5,
      (_DWORD)v14,
      v20,
      v21,
      a5);
    v18 = (Microsoft::Diagnostics::AsimovEventBuffer *)v14;
    v15 = a1[1];
    v16 = (char *)*a1;
    if ( a2 == v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(v16, v15, v13, a1);
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(v16, a2, v13, a1);
      v18 = v13;
      std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(a2, a1[1], v14 + 168, a1);
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(
      v18,
      (Microsoft::Diagnostics::AsimovEventBuffer *)(v14 + 168));
    std::_Deallocate<16,0>((char *)v13, (const struct std::nothrow_t *)(168 * v19));
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::AsimovEventBuffer>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
  }
  *a1 = v13;
  a1[1] = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v13 + 168 * v10);
  a1[2] = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v13 + 168 * v9);
  return v14;
}

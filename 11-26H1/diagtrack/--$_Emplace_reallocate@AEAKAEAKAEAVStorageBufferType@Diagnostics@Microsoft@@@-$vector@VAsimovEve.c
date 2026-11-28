/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x18032E21C
 * Callers:
 *     ??$emplace_back@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovEventBuffer@Diagnostics@Microsoft@@AEAK0AEAVStorageBufferType@34@@Z @ 0x18032E6C8 (--$emplace_back@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEventBuffe.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z @ 0x18023FDA8 (--0AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@_KKVStorageBufferType@12@@Z.c)
 *     ??$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@0@@Z @ 0x18032E5EC (--$_Uninitialized_move@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuf.c)
 *     ??1_Reallocation_guard@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032E928 (--1_Reallocation_guard@-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEv.c)
 *     ?_Change_array@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x18032F960 (-_Change_array@-$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V-$allocator@VAsimovEventBuffe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Emplace_reallocate<unsigned long &,unsigned long &,Microsoft::Diagnostics::StorageBufferType &>(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3,
        int *a4,
        char *a5)
{
  __int64 v8; // rbp
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  void *v14; // rsi
  __int64 v15; // r14
  void *v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v20; // [rsp+20h] [rbp-58h] BYREF
  void *v21; // [rsp+28h] [rbp-50h]
  unsigned __int64 v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  __int64 v24; // [rsp+40h] [rbp-38h]

  v8 = (a2 - *a1) / 168;
  v9 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v9 == 0x186186186186186LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v10 = v9 + 1;
  v11 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a1[2] - *a1) >> 3);
  v12 = v11 >> 1;
  if ( v11 <= 0x186186186186186LL - (v11 >> 1) )
  {
    v13 = v10;
    if ( v12 + v11 >= v10 )
      v13 = v12 + v11;
    if ( v13 > 0x186186186186186LL )
      std::_Throw_bad_array_new_length();
  }
  else
  {
    v13 = 0x186186186186186LL;
  }
  v14 = std::_Allocate<16,std::_Default_allocate_traits>(168 * v13);
  v15 = (__int64)v14 + 168 * v8;
  v16 = (void *)(v15 + 168);
  v20 = a1;
  v21 = v14;
  v22 = v13;
  v23 = v15 + 168;
  v24 = v15 + 168;
  Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer(v15, *a3, *a4, *a5);
  v23 = v15;
  v17 = a1[1];
  v18 = *a1;
  if ( a2 == v17 )
  {
    v16 = v14;
  }
  else
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(v18, a2, v14, a1, v20, v21, v22, v23, v24);
    v23 = (__int64)v14;
    v18 = a2;
    v17 = a1[1];
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::AsimovEventBuffer *>(v18, v17, v16, a1, v20, v21, v22, v23, v24);
  v21 = 0LL;
  std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Change_array(a1, v14, v10, v13);
  std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Reallocation_guard::~_Reallocation_guard(&v20);
  return v15;
}

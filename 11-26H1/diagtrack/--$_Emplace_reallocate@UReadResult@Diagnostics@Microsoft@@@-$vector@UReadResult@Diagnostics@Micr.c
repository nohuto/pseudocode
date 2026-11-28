/*
 * XREFs of ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18032C604
 * Callers:
 *     ??$emplace_back@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUReadResult@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18032C8C0 (--$emplace_back@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Microsoft@@.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180117A2C (--0ReadResult@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z @ 0x1801F617C (--$_Get_size_of_n@$0II@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032C84C (--$_Uninitialized_move@PEAUReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostic.c)
 *     ??1_Reallocation_guard@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032CB98 (--1_Reallocation_guard@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diag.c)
 *     ?_Change_array@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18032D864 (-_Change_array@-$vector@UReadResult@Diagnostics@Microsoft@@V-$allocator@UReadResult@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::ReadResult>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  void *v13; // rsi
  __int64 v14; // r15
  void *v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  void *v20; // [rsp+28h] [rbp-50h]
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]
  __int64 v23; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 136;
  v7 = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(a1[1] - *a1) >> 3);
  v8 = 0x1E1E1E1E1E1E1E1LL;
  if ( v7 == 0x1E1E1E1E1E1E1E1LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = 0xF0F0F0F0F0F0F0F1uLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x1E1E1E1E1E1E1E1LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<136>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (__int64)v13 + 136 * v6;
  v15 = (void *)(v14 + 136);
  v19 = a1;
  v20 = v13;
  v21 = v8;
  v23 = v14 + 136;
  Microsoft::Diagnostics::ReadResult::ReadResult(v14, a3);
  v22 = v14;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v15 = v13;
  }
  else
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(v17, a2, v13, a1, v19, v20, v21, v22, v23);
    v22 = (__int64)v13;
    v17 = a2;
    v16 = a1[1];
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::ReadResult *>(v17, v16, v15, a1, v19, v20, v21, v22, v23);
  v20 = 0LL;
  std::vector<Microsoft::Diagnostics::ReadResult>::_Change_array(a1, v13, v9, v8);
  std::vector<Microsoft::Diagnostics::ReadResult>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v14;
}

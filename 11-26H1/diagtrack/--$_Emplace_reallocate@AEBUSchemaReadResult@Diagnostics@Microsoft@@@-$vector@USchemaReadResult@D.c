/*
 * XREFs of ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18032E3C4
 * Callers:
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x1801DD710 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z @ 0x1801F617C (--$_Get_size_of_n@$0II@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x18032E534 (--$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResul.c)
 *     ??$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@?$_Default_allocator_traits@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@1@QEAUSchemaReadResult@Diagnostics@Microsoft@@AEBU345@@Z @ 0x18032E660 (--$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@-$_Default_allocator_traits@V-$al.c)
 *     ??1_Reallocation_guard@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18032E8EC (--1_Reallocation_guard@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaRea.c)
 *     ?_Change_array@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSchemaReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18032F8CC (-_Change_array@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall std::vector<Microsoft::Diagnostics::SchemaReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::SchemaReadResult const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 size_of; // rax
  char *v13; // rdi
  char *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // rcx
  _QWORD v20[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  char *v22; // [rsp+38h] [rbp-40h]
  char *v23; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 136;
  v7 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 3);
  v8 = 0x1E1E1E1E1E1E1E1LL;
  if ( v7 == 0x1E1E1E1E1E1E1E1LL )
    std::vector<wil::FailureInfo>::_Xlength();
  v9 = v7 + 1;
  v10 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x1E1E1E1E1E1E1E1LL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<136>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = &v13[136 * v6];
  v20[0] = a1;
  v20[1] = v13;
  v21 = v8;
  v23 = v14 + 136;
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
    v15,
    v14,
    a3);
  v22 = v14;
  v16 = a1[1];
  v17 = v13;
  v18 = *a1;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<Microsoft::Diagnostics::SchemaReadResult *>(v18, a2, v13);
    v22 = v13;
    v17 = v14 + 136;
    v16 = a1[1];
    v18 = a2;
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::SchemaReadResult *>(v18, v16, v17);
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::_Change_array(a1, v13, v9, v8, v20[0], 0LL, v21, v22, v23);
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::_Reallocation_guard::~_Reallocation_guard(v20);
  return v14;
}

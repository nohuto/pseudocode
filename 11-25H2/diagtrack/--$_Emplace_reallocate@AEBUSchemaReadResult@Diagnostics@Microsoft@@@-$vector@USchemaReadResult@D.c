/*
 * XREFs of ??$_Emplace_reallocate@AEBUSchemaReadResult@Diagnostics@Microsoft@@@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU234@AEBU234@@Z @ 0x18031228C
 * Callers:
 *     ?GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@000@Z @ 0x1803135E0 (-GetSchemaByType@SqliteTable@Diagnostics@Microsoft@@QEBAXAEAV-$vector@USchemaReadResult@Diagnost.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x18009E554 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Get_size_of_n@$0II@@std@@YA_K_K@Z @ 0x1801999AC (--$_Get_size_of_n@$0II@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSchemaReadResult@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@0@@Z @ 0x180312514 (--$_Uninitialized_move@PEAUSchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResul.c)
 *     ??$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@?$_Default_allocator_traits@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@1@QEAUSchemaReadResult@Diagnostics@Microsoft@@AEBU345@@Z @ 0x180312620 (--$construct@USchemaReadResult@Diagnostics@Microsoft@@AEBU123@@-$_Default_allocator_traits@V-$al.c)
 *     ?_Change_array@?$vector@USchemaReadResult@Diagnostics@Microsoft@@V?$allocator@USchemaReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSchemaReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x180313DD0 (-_Change_array@-$vector@USchemaReadResult@Diagnostics@Microsoft@@V-$allocator@USchemaReadResult@.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::SchemaReadResult>::_Emplace_reallocate<Microsoft::Diagnostics::SchemaReadResult const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  __int64 v12; // rcx
  Microsoft::Diagnostics::SchemaReadResult *v13; // rsi
  _QWORD *v14; // r14
  Microsoft::Diagnostics::SchemaReadResult *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // rcx
  Microsoft::Diagnostics::SchemaReadResult *v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::SchemaReadResult *v22; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 136;
  v6 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[1] - *a1) >> 3);
  v7 = 0x1E1E1E1E1E1E1E1LL;
  if ( v6 == 0x1E1E1E1E1E1E1E1LL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v6 + 1;
  v9 = 0xF0F0F0F0F0F0F0F1uLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x1E1E1E1E1E1E1E1LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<136>(v7);
  v13 = (Microsoft::Diagnostics::SchemaReadResult *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v20 = v13;
  v14 = (_QWORD *)((char *)v13 + 136 * v5);
  v15 = (Microsoft::Diagnostics::SchemaReadResult *)(v14 + 17);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>::construct<Microsoft::Diagnostics::SchemaReadResult,Microsoft::Diagnostics::SchemaReadResult const &>(
      v12,
      v14,
      a3);
    v22 = (Microsoft::Diagnostics::SchemaReadResult *)v14;
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      v15 = v13;
    }
    else
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::SchemaReadResult *>(v17, a2, v13, a1, v13);
      v22 = v13;
      v17 = a2;
      v16 = a1[1];
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::SchemaReadResult *>(v17, v16, v15, a1, v20);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::SchemaReadResult>>(
      v22,
      (Microsoft::Diagnostics::SchemaReadResult *)(v14 + 17));
    std::allocator<Microsoft::Diagnostics::SchemaReadResult>::deallocate(v19, v21, v7);
    throw;
  }
  std::vector<Microsoft::Diagnostics::SchemaReadResult>::_Change_array(a1, v13, v8, v7);
  return v14;
}

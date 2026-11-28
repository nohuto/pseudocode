/*
 * XREFs of ??$_Emplace_reallocate@W4_enumerated@StorageBufferType@Diagnostics@Microsoft@@@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVStorageBufferType@Diagnostics@Microsoft@@QEAV234@$$QEAW4_enumerated@234@@Z @ 0x1802E4EEC
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E529C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@E@std@@@std@@YAPEAEAEAV?$allocator@E@0@AEA_K@Z @ 0x1801D6D90 (--$_Allocate_at_least_helper@V-$allocator@E@std@@@std@@YAPEAEAEAV-$allocator@E@0@AEA_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Emplace_reallocate<enum Microsoft::Diagnostics::StorageBufferType::_enumerated>(
        __int64 a1,
        char *a2,
        char *a3)
{
  char *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char *v13; // rsi
  char *v14; // r14
  char *v15; // r8
  _BYTE *v16; // rdx
  char *v17; // rcx
  size_t v18; // r8
  char *result; // rax
  char *v20; // [rsp+58h] [rbp+10h] BYREF

  v6 = &a2[-*(_QWORD *)a1];
  v7 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v8 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = *(_QWORD *)(a1 + 16) - *(_QWORD *)a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  v20 = (char *)v8;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<unsigned char>>(v10, (size_t *)&v20);
  v13 = v12;
  v20 = v12;
  try
  {
    v14 = &v6[(_QWORD)v12];
    *v14 = *a3;
    v15 = *(char **)(a1 + 8);
    v16 = *(_BYTE **)a1;
    v17 = v12;
    if ( a2 == v15 )
    {
      v18 = v15 - v16;
    }
    else
    {
      memmove_0(v12, v16, (size_t)&a2[-*(_QWORD *)a1]);
      v17 = v14 + 1;
      v18 = *(_QWORD *)(a1 + 8) - (_QWORD)a2;
      v16 = a2;
    }
    memmove_0(v17, v16, v18);
    if ( *(_QWORD *)a1 )
      std::_Deallocate<16,0>(*(char **)a1, (const struct std::nothrow_t *)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1));
    *(_QWORD *)a1 = v13;
    *(_QWORD *)(a1 + 8) = &v13[v9];
    *(_QWORD *)(a1 + 16) = &v13[v8];
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v20, (const struct std::nothrow_t *)v8);
    throw;
  }
  return result;
}

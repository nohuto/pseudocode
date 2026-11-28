/*
 * XREFs of ??$_Emplace_reallocate@VJsonBuilder@@@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAPEAVJsonBuilder@@QEAV2@$$QEAV2@@Z @ 0x180040004
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$_Uninitialized_move@PEAVJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder@@QEAV1@0PEAV1@AEAV?$allocator@VJsonBuilder@@@0@@Z @ 0x18003FD8C (--$_Uninitialized_move@PEAVJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@YAPEAVJsonBuilder.c)
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18014DC80 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ?_Change_array@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilder@@_K1@Z @ 0x18017336C (-_Change_array@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@AEAAXQEAVJsonBuilde.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@VJsonBuilder@@V?$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x1802745D8 (--1_Reallocation_guard@-$vector@VJsonBuilder@@V-$allocator@VJsonBuilder@@@std@@@std@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::vector<JsonBuilder>::_Emplace_reallocate<JsonBuilder>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  _QWORD *v13; // rdi
  _QWORD *v14; // r8
  _QWORD *v15; // r14
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *v19; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-48h]
  _QWORD *v21; // [rsp+38h] [rbp-40h]
  _QWORD *v22; // [rsp+40h] [rbp-38h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - *a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::vector<wil::FailureInfo>::_Xlength(a1);
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v13 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v19 = a1;
  v20 = v4;
  v14 = v13;
  v15 = &v13[3 * v7];
  *v15 = *(_QWORD *)a3;
  *((_DWORD *)v15 + 2) = *(_DWORD *)(a3 + 8);
  *((_DWORD *)v15 + 3) = *(_DWORD *)(a3 + 12);
  *((_BYTE *)v15 + 16) = *(_BYTE *)(a3 + 16);
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a3 + 16) = 0;
  v16 = a1[1];
  v17 = *a1;
  v22 = v15 + 3;
  v21 = v15;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<JsonBuilder *>(v17, a2, v13);
    v16 = a1[1];
    v14 = v15 + 3;
    v17 = a2;
    v21 = v13;
  }
  std::_Uninitialized_move<JsonBuilder *>(v17, v16, v14);
  std::vector<JsonBuilder>::_Change_array(a1, v13, v9, v4, v19, 0LL, v20, v21, v22);
  std::vector<JsonBuilder>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v15;
}

/*
 * XREFs of ??$_Emplace_reallocate@UTODSolarEntry@@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAPEAUTODSolarEntry@@QEAU2@$$QEAU2@@Z @ 0x1805088B0
 * Callers:
 *     ?push_back@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@QEAAX$$QEAUTODSolarEntry@@@Z @ 0x1805134E4 (-push_back@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@QEAAX$$QEAUTODSolar.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180140640 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ @ 0x1802B00FC (-_Xlength@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@YAPEAUTODSolarEntry@@QEAU1@0PEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z @ 0x180508B08 (--$_Uninitialized_move@PEAUTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@YAPEAUTODSola.c)
 *     ?_Change_array@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXQEAUTODSolarEntry@@_K1@Z @ 0x180510448 (-_Change_array@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@AEAAXQEAUTODSol.c)
 */

char *__fastcall std::vector<TODSolarEntry>::_Emplace_reallocate<TODSolarEntry>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  SIZE_T size_of; // rax
  char *v12; // rax
  __int64 v13; // rdi
  char *v14; // rsi
  __int64 v15; // rdx
  char *v16; // r8
  __int64 v17; // rcx
  char *result; // rax
  __int64 v19; // rcx
  char *v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+20h] [rbp-48h]
  __int64 v22; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  v7 = 0x666666666666666LL;
  if ( v6 == 0x666666666666666LL )
    std::vector<TODSolarEntry>::_Xlength();
  v8 = v6 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<40>(v7);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = (__int64)v12;
  v20 = v12;
  v14 = &v12[40 * v5];
  try
  {
    *(_DWORD *)v14 = *(_DWORD *)a3;
    *(_OWORD *)(v14 + 8) = 0LL;
    *((_QWORD *)v14 + 3) = 0LL;
    *((_QWORD *)v14 + 4) = 0LL;
    *(_OWORD *)(v14 + 8) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v14 + 24) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v22 = (__int64)v14;
    v15 = a1[1];
    v16 = v12;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<TODSolarEntry *>(v17, a2, v12);
      v22 = v13;
      v16 = v14 + 40;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<TODSolarEntry *>(v17, v15, v16);
    std::vector<TODSolarEntry>::_Change_array(a1, v13, v8, v7, v20);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<TODSolarEntry>>(v22, (__int64)(v14 + 40));
    std::allocator<TODSolarEntry>::deallocate(v19, v21, v7);
    throw;
  }
  return result;
}

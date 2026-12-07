/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?reserve@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@QEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@YAPEAUTODSolarEntry@@QEAU1@0PEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z
 *     ?_Change_array@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXQEAUTODSolarEntry@@_K1@Z
 */

__int64 __fastcall std::vector<TODSolarEntry>::_Reallocate<0>(__int64 *a1, unsigned __int64 *a2)
{
  unsigned __int64 v4; // rdi
  SIZE_T size_of; // rax
  _DWORD *v6; // rax
  _DWORD *v7; // rsi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v13; // [rsp+40h] [rbp+8h]

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  size_of = std::_Get_size_of_n<40>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v7 = v6;
  v13 = v6;
  try
  {
    std::_Uninitialized_move<TODSolarEntry *>(*a1, a1[1], v6);
    v8 = *a2;
    v9 = v4;
    v10 = (__int64)v7;
    v11 = (__int64)a1;
  }
  catch ( ... )
  {
    std::allocator<TODSolarEntry>::deallocate(v11, v13, *a2);
    throw;
  }
  return std::vector<TODSolarEntry>::_Change_array(v11, v10, v9, v8);
}

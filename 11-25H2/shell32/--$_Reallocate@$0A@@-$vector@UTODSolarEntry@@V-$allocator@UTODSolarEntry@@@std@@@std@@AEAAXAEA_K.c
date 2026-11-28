/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXAEA_K@Z @ 0x180508A18
 * Callers:
 *     ?reserve@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@QEAAX_K@Z @ 0x180513758 (-reserve@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180140640 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@YAPEAUTODSolarEntry@@QEAU1@0PEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z @ 0x180508B08 (--$_Uninitialized_move@PEAUTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@YAPEAUTODSola.c)
 */

__int64 __fastcall std::vector<TODSolarEntry>::_Reallocate<0>(
        _QWORD *a1,
        unsigned __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v7; // rdi
  SIZE_T size_of; // rax
  LPVOID v9; // rax
  LPVOID v10; // rsi
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r8
  LPVOID v13; // rdx
  _QWORD *v14; // rcx
  LPVOID v16; // [rsp+40h] [rbp+8h]

  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  size_of = std::_Get_size_of_n<40>(*a2);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v10 = v9;
  v16 = v9;
  try
  {
    std::_Uninitialized_move<TODSolarEntry *>(*a1, a1[1], v9);
    v11 = *a2;
    v12 = v7;
    v13 = v10;
    v14 = a1;
  }
  catch ( ... )
  {
    std::allocator<TODSolarEntry>::deallocate(v14, v16, *a2);
    throw;
  }
  return std::vector<TODSolarEntry>::_Change_array(v14, v13, v12, v11, a5);
}

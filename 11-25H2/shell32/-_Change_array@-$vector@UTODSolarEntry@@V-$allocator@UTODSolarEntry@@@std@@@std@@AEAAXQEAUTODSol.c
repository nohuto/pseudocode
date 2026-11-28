/*
 * XREFs of ?_Change_array@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXQEAUTODSolarEntry@@_K1@Z @ 0x180510448
 * Callers:
 *     ??$_Emplace_reallocate@UTODSolarEntry@@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAPEAUTODSolarEntry@@QEAU2@$$QEAU2@@Z @ 0x1805088B0 (--$_Emplace_reallocate@UTODSolarEntry@@@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@s.c)
 *     ??$_Reallocate@$0A@@?$vector@UTODSolarEntry@@V?$allocator@UTODSolarEntry@@@std@@@std@@AEAAXAEA_K@Z @ 0x180508A18 (--$_Reallocate@$0A@@-$vector@UTODSolarEntry@@V-$allocator@UTODSolarEntry@@@std@@@std@@AEAAXAEA_K.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180085CC8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z @ 0x180508754 (--$_Destroy_range@V-$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV-$all.c)
 */

__int64 __fastcall std::vector<TODSolarEntry>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v6; // rcx
  __int64 result; // rax

  v6 = *(void **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<TODSolarEntry>>((__int64)v6, *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 40 * a3;
  result = 5 * a4;
  *(_QWORD *)(a1 + 16) = a2 + 40 * a4;
  return result;
}

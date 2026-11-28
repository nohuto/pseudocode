/*
 * XREFs of _std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Emplace_reallocate_TODSolarEntry__::_1_::catch$4 @ 0x18060B559
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV?$allocator@UTODSolarEntry@@@0@@Z @ 0x180508754 (--$_Destroy_range@V-$allocator@UTODSolarEntry@@@std@@@std@@YAXPEAUTODSolarEntry@@QEAU1@AEAV-$all.c)
 *     ?deallocate@?$allocator@UTODSolarEntry@@@std@@QEAAXQEAUTODSolarEntry@@_K@Z @ 0x180512C00 (-deallocate@-$allocator@UTODSolarEntry@@@std@@QEAAXQEAUTODSolarEntry@@_K@Z.c)
 *     _CxxThrowException_0 @ 0x1805FD9BC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_TODSolarEntry_std::allocator_TODSolarEntry___::_Emplace_reallocate_TODSolarEntry__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<TODSolarEntry>>(*(_QWORD *)(a2 + 112), *(_QWORD *)(a2 + 136));
  std::allocator<TODSolarEntry>::deallocate(v3, *(void **)(a2 + 32), *(_QWORD *)(a2 + 120));
  throw;
}

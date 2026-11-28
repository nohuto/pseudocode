/*
 * XREFs of _std::vector_std::vector_int_std::allocator_int____std::allocator_std::vector_int_std::allocator_int_______::_Emplace_reallocate___::_1_::catch$0 @ 0x180364460
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@std@@@std@@YAXPEAV?$vector@HV?$allocator@H@std@@@0@QEAV10@AEAV?$allocator@V?$vector@HV?$allocator@H@std@@@std@@@0@@Z @ 0x1801A2EB0 (--$_Destroy_range@V-$allocator@V-$vector@HV-$allocator@H@std@@@std@@@std@@@std@@YAXPEAV-$vector@.c)
 *     ?deallocate@?$allocator@USplice@re2@@@std@@QEAAXQEAUSplice@re2@@_K@Z @ 0x1801A82A0 (-deallocate@-$allocator@USplice@re2@@@std@@QEAAXQEAUSplice@re2@@_K@Z.c)
 */

void __fastcall __noreturn std::vector_std::vector_int_std::allocator_int____std::allocator_std::vector_int_std::allocator_int_______::_Emplace_reallocate___::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::vector<int>>>(*(_QWORD *)(a2 + 136), *(_QWORD *)(a2 + 32));
  std::allocator<re2::Splice>::deallocate(*(_QWORD *)(a2 + 112), *(_QWORD **)(a2 + 128), *(_QWORD *)(a2 + 120));
  throw;
}

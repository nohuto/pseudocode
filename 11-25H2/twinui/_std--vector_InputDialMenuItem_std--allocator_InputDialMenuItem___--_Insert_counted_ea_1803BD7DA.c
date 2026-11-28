/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$4 @ 0x1803BD7DA
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A28 (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A88 (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 *v3; // rbx

  v3 = *(__int64 **)(a2 + 128);
  std::_Uninitialized_move<InputDialMenuItem *>(*(_QWORD *)(a2 + 152), *v3, *(InputDialMenuItem **)(a2 + 136));
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(*(InputDialMenuItem **)(a2 + 152), (InputDialMenuItem *)*v3);
  *v3 = *(_QWORD *)(a2 + 40);
  throw;
}

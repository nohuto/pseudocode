/*
 * XREFs of ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z
 *     ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$2
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$4
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z
 */

InputDialMenuItem *__fastcall std::_Uninitialized_move<InputDialMenuItem *>(
        __int64 a1,
        __int64 a2,
        InputDialMenuItem *a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 168LL )
  {
    InputDialMenuItem::InputDialMenuItem((__int64)a3, i);
    a3 = (InputDialMenuItem *)((char *)a3 + 168);
  }
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(a3, a3);
  return a3;
}

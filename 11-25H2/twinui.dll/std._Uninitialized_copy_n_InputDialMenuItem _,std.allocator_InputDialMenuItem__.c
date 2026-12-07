/*
 * XREFs of ??$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@_K0AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 * Callers:
 *     ??$_Assign_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXPEAUInputDialMenuItem@@_K@Z
 *     ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z
 */

// Hidden C++ exception states: #wind=1
InputDialMenuItem *__fastcall std::_Uninitialized_copy_n<InputDialMenuItem *>(
        struct InputDialMenuItem *a1,
        __int64 a2,
        InputDialMenuItem *a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    InputDialMenuItem::InputDialMenuItem(a3, a1);
    a3 = (InputDialMenuItem *)((char *)a3 + 168);
    a1 = (struct InputDialMenuItem *)((char *)a1 + 168);
  }
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(a3, a3);
  return a3;
}

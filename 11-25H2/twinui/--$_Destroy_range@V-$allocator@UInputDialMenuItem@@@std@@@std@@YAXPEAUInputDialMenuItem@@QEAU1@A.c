/*
 * XREFs of ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A88
 * Callers:
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A28 (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z @ 0x1801076BC (-_Change_array@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQE.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E400 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18010FD28 (--1-$_Uninitialized_backout_al@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Assign_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXPEAUInputDialMenuItem@@_K@Z @ 0x18023334C (--$_Assign_counted_range@PEAUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInpu.c)
 *     ??$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@_K0AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180233674 (--$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAP.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAX_K@Z @ 0x180236DCC (-_Clear_and_reserve_geometric@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z @ 0x18023D994 (--$_Insert_counted_range@PEAUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInpu.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180244B08 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Emplace_reallocate_InputDialMenuItem_const_&__::_1_::catch$0 @ 0x1803B97B8 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Emplace_reallocate_InputDia.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$0 @ 0x1803BD696 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_range_InputD.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$1 @ 0x1803BD6D7 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_ea_1803BD6D7.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$2 @ 0x1803BD71D (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_ea_1803BD71D.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$3 @ 0x1803BD79C (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_ea_1803BD79C.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$4 @ 0x1803BD7DA (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_ea_1803BD7DA.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70C0 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<InputDialMenuItem>>(InputDialMenuItem *this, InputDialMenuItem *a2)
{
  InputDialMenuItem *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      InputDialMenuItem::~InputDialMenuItem(v3);
      v3 = (InputDialMenuItem *)((char *)v3 + 168);
    }
    while ( v3 != a2 );
  }
}

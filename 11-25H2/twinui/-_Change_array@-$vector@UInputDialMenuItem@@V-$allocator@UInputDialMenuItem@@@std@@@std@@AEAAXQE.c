/*
 * XREFs of ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z @ 0x1801076BC
 * Callers:
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18010E064 (--$_Emplace_reallocate@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputD.c)
 *     ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z @ 0x18023344C (--$_Emplace_reallocate@UInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDial.c)
 *     ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z @ 0x18023D994 (--$_Insert_counted_range@PEAUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInpu.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180102A88 (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  InputDialMenuItem *v6; // rcx
  __int64 result; // rax

  v6 = *(InputDialMenuItem **)a1;
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<InputDialMenuItem>>(v6, *(InputDialMenuItem **)(a1 + 8));
    std::_Deallocate<16,0>(
      *(void **)a1,
      (struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 168 * a3;
  result = a2 + 168 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}

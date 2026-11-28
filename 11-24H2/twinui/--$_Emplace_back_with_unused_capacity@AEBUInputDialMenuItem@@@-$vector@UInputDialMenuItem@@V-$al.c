/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z @ 0x18023E0A8
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6C5C (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18010F054 (--$emplace@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x1802449C8 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18009AD30 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Emplace_back_with_unused_capacity<InputDialMenuItem const &>(
        __int64 a1,
        const struct InputDialMenuItem *a2)
{
  __int64 result; // rax

  InputDialMenuItem::InputDialMenuItem(*(InputDialMenuItem **)(a1 + 8), a2);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 168;
  return result;
}

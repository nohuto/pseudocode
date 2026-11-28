/*
 * XREFs of ??$_Emplace@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@?$list@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@PEAX@1@QEAU21@$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x1800DF23C
 * Callers:
 *     ?Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF124 (-Schedule@TimeTriggerScheduler@Diagnostics@Microsoft@@QEAAX$$QEAV-$shared_ptr@VTimeTriggerInst@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::_Emplace<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v6; // rdx
  _QWORD *v7; // rax

  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list too long");
  v6 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(32LL);
  v6[2] = 0LL;
  v6[3] = 0LL;
  v6[2] = *a3;
  v6[3] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  ++*(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a2 + 8);
  *v6 = a2;
  v6[1] = v7;
  *(_QWORD *)(a2 + 8) = v6;
  *v7 = v6;
  return v6;
}

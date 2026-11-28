/*
 * XREFs of ??0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18018401C
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x18011E278 (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x18013C8D8 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WorkItem::WorkItem(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::WorkItem::`vftable';
  v5 = a3[2];
  a3[2] = 0LL;
  v6 = a3[1];
  a3[1] = 0LL;
  v7 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 24) = v6;
  *(_QWORD *)(a1 + 16) = v7;
  *(_QWORD *)(a1 + 32) = v5;
  v8 = a1 + 40;
  *(_QWORD *)(v8 + 56) = 0LL;
  std::_Func_class<void,>::_Reset_move(v8, a4);
  result = a1;
  *(_BYTE *)(a1 + 104) = 0;
  return result;
}

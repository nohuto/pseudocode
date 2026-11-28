/*
 * XREFs of ??$?4U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801EF9B8
 * Callers:
 *     ??$emplace@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801522A0 (--$emplace@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFil.c)
 * Callees:
 *     ??R?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x18006CAD0 (--R-$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerFilterInst@D.c)
 */

_QWORD *__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>::operator=<std::default_delete<Microsoft::Diagnostics::TriggerFilterInst>,0>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  _QWORD *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = (_QWORD *)*a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::TriggerFilterInst>::operator()((__int64)a1, v4);
  return a1;
}

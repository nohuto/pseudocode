/*
 * XREFs of ??1?$_Alloc_temporary2@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180275FA4
 * Callers:
 *     ??$emplace@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18012B110 (--$emplace@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VTriggerFil.c)
 * Callees:
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007743C (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

Microsoft::Diagnostics::TriggerFilterInst *__fastcall std::_Alloc_temporary2<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>::~_Alloc_temporary2<std::allocator<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>>(
        __int64 a1)
{
  Microsoft::Diagnostics::TriggerFilterInst *v1; // rcx
  Microsoft::Diagnostics::TriggerFilterInst *result; // rax

  v1 = *(Microsoft::Diagnostics::TriggerFilterInst **)(a1 + 8);
  if ( v1 )
    return Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(v1);
  return result;
}

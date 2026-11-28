/*
 * XREFs of ??$?0U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$_Alloc_temporary2@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18026AE40
 * Callers:
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1801888C4 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 * Callees:
 *     ??$construct@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@?$_Default_allocator_traits@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@1@QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@$$QEAU31@@Z @ 0x180050B58 (--$construct@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@U12@@-$_Default_allocator_t.c)
 */

__int64 __fastcall std::_Alloc_temporary2<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::_Alloc_temporary2<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx

  *a1 = a2;
  std::_Default_allocator_traits<std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::construct<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
    (__int64)a1,
    (__int64)(a1 + 1),
    a3);
  return v3;
}

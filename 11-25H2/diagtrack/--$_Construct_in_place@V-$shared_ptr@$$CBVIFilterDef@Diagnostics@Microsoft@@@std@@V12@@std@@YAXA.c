/*
 * XREFs of ??$_Construct_in_place@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V12@@std@@YAXAEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@$$QEAV10@@Z @ 0x18018DE68
 * Callers:
 *     ??$_Emplace_back_with_unused_capacity@V?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18018DE40 (--$_Emplace_back_with_unused_capacity@V-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@@-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Construct_in_place<std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>,std::shared_ptr<Microsoft::Diagnostics::IFilterDef const>>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 result; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = *a2;
  result = a2[1];
  a1[1] = result;
  *a2 = 0LL;
  a2[1] = 0LL;
  return result;
}

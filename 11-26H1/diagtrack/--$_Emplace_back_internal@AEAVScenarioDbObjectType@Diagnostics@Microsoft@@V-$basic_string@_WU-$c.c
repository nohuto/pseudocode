/*
 * XREFs of ??$_Emplace_back_internal@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@AEAAXAEAVScenarioDbObjectType@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180175F9C
 * Callers:
 *     ??$emplace_back@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAAEAU?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802C671C (--$emplace_back@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@AEAAX_K@Z @ 0x180176058 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@_K@Z @ 0x18024D518 (-_Address_subscript@-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VIFilterNode@Diagnostics@M.c)
 *     ?_Getblock@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_J_K@Z @ 0x1802AAE78 (-_Getblock@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

__int64 __fastcall std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::_Emplace_back_internal<Microsoft::Diagnostics::ScenarioDbObjectType &,std::wstring>(
        _QWORD *a1,
        _WORD *a2,
        __int64 a3)
{
  __int64 v6; // rbp
  __int64 v7; // rdi
  _WORD *v8; // rax
  __int64 result; // rax

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    std::deque<UtcJsonEtwReader::SchemaContext>::_Growmap(a1);
  a1[3] &= a1[2] - 1LL;
  v6 = a1[3] + a1[4];
  v7 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Getblock(a1, v6);
  if ( !*(_QWORD *)(a1[1] + 8 * v7) )
    *(_QWORD *)(a1[1] + 8 * v7) = std::_Allocate<16,std::_Default_allocate_traits>(40LL);
  v8 = (_WORD *)std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::_Address_subscript(
                  a1,
                  v6);
  *v8 = *a2;
  result = std::wstring::wstring((__int64)(v8 + 4), a3);
  ++a1[4];
  return result;
}

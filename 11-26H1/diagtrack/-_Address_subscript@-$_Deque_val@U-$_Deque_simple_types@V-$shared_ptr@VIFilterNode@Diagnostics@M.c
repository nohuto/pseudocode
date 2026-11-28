/*
 * XREFs of ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@_K@Z @ 0x18024D518
 * Callers:
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180034784 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180063F10 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800650FC (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18006A100 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ??$_Emplace_back_internal@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXAEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@@Z @ 0x1800FE0E8 (--$_Emplace_back_internal@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$deque@V-.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x180110034 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 *     ??D?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBAAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@XZ @ 0x18016B5F0 (--D-$_Deque_unchecked_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITrigge.c)
 *     ??$_Emplace_back_internal@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX$$QEAUIdleSample@Diagnostics@Microsoft@@@Z @ 0x18016DB5C (--$_Emplace_back_internal@UIdleSample@Diagnostics@Microsoft@@@-$deque@UIdleSample@Diagnostics@Mi.c)
 *     ??$_Emplace_back_internal@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@AEAAXAEAVScenarioDbObjectType@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180175F9C (--$_Emplace_back_internal@AEAVScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$c.c)
 *     ??$_Emplace_back_internal@AEBUIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEBUIdleSample@Diagnostics@Microsoft@@@Z @ 0x1802AA698 (--$_Emplace_back_internal@AEBUIdleSample@Diagnostics@Microsoft@@@-$deque@UIdleSample@Diagnostics.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::_Address_subscript(
        __int64 a1,
        __int64 a2)
{
  return *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * (a2 & (*(_QWORD *)(a1 + 16) - 1LL)));
}

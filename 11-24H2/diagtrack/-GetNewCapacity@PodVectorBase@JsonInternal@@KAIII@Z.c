/*
 * XREFs of ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8
 * Callers:
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180034A08 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18004F014 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800524A4 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180052800 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180053184 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005377C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180053AD0 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x180054504 (--$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$ba.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18007B958 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18007E70C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?buffer_reserve@JsonBuilder@@QEAAX_K@Z @ 0x180102F64 (-buffer_reserve@JsonBuilder@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonInternal::PodVectorBase::GetNewCapacity(unsigned int a1)
{
  __int64 result; // rax
  unsigned int v2; // edx

  result = 15LL;
  v2 = a1;
  if ( a1 > 0xF )
  {
    _BitScanReverse(&a1, a1);
    result = (unsigned int)((2 << a1) - 1);
    if ( !(2 << a1) )
    {
      if ( v2 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      return 4294967294LL;
    }
  }
  return result;
}

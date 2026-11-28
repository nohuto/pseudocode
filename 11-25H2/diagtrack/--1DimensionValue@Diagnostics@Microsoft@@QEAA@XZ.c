/*
 * XREFs of ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077A2C
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180075D08 (--1-$_Uninitialized_backout_al@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@Q.c)
 *     ?_Tidy@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180075D40 (-_Tidy@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnostics@.c)
 *     ?_Change_array@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K1@Z @ 0x180077654 (-_Change_array@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diag.c)
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800779F4 (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFE04 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$16 @ 0x180356892 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$9 @ 0x18035A531 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$9.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::DimensionValue::~DimensionValue(Microsoft::Diagnostics::DimensionValue *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DimensionValue *)((char *)this + 40));
  std::vector<unsigned char>::_Tidy((__int64)this + 8);
}

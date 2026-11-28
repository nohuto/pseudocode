/*
 * XREFs of ??1?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18005B4DC
 * Callers:
 *     _UtcJsonEtwReader::StoreAggregateFieldData_::_1_::dtor$1 @ 0x1803686CF (_UtcJsonEtwReader--StoreAggregateFieldData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$12 @ 0x1803734D5 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$9 @ 0x1803743B1 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$24 @ 0x180374D89 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$17 @ 0x180374DBF (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::~pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
        __int64 a1)
{
  Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)(a1 + 8));
}

/*
 * XREFs of ??1?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012F038
 * Callers:
 *     _UtcJsonEtwReader::StoreAggregateFieldData_::_1_::dtor$1 @ 0x180357A0A (_UtcJsonEtwReader--StoreAggregateFieldData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$9 @ 0x180357F06 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$24 @ 0x18035BC6B (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$17 @ 0x18035BCA1 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$12 @ 0x18035EE23 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$12.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::~pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
        __int64 a1)
{
  Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)(a1 + 8));
}

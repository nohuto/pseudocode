/*
 * XREFs of ??1?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801183E8
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$1 @ 0x180357E76 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache_::_1_::dtor$0 @ 0x180358FB4 (_Microsoft--Diagnostics--TriggerAggregator--RemoveAggregateDataFromCache_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable_::_1_::dtor$1 @ 0x18035B9E3 (_Microsoft--Diagnostics--TriggerAggregator--LogAggregationTable_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache_::_1_::dtor$0 @ 0x18035BA68 (_Microsoft--Diagnostics--TriggerAggregator--GetAggregateDataFromCache_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$5 @ 0x18035BDDD (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$5_0 @ 0x18035C054 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$5_0.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$6 @ 0x1803764FB (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::~shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}

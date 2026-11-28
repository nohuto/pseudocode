/*
 * XREFs of ??1?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x18014066C
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateFieldValues_::_1_::dtor$1 @ 0x1803739CE (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateFieldValues_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$2 @ 0x180374D15 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$3 @ 0x180374D27 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180374D27.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$4 @ 0x180374D39 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180374D39.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$5 @ 0x180374D4B (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180374D4B.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$6 @ 0x180374D5D (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180374D5D.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$7 @ 0x180374D6F (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180374D6F.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$13 @ 0x180374D81 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180374D81.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::~pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        __int64 a1)
{
  std::vector<unsigned char>::_Tidy(a1 + 8);
}

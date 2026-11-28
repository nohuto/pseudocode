/*
 * XREFs of ??1?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@XZ @ 0x1801412AC
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateFieldValues_::_1_::dtor$1 @ 0x1803750EE (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateFieldValues_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$2 @ 0x180376423 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$3 @ 0x180376435 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180376435.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$4 @ 0x180376447 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180376447.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$5 @ 0x180376459 (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_180376459.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$6 @ 0x18037646B (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_18037646B.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$7 @ 0x18037647D (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_18037647D.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::ExtractNewTriggerAggregationFieldValues_::_1_::dtor$13 @ 0x18037648F (_Microsoft--Diagnostics--TriggerAggregator--ExtractNewTriggerAggregationFieldValues_ea_18037648F.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::~pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        __int64 a1)
{
  std::vector<unsigned char>::_Tidy(a1 + 8);
}

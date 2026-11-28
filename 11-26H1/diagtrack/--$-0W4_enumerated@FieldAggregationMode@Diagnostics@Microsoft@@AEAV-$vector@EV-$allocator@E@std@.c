/*
 * XREFs of ??$?0W4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@std@@$0A@@?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@QEAA@$$QEAW4_enumerated@FieldAggregationMode@Diagnostics@Microsoft@@AEAV?$vector@EV?$allocator@E@std@@@1@@Z @ 0x1800AB64C
 * Callers:
 *     ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1801BFD30 (-ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITrigge.c)
 * Callees:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x1800AB7A0 (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 */

_BYTE *__fastcall std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>(
        _BYTE *a1,
        _BYTE *a2,
        __int64 a3)
{
  *a1 = *a2;
  std::vector<unsigned char>::vector<unsigned char>(a1 + 8, a3);
  return a1;
}

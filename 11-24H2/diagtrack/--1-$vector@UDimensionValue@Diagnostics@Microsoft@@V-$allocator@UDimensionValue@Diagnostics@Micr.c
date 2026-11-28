/*
 * XREFs of ??1?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014C3E4
 * Callers:
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$12 @ 0x180357F3C (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$4 @ 0x18035BBDB (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::~vector<Microsoft::Diagnostics::DimensionValue>(
        __int64 a1)
{
  std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(a1);
}

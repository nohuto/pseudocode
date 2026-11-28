/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800AAF7C
 * Callers:
 *     ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800AB6C0 (--$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V-$allocator@UDimension.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180158274 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ??1_Reallocation_guard@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802E6988 (--1_Reallocation_guard@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionVa.c)
 * Callees:
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AB120 (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
        Microsoft::Diagnostics::DimensionValue *this,
        Microsoft::Diagnostics::DimensionValue *a2)
{
  Microsoft::Diagnostics::DimensionValue *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::DimensionValue::~DimensionValue(v3);
      v3 = (Microsoft::Diagnostics::DimensionValue *)((char *)v3 + 72);
    }
    while ( v3 != a2 );
  }
}

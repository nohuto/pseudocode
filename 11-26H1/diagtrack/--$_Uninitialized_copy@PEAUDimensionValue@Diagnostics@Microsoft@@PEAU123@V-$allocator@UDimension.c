/*
 * XREFs of ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800AB6C0
 * Callers:
 *     ??$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUDimensionValue@Diagnostics@Microsoft@@1@Z @ 0x1800ABB3C (--$_Construct_n@AEBQEAUDimensionValue@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UDimensionValu.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1800AAF7C (--$_Destroy_range@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDimensi.c)
 *     ??0DimensionValue@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800AB72C (--0DimensionValue@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::DimensionValue *__fastcall std::_Uninitialized_copy<Microsoft::Diagnostics::DimensionValue *,Microsoft::Diagnostics::DimensionValue *,std::allocator<Microsoft::Diagnostics::DimensionValue>>(
        struct Microsoft::Diagnostics::DimensionValue *a1,
        const struct Microsoft::Diagnostics::DimensionValue *a2,
        Microsoft::Diagnostics::DimensionValue *a3)
{
  const struct Microsoft::Diagnostics::DimensionValue *i; // rdi

  for ( i = a1; i != a2; i = (const struct Microsoft::Diagnostics::DimensionValue *)((char *)i + 72) )
  {
    Microsoft::Diagnostics::DimensionValue::DimensionValue(a3, i);
    a3 = (Microsoft::Diagnostics::DimensionValue *)((char *)a3 + 72);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(a3, a3);
  return a3;
}

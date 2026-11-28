/*
 * XREFs of ?_Change_array@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K1@Z @ 0x1800AB074
 * Callers:
 *     ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18015AB40 (--$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@-$vector@UDimensionValue@Diagnost.c)
 * Callees:
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AB120 (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::_Change_array(
        Microsoft::Diagnostics::DimensionValue **a1,
        Microsoft::Diagnostics::DimensionValue *a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::DimensionValue *v4; // rbx
  Microsoft::Diagnostics::DimensionValue *v9; // rsi
  __int64 result; // rax

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    while ( v4 != v9 )
    {
      Microsoft::Diagnostics::DimensionValue::~DimensionValue(v4);
      v4 = (Microsoft::Diagnostics::DimensionValue *)((char *)v4 + 72);
    }
    std::_Deallocate<16>(*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = a2;
  result = 9 * a4;
  a1[1] = (Microsoft::Diagnostics::DimensionValue *)((char *)a2 + 72 * a3);
  a1[2] = (Microsoft::Diagnostics::DimensionValue *)((char *)a2 + 72 * a4);
  return result;
}

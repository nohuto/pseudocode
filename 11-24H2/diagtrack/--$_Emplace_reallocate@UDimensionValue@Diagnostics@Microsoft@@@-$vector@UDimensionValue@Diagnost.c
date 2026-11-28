/*
 * XREFs of ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802BA2BC
 * Callers:
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFDC4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ?_Change_array@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K1@Z @ 0x180077654 (-_Change_array@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diag.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801CBBE4 (--$_Allocate_at_least_helper@V-$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAP.c)
 *     ??$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1802BA4EC (--$_Uninitialized_move@PEAUDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Di.c)
 *     ??$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@1@QEAUDimensionValue@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1802BA644 (--$construct@UDimensionValue@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allocat.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::_Emplace_reallocate<Microsoft::Diagnostics::DimensionValue>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  Microsoft::Diagnostics::DimensionValue *v11; // rax
  Microsoft::Diagnostics::DimensionValue *v12; // rdi
  __int64 v13; // rcx
  _QWORD *v14; // r14
  __int64 v15; // rdx
  Microsoft::Diagnostics::DimensionValue *v16; // r8
  __int64 v17; // rcx
  _QWORD *result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::DimensionValue *v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  Microsoft::Diagnostics::DimensionValue *v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = (a2 - *a1) / 72;
  v6 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 3);
  v7 = 0x38E38E38E38E38ELL;
  if ( v6 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x38E38E38E38E38ELL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = (Microsoft::Diagnostics::DimensionValue *)v7;
  v11 = (Microsoft::Diagnostics::DimensionValue *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
                                                    v9,
                                                    (unsigned __int64 *)&v20);
  v12 = v11;
  v19 = (char *)v11;
  v13 = 9 * v5;
  v14 = (_QWORD *)((char *)v11 + 72 * v5);
  v23 = (Microsoft::Diagnostics::DimensionValue *)(v14 + 9);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DimensionValue>>::construct<Microsoft::Diagnostics::DimensionValue,Microsoft::Diagnostics::DimensionValue>(
      v13,
      v14,
      v22);
    v20 = (Microsoft::Diagnostics::DimensionValue *)v14;
    v15 = a1[1];
    v16 = v12;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::DimensionValue *>(v17, a2, v12);
      v20 = v12;
      v16 = (Microsoft::Diagnostics::DimensionValue *)(v14 + 9);
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::DimensionValue *>(v17, v15, v16);
    std::vector<Microsoft::Diagnostics::DimensionValue>::_Change_array((__int64)a1, (__int64)v12, v8, v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::DimensionValue>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(72 * v21));
    throw;
  }
  return result;
}

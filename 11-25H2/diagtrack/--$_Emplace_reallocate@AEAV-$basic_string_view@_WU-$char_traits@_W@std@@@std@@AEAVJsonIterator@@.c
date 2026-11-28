/*
 * XREFs of ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonIterator@@@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@QEAU21@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonIterator@@@Z @ 0x180116C84
 * Callers:
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180168FA8 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@2@_K1@Z @ 0x180116D74 (-_Change_array@-$vector@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJsonConstIt.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180116E14 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801C67DC (--$_Allocate_at_least_helper@V-$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@.c)
 *     ??$construct@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAVJsonIterator@@@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@1@QEAU?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAVJsonIterator@@@Z @ 0x1802B8A1C (--$construct@U-$pair@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@VJsonConstIterator@@@st.c)
 */

char *__fastcall std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Emplace_reallocate<std::wstring_view &,JsonIterator &>(
        const void **a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  signed __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rsi
  char *v15; // rdi
  void *v16; // rax
  _BYTE *v17; // r8
  _BYTE *v18; // rdx
  void *v19; // rcx
  size_t v20; // r8
  char *result; // rax
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF
  char *v23; // [rsp+68h] [rbp+10h]
  __int64 v24; // [rsp+70h] [rbp+18h]

  v24 = a3;
  v7 = a2 - (_BYTE *)*a1;
  v8 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 5;
  if ( v8 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v8 + 1;
  v10 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
          a1,
          v8 + 1);
  v22 = v10;
  v12 = (char *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>(
                  v11,
                  &v22);
  v14 = v12;
  v23 = v12;
  try
  {
    v15 = &v12[v7 & 0xFFFFFFFFFFFFFFE0uLL];
    v16 = (void *)std::_Default_allocator_traits<std::allocator<std::pair<std::wstring_view,JsonConstIterator>>>::construct<std::pair<std::wstring_view,JsonConstIterator>,std::wstring_view &,JsonIterator &>(
                    v13,
                    v15,
                    v24,
                    a4);
    v17 = a1[1];
    v18 = *a1;
    v19 = v16;
    if ( a2 == v17 )
    {
      v20 = v17 - v18;
    }
    else
    {
      memmove_0(v16, v18, a2 - (_BYTE *)*a1);
      v19 = v15 + 32;
      v20 = (_BYTE *)a1[1] - a2;
      v18 = a2;
    }
    memmove_0(v19, v18, v20);
    std::vector<std::pair<std::wstring_view,JsonConstIterator>>::_Change_array(a1, v14, v9, v10);
    result = v15;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)(32 * v22));
    throw;
  }
  return result;
}

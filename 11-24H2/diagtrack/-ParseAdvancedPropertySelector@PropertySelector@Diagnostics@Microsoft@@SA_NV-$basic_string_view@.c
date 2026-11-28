/*
 * XREFs of ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1800C303C
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1800AE928 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?GetSourceFieldItr@MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEBVITriggerInst@23@@Z @ 0x1800C34F0 (-GetSourceFieldItr@MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEBA-AVJsonConstIterator@@AEBVIT.c)
 *     ?GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEAVITriggerInst@23@@Z @ 0x18016C890 (-GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA-AVJsonConstIterator@@AEAVITr.c)
 *     ?ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018AEC8 (-ValidateAndCompleteParse@FilterTransition@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-.c)
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1802785A0 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 *     ?ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180292F68 (-ParseSelectFieldsAttribute@TransitionDef@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$.c)
 *     ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1802D0FE0 (-ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITrigge.c)
 * Callees:
 *     ??R_lambda_1_@?1??ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV234@@Z@QEBA@0@Z @ 0x1800C1DAC (--R_lambda_1_@-1--ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$b.c)
 */

char __fastcall Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(__int64 *a1, __int64 a2)
{
  char v3; // r8
  __int16 v4; // di
  unsigned __int64 v5; // r9
  unsigned __int64 i; // rbx
  int v7; // esi
  __int64 v8; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  __m128i v13; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v14[4]; // [rsp+30h] [rbp-20h] BYREF
  char v15; // [rsp+80h] [rbp+30h] BYREF
  char v16; // [rsp+88h] [rbp+38h] BYREF

  v14[2] = a2;
  v15 = 0;
  v14[0] = &v16;
  v16 = 0;
  v14[1] = &v15;
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    v7 = *(unsigned __int16 *)(*a1 + 2 * i);
    if ( (unsigned __int16)(v7 - 46) <= 0x2Fu && (v8 = 0xA00000000001LL, _bittest64(&v8, (unsigned int)(v7 - 46))) )
    {
      if ( v5 < i )
      {
        if ( a1[1] < v5 )
        {
          std::_Xout_of_range("invalid string_view position");
          __debugbreak();
          JUMPOUT(0x1800C3198LL);
        }
        v12 = a1[1] - v5;
        v13.m128i_i64[0] = *a1 + 2 * v5;
        if ( v12 >= i - v5 )
          v12 = i - v5;
        v13.m128i_i64[1] = v12;
        if ( !`Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector'::`2'::_lambda_1_::operator()(
                (__int64)v14,
                &v13) )
          return 0;
        v3 = v15;
      }
      if ( (_WORD)v7 == 91 )
      {
        if ( v3 || !v4 || v4 == 46 )
          return 0;
        v3 = 1;
        v15 = 1;
      }
      else if ( (_WORD)v7 == 93 )
      {
        v3 = 0;
        v15 = 0;
      }
      v5 = i + 1;
    }
    else if ( v4 == 93 )
    {
      return 0;
    }
    v4 = v7;
  }
  if ( v3 )
    return 0;
  if ( v4 == 46 )
    return 0;
  v10 = a1[1];
  if ( v5 < v10 )
  {
    v11 = *a1;
    v13.m128i_i64[1] = v10 - v5;
    v13.m128i_i64[0] = v11 + 2 * v5;
    if ( !`Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector'::`2'::_lambda_1_::operator()(
            (__int64)v14,
            &v13) )
      return 0;
  }
  return 1;
}

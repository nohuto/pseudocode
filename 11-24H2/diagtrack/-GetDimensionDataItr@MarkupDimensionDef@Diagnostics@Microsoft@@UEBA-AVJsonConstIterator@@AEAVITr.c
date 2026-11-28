/*
 * XREFs of ?GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEAVITriggerInst@23@@Z @ 0x18016C890
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800C1398 (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x1800C303C (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800F684C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180169AF0 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x1801F91A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BB924 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MarkupDimensionDef::GetDimensionDataItr(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::IAsimovEvent *a3)
{
  __int64 v5; // rdi
  __m128i *v6; // rax
  __m128i v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __m128i v10; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)a2 = (char *)a3 + 16;
  *(_DWORD *)(a2 + 8) = 0;
  v8.m128i_i64[0] = (__int64)L"_PartA";
  v8.m128i_i64[1] = 6LL;
  v5 = a1 + 8;
  v10 = *(__m128i *)std::wstring::operator std::wstring_view(a1 + 8);
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v10, &v8) )
  {
    v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5);
    v6 = Microsoft::Diagnostics::ITriggerInst::PopulatePartADimension(a3, &v8, &v10);
LABEL_6:
    *(__m128i *)a2 = *v6;
    return a2;
  }
  v8.m128i_i64[0] = (__int64)L"_Metric";
  v8.m128i_i64[1] = 7LL;
  v10 = v8;
  v8 = *(__m128i *)std::wstring::operator std::wstring_view(v5);
  if ( !Microsoft::Diagnostics::Utils::String::IStartsWith(&v8, &v10) )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5);
    Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v10.m128i_i64, (__int64)&v8);
    *(_OWORD *)a2 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
                                 (__int64)a3,
                                 (__int64)v11,
                                 v8.m128i_i64);
    std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)&v8);
    return a2;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl) )
  {
    v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5);
    v6 = (__m128i *)Microsoft::Diagnostics::ITriggerInst::PopulateMetricApiDimensions(a3, &v8, &v10);
    goto LABEL_6;
  }
  return a2;
}

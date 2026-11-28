/*
 * XREFs of ?GetDimensionDataItr@MarkupDimensionDef@Diagnostics@Microsoft@@UEBA?AVJsonConstIterator@@AEAVITriggerInst@23@@Z @ 0x1801BB060
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV123@@Z @ 0x180094F10 (-ParseAdvancedPropertySelector@PropertySelector@Diagnostics@Microsoft@@SA_NV-$basic_string_view@.c)
 *     ?_Tidy@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180095320 (-_Tidy@-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Micros.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA?AVJsonConstIterator@@AEBVPropertySelector@23@@Z @ 0x1800F90CC (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEBA-AVJsonConstIterator@@AEBVPrope.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014BE5C (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BA410 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x18024DABC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E6FF4 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MarkupDimensionDef::GetDimensionDataItr(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::IAsimovEvent *a3)
{
  _QWORD *v5; // rdi
  __m128i *v6; // rax
  __m128i v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  __m128i v10; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)a2 = (char *)a3 + 16;
  *(_DWORD *)(a2 + 8) = 0;
  v8.m128i_i64[0] = (__int64)L"_PartA";
  v8.m128i_i64[1] = 6LL;
  v5 = (_QWORD *)(a1 + 8);
  v10 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 8), v11);
  if ( Microsoft::Diagnostics::Utils::String::IStartsWith(&v10, &v8) )
  {
    v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, v11);
    v6 = Microsoft::Diagnostics::ITriggerInst::PopulatePartADimension(a3, &v8, &v10);
LABEL_6:
    *(__m128i *)a2 = *v6;
    return a2;
  }
  v8.m128i_i64[0] = (__int64)L"_Metric";
  v8.m128i_i64[1] = 7LL;
  v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, v11);
  if ( !Microsoft::Diagnostics::Utils::String::IStartsWith(&v10, &v8) )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, v11);
    Microsoft::Diagnostics::PropertySelector::ParseAdvancedPropertySelector(v10.m128i_i64, (__int64)&v8);
    *(_OWORD *)a2 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetPropertyFromSelector(
                                 (__int64)a3,
                                 (__int64)v11,
                                 (const struct Microsoft::Diagnostics::PropertySelector *)&v8);
    std::vector<Microsoft::Diagnostics::PropertyKey>::_Tidy(&v8);
    return a2;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl) )
  {
    v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, v11);
    v6 = (__m128i *)Microsoft::Diagnostics::ITriggerInst::PopulateMetricApiDimensions(a3, &v8, &v10);
    goto LABEL_6;
  }
  return a2;
}

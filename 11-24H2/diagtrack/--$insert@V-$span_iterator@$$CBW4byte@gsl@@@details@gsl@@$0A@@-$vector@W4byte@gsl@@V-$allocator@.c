/*
 * XREFs of ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x18004C118
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800B43DC (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180276B50 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x18029805C (-LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEve.c)
 *     ?DoCaptureState@AggregatedEventManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802C3E80 (-DoCaptureState@AggregatedEventManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$_Insert_counted_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@_K@Z @ 0x18004C1E0 (--$_Insert_counted_range@PEBW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@st.c)
 */

_QWORD *__fastcall std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  __int64 v5; // rbp
  unsigned __int64 v8; // rcx

  v5 = *a1;
  v8 = a4->m128i_i64[0];
  if ( a4->m128i_i64[0] != a5->m128i_i64[0]
    || (v8 = _mm_srli_si128(*a4, 8).m128i_u64[0], v8 != _mm_srli_si128(*a5, 8).m128i_u64[0])
    || a4[1].m128i_i64[0] > (unsigned __int64)a5[1].m128i_i64[0] )
  {
    _o_terminate(v8);
    __debugbreak();
    JUMPOUT(0x18004C1D9LL);
  }
  std::vector<enum gsl::byte>::_Insert_counted_range<enum gsl::byte const *>(
    a1,
    a3,
    a4[1].m128i_i64[0],
    a5[1].m128i_i64[0] - a4[1].m128i_i64[0]);
  *a2 = a3 + *a1 - v5;
  return a2;
}

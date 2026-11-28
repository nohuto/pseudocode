/*
 * XREFs of ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VMetadataTypeCode@23@@Z @ 0x1801A1630
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 */

char **__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        unsigned int a4,
        char **a5,
        char a6)
{
  __m128i v6; // xmm0
  char **result; // rax
  int v11; // r10d
  size_t v12; // [rsp+30h] [rbp-38h]
  int v13[4]; // [rsp+40h] [rbp-28h] BYREF
  _OWORD v14; // [rsp+50h] [rbp-18h] BYREF

  v6 = *a3;
  *(_QWORD *)v13 = a3->m128i_i64[0];
  *(_QWORD *)&v13[2] = _mm_srli_si128(v6, 8).m128i_u64[0];
  LODWORD(v12) = *(unsigned __int16 *)a5;
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v14, 0, a2, (char **)v13, a4, v12, a5[1]);
  result = (char **)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(a6, 0, 0);
  a5 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v11 )
    {
      *(__m128i *)v13 = *a3;
      return (char **)Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
                        a1,
                        &v14,
                        a2,
                        (__m128i *)v13,
                        (char *)&a5);
    }
  }
  return result;
}

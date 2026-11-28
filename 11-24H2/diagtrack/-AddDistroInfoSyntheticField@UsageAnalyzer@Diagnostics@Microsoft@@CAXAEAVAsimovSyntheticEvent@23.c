/*
 * XREFs of ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x18013F02C
 * Callers:
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013E2D4 (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetVariance@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAANXZ @ 0x18018E2C8 (-GetVariance@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAANXZ.c)
 *     sqrt @ 0x18019B488 (sqrt.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  unsigned __int64 v5; // rax
  __int128 v6; // xmm6
  double v7; // xmm0_8
  double Variance; // xmm0_8
  double v9; // xmm0_8
  float v10; // xmm1_4
  __int64 result; // rax
  __int64 v12[2]; // [rsp+48h] [rbp-49h] BYREF
  __int64 v13[2]; // [rsp+58h] [rbp-39h] BYREF
  int v14[4]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v15; // [rsp+78h] [rbp-19h] BYREF
  int v16[4]; // [rsp+88h] [rbp-9h] BYREF
  int v17; // [rsp+A0h] [rbp+Fh]
  unsigned __int64 Src; // [rsp+F8h] [rbp+67h] BYREF

  *(_OWORD *)v13 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, (__m128i *)v16, a1 + 1128, (__m128i *)v13, 0);
  v5 = 0LL;
  if ( *(_QWORD *)a3 )
    v5 = *(_QWORD *)(a3 + 8);
  v6 = *(_OWORD *)v16;
  Src = v5;
  v13[0] = (__int64)L"Min";
  v12[0] = (__int64)L"Min";
  v13[1] = 3LL;
  v12[1] = 3LL;
  *(_OWORD *)v14 = *(_OWORD *)v16;
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v15, 0, (__int64)v14, (char **)v12, 0xF6u, 8u, (char *)&Src);
  Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( Src && v17 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      a1,
      &v15,
      (__int64)v16,
      (__m128i *)v14,
      &Src);
    v6 = *(_OWORD *)v16;
  }
  Src = *(_QWORD *)(a3 + 16);
  v12[1] = 3LL;
  v12[0] = (__int64)L"Max";
  v13[0] = (__int64)L"Max";
  v13[1] = 3LL;
  *(_OWORD *)v14 = v6;
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v15, 0, (__int64)v14, (char **)v13, 0xF6u, 8u, (char *)&Src);
  Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  if ( Src && v17 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      a1,
      &v15,
      (__int64)v16,
      (__m128i *)v14,
      &Src);
    v6 = *(_OWORD *)v16;
  }
  v7 = *(double *)(a3 + 24);
  v12[0] = (__int64)L"Mean";
  v13[0] = (__int64)L"Mean";
  v12[1] = 4LL;
  v13[1] = 4LL;
  *(_OWORD *)v14 = v6;
  *(float *)&Src = v7;
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v15, 0, (__int64)v14, (char **)v13, 0xF8u, 4u, (char *)&Src);
  Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
  if ( Src && v17 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      a1,
      &v15,
      (__int64)v16,
      (__m128i *)v14,
      &Src);
    v6 = *(_OWORD *)v16;
  }
  Variance = Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::GetVariance(a3);
  v9 = sqrt(Variance);
  v12[1] = 2LL;
  v13[1] = 2LL;
  v12[0] = (__int64)L"Sd";
  v10 = v9;
  v13[0] = (__int64)L"Sd";
  *(_OWORD *)v14 = v6;
  *(float *)&Src = v10;
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v15, 0, (__int64)v14, (char **)v13, 0xF8u, 4u, (char *)&Src);
  Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
  if ( Src && v17 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v12;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      a1,
      &v15,
      (__int64)v16,
      (__m128i *)v14,
      &Src);
    v6 = *(_OWORD *)v16;
  }
  Src = *(_QWORD *)a3;
  v12[1] = 5LL;
  v12[0] = (__int64)L"Count";
  v13[0] = (__int64)L"Count";
  v13[1] = 5LL;
  *(_OWORD *)v14 = v6;
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v15, 0, (__int64)v14, (char **)v13, 0xF6u, 8u, (char *)&Src);
  result = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
  Src = result;
  if ( result && v17 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v12;
    result = (__int64)Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
                        a1,
                        &v15,
                        (__int64)v16,
                        (__m128i *)v14,
                        &Src);
  }
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = -1LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  return result;
}

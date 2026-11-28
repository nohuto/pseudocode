/*
 * XREFs of ?AddDistroInfoSyntheticField@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$SimpleDistroInfo@_K@23@@Z @ 0x1801A5A34
 * Callers:
 *     ?LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C173C (-LogThreadCycleStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180063340 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?GetVariance@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAANXZ @ 0x1801EF970 (-GetVariance@-$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAANXZ.c)
 *     sqrt @ 0x1801FF918 (sqrt.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UsageAnalyzer::AddDistroInfoSyntheticField(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  __int128 v7; // xmm6
  __int64 v8; // rsi
  double Variance; // xmm0_8
  float v10; // xmm1_4
  __int64 v11; // rsi
  __int64 result; // rax
  size_t Size; // [rsp+38h] [rbp-59h]
  size_t Sizea; // [rsp+38h] [rbp-59h]
  __int64 v15[2]; // [rsp+48h] [rbp-49h] BYREF
  int v16[4]; // [rsp+58h] [rbp-39h] BYREF
  __int128 v17; // [rsp+68h] [rbp-29h] BYREF
  int v18[4]; // [rsp+78h] [rbp-19h] BYREF
  int v19; // [rsp+90h] [rbp-1h]
  unsigned __int64 Src; // [rsp+F8h] [rbp+67h] BYREF

  *(_OWORD *)v15 = *a2;
  Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(a1, (__int64)v18, a1 + 1128, (__m128i *)v15, 0);
  v5 = 0LL;
  if ( *(_QWORD *)a3 )
    v5 = *(_QWORD *)(a3 + 8);
  Src = v5;
  v15[0] = (__int64)L"Min";
  v15[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Min");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    a1,
    (__m128i *)v18,
    (__m128i *)v15,
    (__int64)&Src);
  Src = *(_QWORD *)(a3 + 16);
  v15[0] = (__int64)L"Max";
  v15[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Max");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    a1,
    (__m128i *)v18,
    (__m128i *)v15,
    (__int64)&Src);
  *(float *)&Src = *(double *)(a3 + 24);
  v6 = std::_WChar_traits<wchar_t>::length((__int64)L"Mean");
  v7 = *(_OWORD *)v18;
  v8 = v6;
  v15[1] = v6;
  v15[0] = (__int64)L"Mean";
  LODWORD(Size) = 4;
  *(_OWORD *)v16 = *(_OWORD *)v18;
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v17, 0, (__int64)v16, (char **)v15, 0xF8u, Size, (char *)&Src);
  Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
  if ( Src && v19 )
  {
    v15[0] = (__int64)L"Mean";
    v15[1] = v8;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      a1,
      &v17,
      (__int64)v18,
      (__m128i *)v15,
      (char *)&Src);
    v7 = *(_OWORD *)v18;
  }
  Variance = Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::GetVariance(a3);
  v10 = sqrt(Variance);
  *(float *)&Src = v10;
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"Sd");
  v15[1] = v11;
  v15[0] = (__int64)L"Sd";
  LODWORD(Sizea) = 4;
  *(_OWORD *)v16 = v7;
  JsonBuilder::AddValue((signed __int64 *)(a1 + 16), &v17, 0, (__int64)v16, (char **)v15, 0xF8u, Sizea, (char *)&Src);
  Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(6u, 0, 0);
  if ( Src && v19 )
  {
    v15[0] = (__int64)L"Sd";
    v15[1] = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      a1,
      &v17,
      (__int64)v18,
      (__m128i *)v15,
      (char *)&Src);
  }
  Src = *(_QWORD *)a3;
  v15[0] = (__int64)L"Count";
  v15[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Count");
  result = Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
             a1,
             (__m128i *)v18,
             (__m128i *)v15,
             (__int64)&Src);
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = -1LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  return result;
}

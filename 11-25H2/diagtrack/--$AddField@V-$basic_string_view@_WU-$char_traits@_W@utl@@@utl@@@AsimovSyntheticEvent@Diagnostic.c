/*
 * XREFs of ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801D3408
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800F51F4 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D01F4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  __m128i v4; // xmm0
  _OWORD *result; // rax
  int v9; // r10d
  char *v10[2]; // [rsp+30h] [rbp-38h] BYREF
  int v11[4]; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+50h] [rbp-18h] BYREF
  _OWORD *v13; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a3;
  v10[0] = (char *)a3->m128i_i64[0];
  v10[1] = (char *)_mm_srli_si128(v4, 8).m128i_u64[0];
  *(_OWORD *)v11 = *(_OWORD *)a2;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v12,
    (DWORD **)(a1 + 16),
    (__int64)a3,
    (__int64)v11,
    v10,
    a4);
  result = (_OWORD *)Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  v13 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v9 )
    {
      *(__m128i *)v11 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               &v12,
               a2,
               (__m128i *)v11,
               &v13);
    }
  }
  return result;
}

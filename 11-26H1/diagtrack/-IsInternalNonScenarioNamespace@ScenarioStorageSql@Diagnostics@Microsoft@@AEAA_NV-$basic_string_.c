/*
 * XREFs of ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018BEF8
 * Callers:
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18018BBE0 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  unsigned __int64 v4; // xmm0_8
  __int64 v5; // r8
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // xmm0_8
  __int64 v9; // r8
  unsigned __int64 v10; // xmm0_8

  v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v5 = 9LL;
  if ( v4 <= 9 )
    v5 = v4;
  if ( (unsigned int)_o__wcsnicmp(
                       a2->m128i_i64[0],
                       Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner,
                       v5)
    || (_DWORD)v4 != 9 )
  {
    return 0;
  }
  v7 = (unsigned int)(v4 - 9 + 8);
  v8 = _mm_srli_si128(*a3, 8).m128i_u64[0];
  if ( v7 >= v8 )
    v7 = v8;
  if ( (unsigned int)_o__wcsnicmp(
                       a3->m128i_i64[0],
                       Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature,
                       v7)
    || (_DWORD)v8 != 8 )
  {
    v9 = 13LL;
    v10 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    if ( v10 <= 0xD )
      v9 = v10;
    if ( !(unsigned int)_o__wcsnicmp(
                          a3->m128i_i64[0],
                          Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature,
                          v9) )
      return (_DWORD)v10 == 13;
    return 0;
  }
  return 1;
}

/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBU_GUID@@@Z @ 0x180064D28
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x180063B4C (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?GetScenarioStateMapEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AUScenarioStateMapEntry@23@AEBU_GUID@@@Z @ 0x180064C80 (-GetScenarioStateMapEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA-AUScenarioStateMapEntry@2.c)
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008FD78 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x180112248 (-Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008FE40 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = 0LL;
  v11 = 0LL;
  SpookyHash::Hash128(a3, 0x10uLL, &v11, &v12);
  v6 = a1[3];
  v7 = *(_QWORD **)(v6 + 16 * (v11 & a1[6]) + 8);
  if ( v7 == (_QWORD *)a1[1] )
  {
LABEL_8:
    v7 = 0LL;
  }
  else
  {
    v8 = *(_QWORD **)(v6 + 16 * (v11 & a1[6]));
    while ( 1 )
    {
      v9 = *a3 - v7[2];
      if ( *a3 == v7[2] )
        v9 = a3[1] - v7[3];
      if ( !v9 )
        break;
      if ( v7 == v8 )
        goto LABEL_8;
      v7 = (_QWORD *)v7[1];
    }
  }
  if ( !v7 )
    v7 = (_QWORD *)a1[1];
  *a2 = v7;
  return a2;
}

/*
 * XREFs of ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180087870
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ @ 0x18001F36C (-IsAzureHostMode@LifetimeManager@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@@Z @ 0x180023570 (-FlushParsedObjectsToDb@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAX_KAEBV-$map@UScenarioDbL.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180023724 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800237C8 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x180023C14 (-WriteScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x18002450C (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$_Erase_tree_and_orphan@V?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x180025A1C (--$_Erase_tree_and_orphan@V-$allocator@U-$_Tree_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnosti.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18005137C (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@$$QEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@5@@Z @ 0x18008844C (-AddOrMerge@ForwarderMap@Diagnostics@Microsoft@@QEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_si.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z @ 0x1800885B4 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@_N@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregationManager@23@XZ @ 0x1800C96D4 (-GetSyntheticAggregationManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSyntheticAggregat.c)
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E1030 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800F0398 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800F040C (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x1800F41D0 (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F6C94 (-Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800FE6A0 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015D6BC (--1ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801876F8 (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18018C1CC (-DeleteExpiredScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAE.c)
 *     ?AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801979B0 (-AddScenarioRemovedEventToBuffer@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXAEBU_GU.c)
 *     ??$_Copy@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAAXAEBV01@@Z @ 0x18019EFB0 (--$_Copy@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$a_ea_18019EFB0.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019F5F0 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x1801A1F70 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_tra_ea_1801A1F70.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801A2120 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_1801A2120.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??4?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801EC570 (--4-$_Hash@V-$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$set@U_GUID@@ULessGuid@@V-$a.c)
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801FBBC8 (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??$_Reallocate@$00@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXAEA_K@Z @ 0x1802AC938 (--$_Reallocate@$00@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$alloc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios(
        Microsoft::Diagnostics::ScenarioManager *this,
        char *a2,
        __int64 a3)
{
  int v5; // r15d
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // rax
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v14; // rcx
  const struct _GUID *v15; // rdi
  const struct _GUID *i; // rbx
  struct Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // rax
  char *v18; // rbx
  const struct Microsoft::Diagnostics::ETWTriggerDef ***v19; // rdi
  const struct Microsoft::Diagnostics::ETWTriggerDef ***v20; // r14
  std::_Ref_count_base *v21; // rcx
  char *v22; // r15
  _QWORD *v23; // rbx
  __int64 v24; // rdx
  const struct Microsoft::Diagnostics::ETWTriggerDef **v25; // rax
  char *v26; // rcx
  const struct Microsoft::Diagnostics::ETWTriggerDef **v27; // rdi
  const struct Microsoft::Diagnostics::ETWTriggerDef **v28; // r14
  int v29; // r15d
  const struct Microsoft::Diagnostics::ETWTriggerDef *v30; // rsi
  _DWORD *v31; // rbx
  Microsoft::Diagnostics::SyntheticAggregationManager *SyntheticAggregationManager; // rcx
  Microsoft::Diagnostics::SyntheticAggregationManager *v33; // rax
  std::_Ref_count_base *v34; // rax
  std::_Ref_count_base *v35; // rcx
  __int64 v36; // r15
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // r8
  const char *v41; // r9
  unsigned __int64 NamespaceHash; // rax
  __int64 v43; // rcx
  const char *v44; // r9
  const char *v45; // r9
  __int64 result; // rax
  int *v47; // rax
  _QWORD *v48; // rdx
  _QWORD *v49; // rdx
  _QWORD *v50; // rdx
  _QWORD *v51; // rdx
  size_t Size; // [rsp+30h] [rbp-8B8h]
  _BYTE v53[16]; // [rsp+40h] [rbp-8A8h] BYREF
  __int128 v54; // [rsp+50h] [rbp-898h] BYREF
  __int64 v55[2]; // [rsp+60h] [rbp-888h] BYREF
  __int128 v56; // [rsp+70h] [rbp-878h] BYREF
  _DWORD *v57; // [rsp+80h] [rbp-868h]
  std::_Ref_count_base *v58[2]; // [rsp+90h] [rbp-858h] BYREF
  int v59[4]; // [rsp+A0h] [rbp-848h] BYREF
  __int64 *v60[2]; // [rsp+B0h] [rbp-838h] BYREF
  _Mtx_t v61; // [rsp+C0h] [rbp-828h] BYREF
  char v62; // [rsp+C8h] [rbp-820h]
  _BYTE v63[64]; // [rsp+D0h] [rbp-818h] BYREF
  char v64; // [rsp+110h] [rbp-7D8h]
  char v65[8]; // [rsp+120h] [rbp-7C8h] BYREF
  const struct _GUID *v66; // [rsp+128h] [rbp-7C0h]
  char v67[64]; // [rsp+160h] [rbp-788h] BYREF
  char v68[64]; // [rsp+1A0h] [rbp-748h] BYREF
  char v69[64]; // [rsp+1E0h] [rbp-708h] BYREF
  __int128 v70; // [rsp+220h] [rbp-6C8h] BYREF
  __int64 v71; // [rsp+230h] [rbp-6B8h]
  char v72[80]; // [rsp+238h] [rbp-6B0h] BYREF
  std::_Ref_count_base *v73; // [rsp+288h] [rbp-660h] BYREF
  __int64 v74; // [rsp+290h] [rbp-658h]
  int v75[4]; // [rsp+2A0h] [rbp-648h] BYREF
  std::_Ref_count_base *v76; // [rsp+2B0h] [rbp-638h]
  unsigned __int64 v77; // [rsp+2B8h] [rbp-630h]
  int *v78; // [rsp+2D8h] [rbp-610h]
  WCHAR v79[16]; // [rsp+2E0h] [rbp-608h] BYREF
  _QWORD v80[7]; // [rsp+300h] [rbp-5E8h] BYREF
  _QWORD *v81; // [rsp+338h] [rbp-5B0h]
  _QWORD v82[7]; // [rsp+340h] [rbp-5A8h] BYREF
  _QWORD *v83; // [rsp+378h] [rbp-570h]
  _QWORD v84[7]; // [rsp+380h] [rbp-568h] BYREF
  _QWORD *v85; // [rsp+3B8h] [rbp-530h]
  _QWORD v86[7]; // [rsp+3C0h] [rbp-528h] BYREF
  _QWORD *v87; // [rsp+3F8h] [rbp-4F0h]
  int v88[4]; // [rsp+400h] [rbp-4E8h] BYREF
  signed __int64 v89[85]; // [rsp+410h] [rbp-4D8h] BYREF
  char v90; // [rsp+6B9h] [rbp-22Fh]
  char v91[120]; // [rsp+7A0h] [rbp-148h] BYREF
  char v92[80]; // [rsp+818h] [rbp-D0h] BYREF
  int v93[4]; // [rsp+868h] [rbp-80h] BYREF
  int v94; // [rsp+880h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+8E8h] [rbp+0h]
  __int64 v96; // [rsp+900h] [rbp+18h] BYREF

  v96 = a3;
  v5 = 0;
  LODWORD(v57) = 0;
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v61, (__int64)this + 144);
    Microsoft::Diagnostics::ScenarioStorageState::ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v65);
    Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v65);
    Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, v53, 0LL);
    v54 = *(_OWORD *)&off_1803917D0;
    *((_BYTE *)this + 621) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v54);
    v54 = *(_OWORD *)&off_1803917C0;
    if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v54) )
    {
      *(_OWORD *)v75 = 0LL;
      v76 = 0LL;
      v77 = 0LL;
      std::wstring::_Construct<1,wchar_t *>(v75, L"%DiagtrackStorageRoot%\\DownloadedScenarios", 42LL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v75, 1, 0LL);
      v64 = 0;
      v80[0] = off_1803917E0;
      v80[1] = v53;
      v80[2] = this;
      v80[3] = v65;
      v81 = v80;
      v47 = v75;
      if ( v77 > 7 )
        v47 = *(int **)v75;
      v58[0] = (std::_Ref_count_base *)v47;
      v58[1] = v76;
      v54 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v56 = *(_OWORD *)v58;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v56, &v54, (__int64)v80, (__int64)v63);
      if ( v81 )
      {
        v48 = v80;
        LOBYTE(v48) = v81 != v80;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v81 + 32LL))(v81, v48);
      }
      std::wstring::_Tidy_deallocate(v75);
    }
    if ( (v53[0] & 0x10) != 0 )
    {
      if ( Microsoft::Diagnostics::LifetimeManager::IsAzureHostMode() )
      {
        std::wstring::wstring(v75, &off_1803AB770);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v75, 1, 0LL);
        v64 = 0;
        v86[0] = off_1803A4180;
        v86[1] = this;
        v86[2] = v65;
        v87 = v86;
        v54 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
        v56 = *(_OWORD *)std::wstring::operator std::wstring_view(v75, v59);
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v56, &v54, (__int64)v86, (__int64)v63);
        if ( v87 )
        {
          v49 = v86;
          LOBYTE(v49) = v87 != v86;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v87 + 32LL))(v87, v49);
        }
        std::wstring::_Tidy_deallocate(v75);
      }
      std::wstring::wstring(v79, &off_180390810);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v79, 1, 0LL);
      v64 = 0;
      v82[0] = off_1803A41B0;
      v82[1] = &v96;
      v82[2] = this;
      v82[3] = v65;
      v83 = v82;
      v54 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
      v56 = *(_OWORD *)std::wstring::operator std::wstring_view(v79, v59);
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v56, &v54, (__int64)v82, (__int64)v63);
      if ( v83 )
      {
        v50 = v82;
        LOBYTE(v50) = v83 != v82;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v83 + 32LL))(v83, v50);
      }
      v54 = *(_OWORD *)&off_1803AB720;
      if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v54) )
      {
        if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 268435976LL) )
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            &dword_1804793B8,
            &unk_180413B8F);
      }
      else
      {
        std::wstring::wstring(v75, &off_1803AB730);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v75, 1, 0LL);
        v64 = 0;
        v84[0] = off_1803A4150;
        v84[1] = &v96;
        v84[2] = this;
        v84[3] = v65;
        v85 = v84;
        v54 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
        v56 = *(_OWORD *)std::wstring::operator std::wstring_view(v75, v59);
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v56, &v54, (__int64)v84, (__int64)v63);
        if ( v85 )
        {
          v51 = v84;
          LOBYTE(v51) = v85 != v84;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v85 + 32LL))(v85, v51);
        }
        std::wstring::_Tidy_deallocate(v75);
      }
      std::wstring::_Tidy_deallocate(v79);
    }
    else if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 268451848LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        &dword_1804793B8,
        &unk_180413B4F);
    }
    ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v6,
                              v7,
                              v8);
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *))(*(_QWORD *)ScenarioObjectStorage
                                                                                    + 136LL))(ScenarioObjectStorage);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 80) + 48LL))(*((_QWORD *)this + 80));
    ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v10,
                            v11,
                            v12);
    Microsoft::Diagnostics::ScenarioObjectCache::Clean(ScenarioObjectCache);
    Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies(
      this,
      (struct Microsoft::Diagnostics::ScenarioStorageState *)v65);
    v14 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)*((_QWORD *)this + 81);
    if ( v14 != *((Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)this + 82) )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(v14);
      *((_QWORD *)this + 82) = *((_QWORD *)this + 81);
    }
    Microsoft::Diagnostics::ScenarioManager::WriteScenarioParseResults((struct Microsoft::Diagnostics::ScenarioStorageState *)v65);
    if ( !*((_BYTE *)this + 620) )
    {
      v15 = v66;
      for ( i = *(const struct _GUID **)&v66->Data1; i != v15; i = *(const struct _GUID **)&i->Data1 )
      {
        SyntheticAggregationManager = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(SyntheticAggregationManager) )
        {
          v33 = Microsoft::Diagnostics::LifetimeManager::GetSyntheticAggregationManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::SyntheticAggregationManager::AddScenarioRemovedEventToBuffer(v33, i + 1);
        }
        else
        {
          v34 = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"ScenarioRemoved_0");
          v58[0] = v35;
          v58[1] = v34;
          *(_OWORD *)v55 = *(_OWORD *)v58;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v88,
            v55,
            0x1000000LL,
            0x800000000000LL,
            0,
            0,
            0,
            1);
          LODWORD(v57) = v5 | 1;
          v90 |= 0x10u;
          v36 = std::_WChar_traits<wchar_t>::length(L"ScenarioId");
          *(_QWORD *)&v56 = v37;
          *((_QWORD *)&v56 + 1) = v36;
          *(_OWORD *)v55 = v56;
          *(_OWORD *)v59 = *(_OWORD *)v93;
          LODWORD(Size) = 16;
          JsonBuilder::AddValue(v89, v79, 0, (__int64)v59, (char **)v55, 0xFBu, Size, (char *)&i[1]);
          *(_QWORD *)&v54 = L"ScenarioId";
          *((_QWORD *)&v54 + 1) = v36;
          v55[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
          if ( v55[0] && v94 )
          {
            *(_OWORD *)v59 = v54;
            Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
              (__int64)v88,
              v75,
              (__int64)v93,
              (__m128i *)v59,
              (char *)v55);
          }
          LODWORD(v55[0]) = 0;
          v38 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v88,
                  0);
          if ( v38 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6A4,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
              (const char *)(unsigned int)v38);
          std::wstring::_Tidy_deallocate(v92);
          Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v91);
          Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v88);
          v5 = (int)v57;
        }
      }
    }
    (*(void (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 80) + 16LL))(*((_QWORD *)this + 80), v67, v65);
    ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    *(_QWORD *)v75 = off_180391790;
    *(_QWORD *)&v75[2] = this;
    v78 = v75;
    Microsoft::Diagnostics::ScenarioCounterStorage::DeleteExpiredScenarios(ScenarioCounterStorage, v75);
    v18 = (char *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
        + 104;
    if ( a2 != v18 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear(a2);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Copy<0>(
        a2,
        v18);
    }
    v19 = (const struct Microsoft::Diagnostics::ETWTriggerDef ***)((char *)this + 400);
    v20 = (const struct Microsoft::Diagnostics::ETWTriggerDef ***)((char *)this + 408);
    if ( (__int128 *)((char *)this + 400) != &v70 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((char *)this + 400);
      *v19 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)v70;
      *v20 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)&v70 + 1);
      *((_QWORD *)this + 52) = v71;
      v70 = 0LL;
      v71 = 0LL;
    }
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::operator=(
      (char *)this + 272,
      v68);
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ITriggerDef const *,std::set<_GUID,LessGuid,std::allocator<_GUID>>,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ITriggerDef const * const,std::set<_GUID,LessGuid,std::allocator<_GUID>>>>,0>>::operator=(
      (char *)this + 336,
      v69);
    v22 = (char *)this + 424;
    if ( (std::_Ref_count_base **)((char *)this + 424) != &v73 )
    {
      v23 = *(_QWORD **)v22;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>,void *>>>(
        (char *)this + 424,
        (char *)this + 424,
        *(_QWORD *)(*(_QWORD *)v22 + 8LL));
      v23[1] = v23;
      *v23 = v23;
      v23[2] = v23;
      *((_QWORD *)this + 54) = 0LL;
      v21 = *(std::_Ref_count_base **)v22;
      *(_QWORD *)v22 = v73;
      v73 = v21;
      v24 = *((_QWORD *)this + 54);
      *((_QWORD *)this + 54) = v74;
      v74 = v24;
    }
    v25 = *v20;
    if ( *v20 != *((const struct Microsoft::Diagnostics::ETWTriggerDef ***)this + 52) )
    {
      v26 = (char *)this + 400;
      if ( *v19 == v25 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy(v26);
      }
      else
      {
        v55[0] = ((char *)v25 - (char *)*v19) >> 4;
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Reallocate<1>(v26, v55);
      }
    }
    v27 = (const struct Microsoft::Diagnostics::ETWTriggerDef **)*((_QWORD *)this + 50);
    v28 = *v20;
    v29 = (int)v57;
    while ( v27 != v28 )
    {
      v30 = *v27;
      if ( !*((_BYTE *)*v27 + 48) )
      {
        v31 = operator new(0xA0uLL);
        v57 = v31;
        v31[2] = 1;
        v31[3] = 1;
        *(_QWORD *)v31 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
        Microsoft::Diagnostics::ETWForwarder::ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)(v31 + 4), v30, 0);
        v29 |= 2u;
        v58[0] = (std::_Ref_count_base *)(v31 + 4);
        v58[1] = (std::_Ref_count_base *)v31;
        *(_OWORD *)v75 = 0LL;
        Microsoft::Diagnostics::ForwarderMap::AddOrMerge(a2, v55, v58);
        v21 = v58[1];
        if ( v58[1] )
          std::_Ref_count_base::_Decref(v58[1]);
      }
      v27 += 2;
    }
    Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles(v21, v60, v72);
    Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v39,
      v40,
      v41);
    *(_OWORD *)v59 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
    v54 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
    NamespaceHash = Microsoft::Diagnostics::ScenarioStorageSql::GetNamespaceHash((__int64)&v54, (__int64)v59);
    Microsoft::Diagnostics::ScenarioObjectCache::FlushParsedObjectsToDb(v43, NamespaceHash, v60, v44);
    std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>>::_Erase_tree_and_orphan<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>,void *>>>(
      (__int64)v60,
      (__int64)v60,
      *((__int64 **)v60[0] + 1));
    std::_Deallocate<16>(v60[0], 64LL);
    Microsoft::Diagnostics::ScenarioStorageState::~ScenarioStorageState((Microsoft::Diagnostics::ScenarioStorageState *)v65);
    if ( v62 )
      _Mtx_unlock(v61);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6D3,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v45);
  }
  return result;
}

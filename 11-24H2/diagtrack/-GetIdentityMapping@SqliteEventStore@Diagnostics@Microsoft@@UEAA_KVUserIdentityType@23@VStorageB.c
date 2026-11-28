/*
 * XREFs of ?GetIdentityMapping@SqliteEventStore@Diagnostics@Microsoft@@UEAA_KVUserIdentityType@23@VStorageBufferType@23@VTriggerPersistence@23@VTriggerLatency@23@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1800BDF70
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD118 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800BC6DC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800BC6DC.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAXXZ @ 0x1800BC824 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VA.c)
 *     ?GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800F4A3C (-GetLuidAsULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$_Try_emplace@AEBVStorageBufferType@Diagnostics@Microsoft@@$$V@?$map@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@_N@1@AEBVStorageBufferType@Diagnostics@Microsoft@@@Z @ 0x1800F4A7C (--$_Try_emplace@AEBVStorageBufferType@Diagnostics@Microsoft@@$$V@-$map@VStorageBufferType@Diagno.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@$$QEAU?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@1@@Z @ 0x18017C978 (--$_Emplace@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$pair@_KVUserIdentityType@Dia.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18018EC88 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBVStorageBufferType@Diagnostics@Micro.c)
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$pair@_KVUserIdentityType@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801E8EF4 (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_trai.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180313490 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBVStorageBufferType@Diagnostics@Microsoft@@@1@V-$.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::GetIdentityMapping(
        __int64 a1,
        int a2,
        unsigned __int8 a3,
        char a4,
        char a5,
        __int128 *a6)
{
  struct _Mtx_internal_imp_t *v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rdi
  __int64 inserted; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  unsigned __int64 LuidAsULL; // rax
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned int v23; // [rsp+20h] [rbp-79h]
  __int128 v24; // [rsp+30h] [rbp-69h] BYREF
  __int128 v25; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-39h] BYREF
  int v27; // [rsp+68h] [rbp-31h]
  __int64 v28; // [rsp+70h] [rbp-29h]
  _BYTE v29[16]; // [rsp+78h] [rbp-21h] BYREF
  char v30[16]; // [rsp+88h] [rbp-11h] BYREF
  char v31[16]; // [rsp+98h] [rbp-1h] BYREF
  char v32[56]; // [rsp+A8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+4Fh]
  char *v34; // [rsp+F0h] [rbp+57h] BYREF
  unsigned __int8 v35; // [rsp+100h] [rbp+67h] BYREF

  v10 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v28 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v11 = *(_QWORD *)(a1 + 56);
  v35 = a3;
  if ( a5 )
  {
    if ( a5 == 1 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::_Try_emplace<Microsoft::Diagnostics::StorageBufferType const &,>(
                                     v11 + 16,
                                     v31,
                                     &v35)
                      + 40LL)
          + 336LL;
      goto LABEL_10;
    }
    if ( a5 == 2 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::_Try_emplace<Microsoft::Diagnostics::StorageBufferType const &,>(
                                     v11 + 16,
                                     v32,
                                     &v35)
                      + 40LL)
          + 504LL;
      goto LABEL_10;
    }
LABEL_25:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x8000FFFFLL,
      v23);
  }
  if ( a4 )
  {
    if ( a4 == 1 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)std::map<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>::_Try_emplace<Microsoft::Diagnostics::StorageBufferType const &,>(
                                     v11 + 16,
                                     v30,
                                     &v35)
                      + 40LL)
          + 168LL;
      goto LABEL_10;
    }
    goto LABEL_25;
  }
  v12 = (_QWORD *)(v11 + 16);
  inserted = *(_QWORD *)(v11 + 16);
  v14 = *(_QWORD *)(inserted + 8);
  v24 = (unsigned __int64)v14;
  while ( !*(_BYTE *)(v14 + 25) )
  {
    *(_QWORD *)&v24 = v14;
    if ( *(_BYTE *)(v14 + 32) < a3 )
    {
      DWORD2(v24) = 0;
      v14 = *(_QWORD *)(v14 + 16);
    }
    else
    {
      DWORD2(v24) = 1;
      inserted = v14;
      v14 = *(_QWORD *)v14;
    }
  }
  if ( *(_BYTE *)(inserted + 25) || a3 < *(_BYTE *)(inserted + 32) )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::_Check_grow_by_1((__int64)v12);
    v34 = (char *)&v35;
    v21 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>,void *>>>(
            (unsigned int)v29,
            (_DWORD)v12,
            *v12,
            v20,
            (__int64)&v34);
    v22 = *(_QWORD *)(v21 + 8);
    *(_QWORD *)(v21 + 8) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>,void *>>>(v29);
    v25 = v24;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>>::_Insert_node(
                 v12,
                 (__int64)&v25,
                 v22);
  }
  v15 = *(_QWORD *)(inserted + 40);
LABEL_10:
  v25 = *a6;
  v16 = v15 + 48;
  std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::find<std::string_view,std::less<void>,0>(
    v15 + 48,
    &a6,
    &v25);
  if ( a6 == *(__int128 **)(v15 + 48) )
  {
    if ( a2 == 4 )
      *(_BYTE *)(v15 + 40) = 1;
    LuidAsULL = Microsoft::Diagnostics::Utils::Os::GetLuidAsULL();
    v17 = LuidAsULL;
    if ( !LuidAsULL )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x13A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
        (const char *)0xD,
        v23);
    v26 = LuidAsULL;
    v27 = a2;
    std::_Tree<std::_Tmap_traits<std::string,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>,std::less<void>,std::allocator<std::pair<std::string const,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>>,0>>::_Emplace<std::string_view &,std::pair<unsigned __int64,Microsoft::Diagnostics::UserIdentityType>>(
      v16,
      &v24,
      &v25,
      &v26);
  }
  else
  {
    v17 = *((_QWORD *)a6 + 8);
  }
  _Mtx_unlock(v10);
  return v17;
}

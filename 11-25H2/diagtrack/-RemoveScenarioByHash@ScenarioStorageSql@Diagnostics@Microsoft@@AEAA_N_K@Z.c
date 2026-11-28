/*
 * XREFs of ?RemoveScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180136EA0
 * Callers:
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180136BB0 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180282D30 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@4@Z @ 0x180009018 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@D@@U2@@-$_tlgWriteTem.c)
 *     ??1?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180081110 (--1-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AACE0 (-LoadScenarioByHash@ScenarioStorageSql@Diagnostics@Microsoft@@AEAAJ_KAEAV-$shared_ptr@$$CBVIScen.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x1800ACFD0 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180154514 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180235BBC (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::ScenarioStorageSql::RemoveScenarioByHash(
        Microsoft::Diagnostics::ScenarioStorageSql *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdi
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v6; // rsi
  const char *v7; // r9
  int ScenarioByHash; // eax
  std::_Ref_count_base *v9; // r15
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  Microsoft::Diagnostics::ScenarioStorageSql **v13; // r14
  Microsoft::Diagnostics::ScenarioStorageSql *i; // rbx
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  const char *v19; // r9
  int v21; // [rsp+20h] [rbp-C8h]
  std::_Ref_count_base *v22[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-98h] BYREF
  __int64 v24; // [rsp+58h] [rbp-90h] BYREF
  struct Microsoft::Diagnostics::IScenarioObjectStorage *v25; // [rsp+60h] [rbp-88h]
  Microsoft::Diagnostics::ScenarioStorageSql **v26; // [rsp+68h] [rbp-80h]
  char v27[8]; // [rsp+70h] [rbp-78h] BYREF
  Microsoft::Diagnostics::ScenarioStorageSql **v28; // [rsp+78h] [rbp-70h]
  __int64 v29; // [rsp+80h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  Microsoft::Diagnostics::ScenarioStorageSql *v31; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v32; // [rsp+F8h] [rbp+10h]
  __int64 v33; // [rsp+100h] [rbp+18h] BYREF
  const wchar_t *v34; // [rsp+108h] [rbp+20h] BYREF

  v32 = a2;
  v31 = this;
  v4 = a2;
  ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            a2,
                            a3,
                            a4);
  try
  {
    v6 = ScenarioObjectStorage;
    v25 = ScenarioObjectStorage;
    if ( !(*(unsigned __int8 (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *))(*(_QWORD *)ScenarioObjectStorage + 112LL))(ScenarioObjectStorage) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1CB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        v7);
    *(_OWORD *)v22 = 0LL;
    ScenarioByHash = Microsoft::Diagnostics::ScenarioStorageSql::LoadScenarioByHash((__int64)retaddr, v4, v22);
    if ( ScenarioByHash < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1CF,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
        (const char *)(unsigned int)ScenarioByHash,
        v21);
    v9 = v22[0];
    (*(void (__fastcall **)(std::_Ref_count_base *, char *))(*(_QWORD *)v22[0] + 256LL))(v22[0], v27);
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 8LL) )
    {
      v31 = (Microsoft::Diagnostics::ScenarioStorageSql *)v4;
      v33 = v29;
      v34 = (const wchar_t *)(*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v9 + 72LL))(v9);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v10,
        (unsigned int)&unk_1804039A2,
        v11,
        v12,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v31);
    }
    v13 = v28;
    v26 = v28;
    for ( i = *v28; ; i = *(Microsoft::Diagnostics::ScenarioStorageSql **)i )
    {
      v31 = i;
      if ( i == (Microsoft::Diagnostics::ScenarioStorageSql *)v13 )
        break;
      if ( (unsigned int)dword_1804643B0 > 4 && (qword_1804643C0 & 8) != 0 && (qword_1804643C8 & 8) == qword_1804643C8 )
      {
        v33 = *((_QWORD *)i + 3);
        v34 = (const wchar_t *)Microsoft::Diagnostics::ScenarioDbObjectType::_to_string((Microsoft::Diagnostics::ScenarioStorageSql *)((char *)i + 16));
        v23 = v4;
        v24 = (*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v9 + 72LL))(v9);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
          v16,
          (__int64)&unk_180403A09,
          v17,
          v18,
          &v24,
          (__int64)&v23,
          &v34,
          (__int64)&v33);
      }
      try
      {
        (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD, _QWORD))(*(_QWORD *)v6 + 136LL))(
          v6,
          *((unsigned __int16 *)i + 8),
          *((_QWORD *)i + 3));
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x1EC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
          v19);
        v4 = v32;
        v6 = v25;
        v9 = v22[0];
        i = v31;
        v13 = v26;
        continue;
      }
    }
    (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, __int64, __int64))(*(_QWORD *)v6 + 144LL))(
      v6,
      1LL,
      v4);
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::~_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>((__int64)v27);
    if ( v22[1] )
      std::_Ref_count_base::_Decref(v22[1]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1F2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
      v15);
  }
  return 1;
}

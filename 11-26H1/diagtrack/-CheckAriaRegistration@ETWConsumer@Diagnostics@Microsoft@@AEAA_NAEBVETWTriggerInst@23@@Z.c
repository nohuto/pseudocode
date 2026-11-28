/*
 * XREFs of ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x18011930C
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x1800023A0 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040250 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180119658 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_tr.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  char *v3; // rsi
  __int64 v4; // r14
  __int64 **TenantManager; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  __m128i v16; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v17; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+70h] [rbp-90h] BYREF
  int v20[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v21[228]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v22[120]; // [rsp+420h] [rbp+320h] BYREF
  _BYTE v23[80]; // [rsp+498h] [rbp+398h] BYREF
  int v24[4]; // [rsp+4E8h] [rbp+3E8h] BYREF
  int v25; // [rsp+500h] [rbp+400h]

  v3 = (char *)a2 + 336;
  if ( *((_QWORD *)a2 + 45) > 7uLL )
    v3 = (char *)*((_QWORD *)a2 + 42);
  v4 = *((_QWORD *)a2 + 44);
  if ( !v4 )
    return 1;
  if ( *((_BYTE *)a2 + 289) )
  {
    if ( *((_BYTE *)a2 + 290) != 3 )
      return 1;
    v17.m128i_i64[0] = 0LL;
    TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v16.m128i_i64[0] = (__int64)v3;
    v16.m128i_i64[1] = v4;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v16, &v17) < 0 )
      return 1;
    v16.m128i_i64[0] = (__int64)v3;
    v16.m128i_i64[1] = v4;
    if ( (unsigned __int8)Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v17.m128i_i64[0], &v16) )
      return 1;
  }
  else
  {
    _o_terminate(this);
    __debugbreak();
  }
  if ( (unsigned int)dword_1804793B8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
  {
    v13 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v18) + 8);
    v16.m128i_i64[0] = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v19);
    v16.m128i_i16[4] = 2 * v13;
    v17.m128i_i64[0] = (__int64)v3;
    v17.m128i_i16[4] = 2 * v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
      v16.m128i_i64[0],
      (__int64)&unk_18041DCEC,
      v14,
      v15,
      v17.m128i_i64,
      v16.m128i_i64);
  }
  v16.m128i_i64[0] = (__int64)L"ETWConsumer_DroppingUnregisteredIKeyEvent_0";
  v16.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ETWConsumer_DroppingUnregisteredIKeyEvent_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v20,
    (__int64)&v16,
    0x1000000LL,
    0x200000000000LL,
    0,
    0,
    0);
  v7 = std::_WChar_traits<wchar_t>::length((__int64)L"IKey");
  v16.m128i_i64[0] = (__int64)v3;
  v16.m128i_i64[1] = v4;
  v17.m128i_i64[0] = (__int64)L"IKey";
  v17.m128i_i64[1] = v7;
  v18 = *(_OWORD *)v24;
  Microsoft::Diagnostics::Utils::General::JsonBuilderPushBack(&v19, v21, (__int64)&v18, (char **)&v17, (char **)&v16);
  v17.m128i_i64[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
  if ( v17.m128i_i64[0] && v25 )
  {
    v16.m128i_i64[0] = (__int64)L"IKey";
    v16.m128i_i64[1] = v7;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v20,
      &v19,
      (__int64)v24,
      &v16,
      v17.m128i_i8);
  }
  v8 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v9 = (__int64)(v8 + 2);
  if ( v8[5] > 7uLL )
    v9 = v8[2];
  v16.m128i_i64[0] = v9;
  v16.m128i_i64[1] = v8[4];
  v17.m128i_i64[0] = (__int64)L"EventName";
  v17.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"EventName");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (__int64)v20,
    (__int128 *)v24,
    &v17,
    (__int128 *)v16.m128i_i8);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
    0);
  std::wstring::_Tidy_deallocate((__int64)v23);
  Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v22);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v20, v10, v11, v12);
  return 0;
}

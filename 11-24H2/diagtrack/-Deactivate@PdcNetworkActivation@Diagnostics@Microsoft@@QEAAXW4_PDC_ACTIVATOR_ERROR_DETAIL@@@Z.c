/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18012F328
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BAC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012F2F0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x180229510 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x1800060D8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U2@@-$_tlgWriteT.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800D00DC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAC08 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // r14
  int v5; // esi
  ULONGLONG v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16[2]; // [rsp+50h] [rbp-548h] BYREF
  int v17[4]; // [rsp+60h] [rbp-538h] BYREF
  int v18; // [rsp+70h] [rbp-528h] BYREF
  char v19[12]; // [rsp+74h] [rbp-524h] BYREF
  int v20[4]; // [rsp+80h] [rbp-518h] BYREF
  __int128 v21; // [rsp+90h] [rbp-508h] BYREF
  int v22; // [rsp+A0h] [rbp-4F8h] BYREF
  __int64 v23; // [rsp+A8h] [rbp-4F0h] BYREF
  ULONGLONG v24; // [rsp+B0h] [rbp-4E8h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-4E0h] BYREF
  int v26[4]; // [rsp+C0h] [rbp-4D8h] BYREF
  signed __int64 v27[114]; // [rsp+D0h] [rbp-4C8h] BYREF
  _BYTE v28[120]; // [rsp+460h] [rbp-138h] BYREF
  _BYTE v29[80]; // [rsp+4D8h] [rbp-C0h] BYREF
  int v30[4]; // [rsp+528h] [rbp-70h] BYREF
  int v31; // [rsp+540h] [rbp-58h]

  v4 = 0;
  v18 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 112));
  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) && *(_BYTE *)(a1 + 104) )
  {
    v5 = Pdcv2ActivationClientDeactivate();
    v18 = v5;
    v23 = *(_QWORD *)(a1 + 88);
    v6 = GetTickCount64() - *(_QWORD *)(a1 + 88);
    v24 = v6;
    v7 = *(_QWORD *)(a1 + 96);
    v25 = v7;
    if ( (unsigned int)dword_180466348 > 4
      && (qword_180466358 & 0x1200) != 0
      && (qword_180466360 & 0x1200) == qword_180466360 )
    {
      v22 = a2;
      *(_QWORD *)v20 = v7;
      *(_QWORD *)v17 = v6;
      *(_DWORD *)v19 = v5;
      v16[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 56);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v13,
        (__int64)&unk_1803FE207,
        v14,
        v15,
        (const WCHAR **)v16,
        (__int64)v19,
        (__int64)v17,
        (__int64)v20,
        (__int64)&v22);
    }
    *(_BYTE *)(a1 + 104) = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 1;
  }
  _Mtx_unlock((_Mtx_t)(a1 + 112));
  if ( v4 && (unsigned __int16)(qword_180475172 - 3) > 1u )
  {
    v16[0] = (__int64)L"PdcNetworkActivation_4";
    v16[1] = 22LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v26,
      (__int128 *)v16,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    *(_QWORD *)v17 = L"State";
    *(_QWORD *)&v17[2] = 5LL;
    v16[0] = (__int64)L"State";
    v16[1] = 5LL;
    *(_OWORD *)v20 = *(_OWORD *)v30;
    JsonImplementType<wchar_t *>::AddValue(&v21, (size_t)v27, 0, (__int64)v20, (char **)v16, (char *)L"Deactivate");
    v16[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
    if ( v16[0] && v31 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v26,
        &v21,
        (__int64)v30,
        (__m128i *)v17,
        v16);
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 56);
    v9 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)v17 = v8;
    *(_QWORD *)&v17[2] = v9;
    v16[0] = (__int64)L"Name";
    v16[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v26,
      (__int64)v30,
      (__m128i *)v16,
      (__int128 *)v17);
    *(_QWORD *)v17 = L"Start";
    *(_QWORD *)&v17[2] = 5LL;
    v16[0] = (__int64)L"Start";
    v16[1] = 5LL;
    *(_OWORD *)v20 = *(_OWORD *)v30;
    JsonBuilder::AddValue(v27, &v21, 0, (__int64)v20, (char **)v16, 0xF6u, 8u, (char *)&v23);
    v16[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v16[0] && v31 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v26,
        &v21,
        (__int64)v30,
        (__m128i *)v17,
        v16);
    *(_QWORD *)v17 = L"Duration";
    *(_QWORD *)&v17[2] = 8LL;
    v16[0] = (__int64)L"Duration";
    v16[1] = 8LL;
    *(_OWORD *)v20 = *(_OWORD *)v30;
    JsonBuilder::AddValue(v27, &v21, 0, (__int64)v20, (char **)v16, 0xF6u, 8u, (char *)&v24);
    v16[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v16[0] && v31 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v26,
        &v21,
        (__int64)v30,
        (__m128i *)v17,
        v16);
    *(_QWORD *)v17 = L"Renewals";
    *(_QWORD *)&v17[2] = 8LL;
    v16[0] = (__int64)L"Renewals";
    v16[1] = 8LL;
    *(_OWORD *)v20 = *(_OWORD *)v30;
    JsonBuilder::AddValue(v27, &v21, 0, (__int64)v20, (char **)v16, 0xF6u, 8u, (char *)&v25);
    v16[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
    if ( v16[0] && v31 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v26,
        &v21,
        (__int64)v30,
        (__m128i *)v17,
        v16);
    *(_DWORD *)v19 = a2;
    *(_QWORD *)v17 = L"Reason";
    *(_QWORD *)&v17[2] = 6LL;
    v16[0] = (__int64)L"Reason";
    v16[1] = 6LL;
    *(_OWORD *)v20 = *(_OWORD *)v30;
    JsonBuilder::AddValue(v27, &v21, 0, (__int64)v20, (char **)v16, 0xF7u, 4u, v19);
    v16[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v16[0] && v31 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v26,
        &v21,
        (__int64)v30,
        (__m128i *)v17,
        v16);
    *(_QWORD *)v17 = L"NtStatus";
    *(_QWORD *)&v17[2] = 8LL;
    v16[0] = (__int64)L"NtStatus";
    v16[1] = 8LL;
    *(_OWORD *)v20 = *(_OWORD *)v30;
    JsonBuilder::AddValue(v27, &v21, 0, (__int64)v20, (char **)v16, 0xF7u, 4u, (char *)&v18);
    v16[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( v16[0] )
    {
      if ( v31 )
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v26,
          &v21,
          (__int64)v30,
          (__m128i *)v17,
          v16);
    }
    v18 = 0;
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v28);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v26, v10, v11, v12);
  }
}

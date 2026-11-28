/*
 * XREFs of ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1801753E4
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B4B14 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x180271FA0 (-PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@54@Z @ 0x180006644 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U3@U2@@-$_tlgWriteT.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004018C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(__int64 a1, int a2)
{
  char v4; // si
  int v5; // esi
  __int64 v6; // rbx
  ULONGLONG v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  _QWORD *v17; // rax
  size_t Size; // [rsp+30h] [rbp-568h]
  size_t Sizea; // [rsp+30h] [rbp-568h]
  __m128i v20; // [rsp+50h] [rbp-548h] BYREF
  char v21[16]; // [rsp+60h] [rbp-538h] BYREF
  int v22[4]; // [rsp+70h] [rbp-528h] BYREF
  int Src; // [rsp+80h] [rbp-518h] BYREF
  int v24; // [rsp+84h] [rbp-514h] BYREF
  __int128 v25; // [rsp+88h] [rbp-510h] BYREF
  __int64 v26; // [rsp+98h] [rbp-500h] BYREF
  ULONGLONG v27; // [rsp+A0h] [rbp-4F8h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-4F0h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-4E8h] BYREF
  int v30[4]; // [rsp+C0h] [rbp-4D8h] BYREF
  int v31[228]; // [rsp+D0h] [rbp-4C8h] BYREF
  _BYTE v32[120]; // [rsp+460h] [rbp-138h] BYREF
  _BYTE v33[80]; // [rsp+4D8h] [rbp-C0h] BYREF
  int v34[4]; // [rsp+528h] [rbp-70h] BYREF
  int v35; // [rsp+540h] [rbp-58h]

  v4 = 0;
  *(_DWORD *)v21 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v20, a1 + 128);
  if ( *(_QWORD *)a1 && *(_QWORD *)(a1 + 8) && *(_BYTE *)(a1 + 120) )
  {
    v5 = Pdcv2ActivationClientDeactivate();
    *(_DWORD *)v21 = v5;
    v26 = *(_QWORD *)(a1 + 104);
    v6 = v26;
    v7 = GetTickCount64() - v6;
    v27 = v7;
    v9 = *(_QWORD *)(a1 + 112);
    v28 = v9;
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x1200) != 0
      && (qword_1804793D0 & 0x1200) == qword_1804793D0 )
    {
      v24 = a2;
      v29 = v9;
      *(_QWORD *)&v25 = v7;
      Src = v5;
      v17 = (_QWORD *)(a1 + 72);
      if ( *(_QWORD *)(a1 + 96) > 7uLL )
        v17 = (_QWORD *)*v17;
      *(_QWORD *)v22 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v8,
        (__int64)&unk_18040D5F4,
        v9,
        4608LL,
        (const wchar_t **)v22,
        (__int64)&Src,
        (__int64)&v25,
        (__int64)&v29,
        (__int64)&v24);
    }
    *(_BYTE *)(a1 + 120) = 0;
    *(_QWORD *)(a1 + 8) = 0LL;
    v4 = 1;
  }
  if ( v20.m128i_i8[8] )
    _Mtx_unlock((_Mtx_t)v20.m128i_i64[0]);
  if ( v4 && (unsigned __int16)(qword_180488482 - 3) > 1u )
  {
    v20.m128i_i64[0] = (__int64)L"PdcNetworkActivation_4";
    v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"PdcNetworkActivation_4");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v30,
      (__int64)&v20,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v10 = std::_WChar_traits<wchar_t>::length((__int64)L"State");
    v20.m128i_i64[0] = (__int64)L"State";
    v20.m128i_i64[1] = v10;
    *(_OWORD *)v22 = *(_OWORD *)v34;
    JsonImplementType<wchar_t *>::AddValue(&v25, (char **)v31, 0, (__int64)v22, (char **)&v20, (char *)L"Deactivate");
    *(_QWORD *)v22 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(1u, 0, 0);
    if ( *(_QWORD *)v22 && v35 )
    {
      v20.m128i_i64[0] = (__int64)L"State";
      v20.m128i_i64[1] = v10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v30,
        &v25,
        (__int64)v34,
        &v20,
        (char *)v22);
    }
    v11 = a1 + 72;
    if ( *(_QWORD *)(a1 + 96) > 7uLL )
      v11 = *(_QWORD *)(a1 + 72);
    v20.m128i_i64[0] = v11;
    v20.m128i_i64[1] = *(_QWORD *)(a1 + 88);
    *(_QWORD *)v22 = L"Name";
    *(_QWORD *)&v22[2] = std::_WChar_traits<wchar_t>::length((__int64)L"Name");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (__int64)v30,
      (__int128 *)v34,
      (__m128i *)v22,
      (__int128 *)v20.m128i_i8);
    v20.m128i_i64[0] = (__int64)L"Start";
    v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Start");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v30,
      (__m128i *)v34,
      &v20,
      (__int64)&v26);
    v20.m128i_i64[0] = (__int64)L"Duration";
    v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Duration");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v30,
      (__m128i *)v34,
      &v20,
      (__int64)&v27);
    v20.m128i_i64[0] = (__int64)L"Renewals";
    v20.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Renewals");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v30,
      (__m128i *)v34,
      &v20,
      (__int64)&v28);
    Src = a2;
    v12 = std::_WChar_traits<wchar_t>::length((__int64)L"Reason");
    v20.m128i_i64[0] = (__int64)L"Reason";
    v20.m128i_i64[1] = v12;
    *(_OWORD *)v22 = *(_OWORD *)v34;
    LODWORD(Size) = 4;
    JsonBuilder::AddValue((signed __int64 *)v31, &v25, 0, (__int64)v22, (char **)&v20, 0xF7u, Size, (char *)&Src);
    *(_QWORD *)v22 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( *(_QWORD *)v22 && v35 )
    {
      v20.m128i_i64[0] = (__int64)L"Reason";
      v20.m128i_i64[1] = v12;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v30,
        &v25,
        (__int64)v34,
        &v20,
        (char *)v22);
    }
    v13 = std::_WChar_traits<wchar_t>::length((__int64)L"NtStatus");
    v20.m128i_i64[0] = (__int64)L"NtStatus";
    v20.m128i_i64[1] = v13;
    *(_OWORD *)v22 = *(_OWORD *)v34;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue((signed __int64 *)v31, &v25, 0, (__int64)v22, (char **)&v20, 0xF7u, Sizea, v21);
    *(_QWORD *)v22 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(2u, 0, 0);
    if ( *(_QWORD *)v22 )
    {
      if ( v35 )
      {
        v20.m128i_i64[0] = (__int64)L"NtStatus";
        v20.m128i_i64[1] = v13;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v30,
          &v25,
          (__int64)v34,
          &v20,
          (char *)v22);
      }
    }
    *(_DWORD *)v21 = 0;
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v30,
      0);
    std::wstring::_Tidy_deallocate((__int64)v33);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v32);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v30, v14, v15, v16);
  }
}

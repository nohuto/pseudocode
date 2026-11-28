/*
 * XREFs of ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18009DAC0
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8718 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049F00 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180057CC8 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z @ 0x18007C660 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@U_String_co_ea_18007C660.c)
 *     ??$_Integral_to_string@_WJ@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@J@Z @ 0x1800878DC (--$_Integral_to_string@_WJ@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x18009D5D4 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009E0C0 (-UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV-$basic_string_view@_WU-$char_trait.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B9210 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D0214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x180181B90 (-IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180181DC8 (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180186AAC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::AsimovHttpClient *a2,
        struct Microsoft::Diagnostics::HeartBeat *a3,
        int a4)
{
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  _OWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  int Src[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v35; // [rsp+60h] [rbp-A0h] BYREF
  int v36[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h]
  __int128 v38; // [rsp+90h] [rbp-70h] BYREF
  __m128i v39; // [rsp+A0h] [rbp-60h]
  __int128 v40; // [rsp+B0h] [rbp-50h] BYREF
  __m128i v41; // [rsp+C0h] [rbp-40h]
  int v42[4]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v43; // [rsp+E0h] [rbp-20h]
  _QWORD v44[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  int v47[4]; // [rsp+110h] [rbp+10h] BYREF
  signed __int64 v48[114]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v49[120]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _BYTE v50[80]; // [rsp+528h] [rbp+428h] BYREF
  int v51[4]; // [rsp+578h] [rbp+478h] BYREF
  int v52; // [rsp+590h] [rbp+490h]
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+4F8h]

  Src[0] = a4;
  LODWORD(v34[0]) = 0;
  if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 4096LL) )
  {
    LODWORD(v34[0]) = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      (unsigned int)&unk_1803F8E32,
      v8,
      v9,
      (__int64)v34);
  }
  v34[0] = (__int64)L"AsimovUploader_VortexUploadNetworkError_0";
  v34[1] = 41LL;
  v35 = *(_OWORD *)v34;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v47,
    &v35,
    0x1000000LL,
    0x200000000000LL,
    0,
    0,
    0);
  *(_QWORD *)&v35 = L"ErrorCode";
  *((_QWORD *)&v35 + 1) = 9LL;
  v34[0] = (__int64)L"ErrorCode";
  v34[1] = 9LL;
  *(_OWORD *)v36 = *(_OWORD *)v51;
  JsonBuilder::AddValue(v48, v42, 0, (__int64)v36, (char **)v34, 0xF7u, 4u, (char *)Src);
  LOBYTE(v10) = 0;
  LOBYTE(v11) = 2;
  v34[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v11, 0LL, v10);
  if ( v34[0] && v52 )
  {
    *(_OWORD *)v36 = v35;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v47,
      v42,
      (__int64)v51,
      (__m128i *)v36,
      v34);
  }
  v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v47);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D6,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v12);
  std::_Integral_to_string<wchar_t,long>((__int64)&v38, (unsigned int)Src[0]);
  v14 = std::wstring::insert(&v38, v13, (char *)L"UplFail: ", 9uLL);
  v40 = *(_OWORD *)v14;
  v41 = *(__m128i *)(v14 + 16);
  *(_QWORD *)(v14 + 16) = 0LL;
  *(_QWORD *)(v14 + 24) = 7LL;
  *(_WORD *)v14 = 0;
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v15, &v40, &unk_180474C80);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v40) )
    std::wstring::_Deallocate_for_capacity(v16, v40, v41.m128i_i64[1]);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v38) )
    std::wstring::_Deallocate_for_capacity(v17, v38, v39.m128i_i64[1]);
  std::_Integral_to_string<wchar_t,long>((__int64)&v40, (unsigned int)Src[0]);
  v18 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2 + 72);
  v20 = *(_QWORD *)(v19 + 16);
  *(_OWORD *)v36 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)v36, L"WinHTTP\\", 8uLL);
  *(_QWORD *)&v35 = v18;
  *((_QWORD *)&v35 + 1) = v20;
  v38 = *(_OWORD *)v36;
  v39 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36[0]) = 0;
  LODWORD(v34[0]) = 15;
  std::wstring::append<std::wstring_view,0>(&v38, &v35);
  v21 = std::wstring::append(&v38, L" | NetworkError: ");
  *(_OWORD *)v42 = 0LL;
  v43 = 0LL;
  *(_OWORD *)v42 = *(_OWORD *)v21;
  v43 = *(__m128i *)(v21 + 16);
  *(_QWORD *)(v21 + 16) = 0LL;
  *(_QWORD *)(v21 + 24) = 7LL;
  *(_WORD *)v21 = 0;
  LODWORD(v34[0]) = 31;
  std::wstring::wstring((__int64)v44, v22, (__int64)v42, (__int64)&v40);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v42) )
    std::wstring::_Deallocate_for_capacity(v23, *(_QWORD *)v42, v43.m128i_i64[1]);
  v43 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v42[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v38) )
    std::wstring::_Deallocate_for_capacity(v24, v38, v39.m128i_i64[1]);
  v39 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v38) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v36) )
    std::wstring::_Deallocate_for_capacity(v25, *(_QWORD *)v36, 7LL);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v40) )
    std::wstring::_Deallocate_for_capacity(v26, v40, v41.m128i_i64[1]);
  v41 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v40) = 0;
  Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpNetworkFailures(a3, Src[0]);
  *(_OWORD *)v36 = 0LL;
  si128 = 0LL;
  v27 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v44);
  std::wstring::_Construct<2,wchar_t const *>(v36, v27, v45);
  Microsoft::Diagnostics::HeartBeat::InputEndpointErrorString(a3, v36);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v36) )
    std::wstring::_Deallocate_for_capacity(v28, *(_QWORD *)v36, si128.m128i_i64[1]);
  *(_QWORD *)&v35 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v44);
  *((_QWORD *)&v35 + 1) = v45;
  *(_OWORD *)v36 = v35;
  Microsoft::Diagnostics::InProcCallbacks::UploadFailed((_Mtx_t)&unk_180474E20);
  ++*((_DWORD *)this + 21);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v44) )
    std::wstring::_Deallocate_for_capacity(v29, v44[0], v46);
  v45 = 0LL;
  v46 = 7LL;
  LOWORD(v44[0]) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v50);
  Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v49);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v47, v30, v31, v32);
}

/*
 * XREFs of ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18004DE24
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180117D60 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@J@Z @ 0x18004DD5C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@J@Z.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18004E18C (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004E34C (-UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV-$basic_string_view@_WU-$char_trait.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004F4F8 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18008C468 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x1800C996C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x1801F89BC (-IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::AsimovHttpClient *a2,
        struct Microsoft::Diagnostics::HeartBeat *a3,
        unsigned int a4)
{
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  int v10; // eax
  __int64 v11; // rax
  void *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r12
  char *v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+80h] [rbp-80h]
  __int128 Src; // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-60h]
  _QWORD v30[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v32; // [rsp+C8h] [rbp-38h]
  _BYTE v33[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v34[928]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v35[120]; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v36[80]; // [rsp+508h] [rbp+408h] BYREF
  char v37; // [rsp+558h] [rbp+458h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5C8h] [rbp+4C8h]

  v24 = 0;
  if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 4096LL) )
  {
    v24 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      (unsigned int)&unk_180407472,
      v8,
      v9,
      (__int64)&v24);
  }
  *(_QWORD *)&v25[0] = L"AsimovUploader_VortexUploadNetworkError_0";
  *((_QWORD *)&v25[0] + 1) = std::_WChar_traits<wchar_t>::length(L"AsimovUploader_VortexUploadNetworkError_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v34,
    (__int64)v25,
    0x1000000LL,
    0x200000000000LL,
    0,
    0,
    0);
  *(_QWORD *)&v25[0] = L"ErrorCode";
  *((_QWORD *)&v25[0] + 1) = std::_WChar_traits<wchar_t>::length(L"ErrorCode");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v34, (unsigned int)&v37);
  v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2D5,
      (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v10);
  v11 = std::to_wstring((__int64)&v26, a4);
  std::_WChar_traits<wchar_t>::length(L"UplFail: ", v11);
  v13 = std::wstring::insert(v12);
  Src = 0LL;
  v29 = 0LL;
  std::wstring::_Take_contents(&Src, v13);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v14, (__int64)&Src, (__int64)&unk_180487C90);
  std::wstring::_Tidy_deallocate(&Src);
  std::wstring::_Tidy_deallocate(&v26);
  v15 = std::to_wstring((__int64)v33, a4);
  v16 = (char *)a2 + 72;
  if ( *((_QWORD *)a2 + 12) > 7uLL )
    v16 = (char *)*((_QWORD *)a2 + 9);
  v17 = *((_QWORD *)a2 + 11);
  v26 = 0LL;
  v27 = 0LL;
  v18 = std::_WChar_traits<wchar_t>::length(L"WinHTTP\\");
  std::wstring::_Construct<1,wchar_t *>(&v26, v19, v18);
  *(_QWORD *)&v25[0] = v16;
  *((_QWORD *)&v25[0] + 1) = v17;
  Src = 0LL;
  v29 = 0LL;
  std::wstring::_Take_contents(&Src, &v26);
  v24 = 3;
  std::wstring::append<std::wstring_view,0>(&Src);
  v20 = std::wstring::append(&Src, L" | NetworkError: ");
  memset(v25, 0, sizeof(v25));
  std::wstring::_Take_contents(v25, v20);
  v24 = 7;
  std::operator+<wchar_t>(v30, v25, v15);
  std::wstring::_Tidy_deallocate(v25);
  std::wstring::_Tidy_deallocate(&Src);
  std::wstring::_Tidy_deallocate(&v26);
  std::wstring::_Tidy_deallocate(v33);
  Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpNetworkFailures(a3, a4);
  v26 = 0LL;
  v27 = 0LL;
  v21 = v30;
  if ( v32 > 7 )
    v21 = (_QWORD *)v30[0];
  std::wstring::_Construct<2,wchar_t const *>(&v26, v21, v31);
  Microsoft::Diagnostics::HeartBeat::InputEndpointErrorString(a3, &v26);
  std::wstring::_Tidy_deallocate(&v26);
  v22 = v30;
  if ( v32 > 7 )
    v22 = (_QWORD *)v30[0];
  *(_QWORD *)&v25[0] = v22;
  *((_QWORD *)&v25[0] + 1) = v31;
  Microsoft::Diagnostics::InProcCallbacks::UploadFailed((_Mtx_t)&unk_180487F80);
  ++*((_DWORD *)this + 21);
  std::wstring::_Tidy_deallocate(v30);
  std::wstring::_Tidy_deallocate(v36);
  Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v35);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v34);
}

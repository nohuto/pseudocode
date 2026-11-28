/*
 * XREFs of ?WriteTriggerToDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJAEBVITriggerInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802D2EA4
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ADA24 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000178C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007A714 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4F8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE1BC (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC32C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@0@Z @ 0x180108204 (-WriteBytesToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trai.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017AD2C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk(_DWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // eax
  int v11; // edx
  int v12; // edi
  __int64 v13; // rax
  int appended; // eax
  unsigned int v15; // esi
  int v17; // eax
  unsigned int v18; // esi
  int *v19; // rsi
  unsigned int v20; // edx
  _QWORD *v21; // rax
  int v22; // eax
  unsigned int v23; // r15d
  unsigned int v24; // eax
  const WCHAR *v25; // rax
  int v26; // eax
  unsigned int v27; // eax
  __int128 v28; // [rsp+30h] [rbp-168h] BYREF
  __int128 v29; // [rsp+40h] [rbp-158h] BYREF
  __int128 v30; // [rsp+50h] [rbp-148h] BYREF
  void *lpMem; // [rsp+60h] [rbp-138h] BYREF
  __int64 v32; // [rsp+68h] [rbp-130h]
  char v33; // [rsp+70h] [rbp-128h]
  _DWORD *v34; // [rsp+78h] [rbp-120h]
  _BYTE *v35; // [rsp+80h] [rbp-118h]
  char v36; // [rsp+88h] [rbp-110h]
  __int128 v37; // [rsp+90h] [rbp-108h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-F8h]
  _BYTE v39[32]; // [rsp+B0h] [rbp-E8h] BYREF
  _QWORD Src[4]; // [rsp+D0h] [rbp-C8h] BYREF
  _BYTE v41[32]; // [rsp+F0h] [rbp-A8h] BYREF
  _QWORD v42[4]; // [rsp+110h] [rbp-88h] BYREF
  _OWORD v43[2]; // [rsp+130h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
  {
    *(_QWORD *)&v30 = **(_QWORD **)(a2 + 832);
    v6 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v29)[1];
    *(_QWORD *)&v28 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v42);
    WORD4(v28) = 2 * v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      v7,
      (__int64)&unk_18040D42F,
      v8,
      v9,
      (__int64 *)&v28,
      (__int64)&v30);
  }
  v10 = a1[165];
  v11 = v10 + 1;
  v12 = -1;
  if ( v10 + 1 < v10 )
    v11 = -1;
  a1[165] = v11;
  lpMem = 0LL;
  v32 = 0LL;
  v33 = 0;
  v13 = *(_QWORD *)a2;
  *(_QWORD *)&v28 = &lpMem;
  DWORD2(v28) = 0;
  (*(void (__fastcall **)(__int64, void **, __int128 *, _QWORD))(v13 + 48))(a2, &lpMem, &v28, 0LL);
  std::wstring::wstring((__int64)&v37, a3);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&v37, 1, 0LL);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v39, (__int64)&v37);
  std::to_wstring((__int64)v41, **(_QWORD **)(a2 + 832));
  v28 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_triggerFileSuffix;
  Microsoft::Diagnostics::operator+(Src, (__int64)v41, &v28);
  v28 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
  appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v39, &v28);
  v15 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA01,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)appended);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    return v15;
  }
  *(_QWORD *)&v28 = &LocaleName;
  *((_QWORD *)&v28 + 1) = 0LL;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v30,
    (__int64)lpMem,
    4LL * (unsigned int)v32);
  v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v39);
  v17 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile((__int64)&v29, (__int64)&v30, (__int64)&v28);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA03,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    return v18;
  }
  v19 = a1 + 163;
  v20 = a1[163] + 4 * v32;
  if ( v20 < a1[163] )
    v20 = -1;
  a1[163] = v20;
  v34 = a1;
  v35 = v39;
  v36 = 1;
  v43[0] = v37;
  v43[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v37) = 0;
  v29 = *(_OWORD *)&Microsoft::Diagnostics::TriggerAggregator::k_triggerDataFileSuffix;
  v21 = Microsoft::Diagnostics::operator+(v42, (__int64)v41, &v29);
  std::wstring::operator=((__int64)Src, (__int64)v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  v29 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
  v22 = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v43, &v29);
  v23 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA10,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v22);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    v24 = a1[166];
    if ( v24 + 1 >= v24 )
      v12 = v24 + 1;
LABEL_15:
    a1[166] = v12;
    v25 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v39);
    DeleteFileW(v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    return v23;
  }
  *(_QWORD *)&v28 = &LocaleName;
  *((_QWORD *)&v28 + 1) = 0LL;
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v29,
    *(_QWORD *)(a2 + 16),
    4LL * *(unsigned int *)(a2 + 24));
  v30 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v43);
  v26 = Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile((__int64)&v30, (__int64)&v29, (__int64)&v28);
  v23 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA12,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)(unsigned int)v26);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
    v27 = a1[166];
    if ( v27 + 1 >= v27 )
      v12 = v27 + 1;
    goto LABEL_15;
  }
  if ( *v19 + 4 * *(_DWORD *)(a2 + 24) >= (unsigned int)*v19 )
    v12 = *v19 + 4 * *(_DWORD *)(a2 + 24);
  *v19 = v12;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return 0LL;
}

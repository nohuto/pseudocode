/*
 * XREFs of ?SetFullyQualifiedName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B96C0
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802970E0 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180095F34 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180106A34 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::SetFullyQualifiedName(__int64 *a1, __int64 *a2)
{
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // zf
  __int64 v9; // rdx
  Microsoft::Diagnostics::LifetimeManager *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v14; // r8
  unsigned __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-39h]
  int v17; // [rsp+20h] [rbp-39h]
  int v18[4]; // [rsp+30h] [rbp-29h] BYREF
  int v19[4]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v20; // [rsp+50h] [rbp-9h] BYREF
  __int128 v21; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v22[32]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = a1 + 2;
  *(_QWORD *)v18 = L"a";
  *(_QWORD *)&v18[2] = 1LL;
  *(_QWORD *)&v20 = a1 + 2;
  DWORD2(v20) = 0;
  *(_OWORD *)v19 = v20;
  JsonBuilder::find<>(a1 + 2, &v20, (__int64)v19, (__int64)v18);
  v8 = DWORD2(v20) == 0;
  if ( !DWORD2(v20) )
  {
    if ( (unsigned int)dword_180466348 > 2 )
    {
      *(_QWORD *)v19 = "SetFullyQualifiedName";
      *(_QWORD *)v18 = "partAItr != m_jsonBuilder.end()";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v5,
        (__int64)&unk_1803F7670,
        v6,
        v7,
        (const wchar_t **)v18,
        (const wchar_t **)v19);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v10, v9, v11, v12);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    v8 = 1;
  }
  if ( v8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      288LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v16);
  *(_QWORD *)v18 = L"name";
  *(_QWORD *)&v18[2] = 4LL;
  JsonBuilder::find<>(v4, v19, (__int64)&v20, (__int64)v18);
  if ( v19[2] )
  {
    *(_OWORD *)v18 = *(_OWORD *)v19;
    JsonBuilder::erase(v4, v19, (__int64)v18);
  }
  *(_QWORD *)v18 = *a2;
  *(_QWORD *)&v18[2] = a2[1];
  *(_QWORD *)v19 = L"name";
  *(_QWORD *)&v19[2] = 4LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v21,
    (DWORD **)v4,
    v14,
    (__int64)&v20,
    (char **)v19,
    (__int64)v18);
  std::wstring::wstring((__int64)v22, a2);
  std::wstring::operator=((__int64)(a1 + 118), (__int64)v22);
  v15 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(*a2, a2[1], 0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 == -1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      303LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x8007000DLL,
      v17);
  std::wstring_view::substr(a2, &v20, 0LL, v15);
  (*(void (__fastcall **)(__int64 *, __int128 *))(*a1 + 192))(a1, &v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
}

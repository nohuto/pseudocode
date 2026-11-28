/*
 * XREFs of ?SetFullyQualifiedName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180190070
 * Callers:
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802CF130 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::SetFullyQualifiedName(__int64 a1, __int64 a2)
{
  __int64 *v4; // rbx
  char v5; // di
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  Microsoft::Diagnostics::LifetimeManager *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v14; // r8
  const void *v15; // rbx
  unsigned __int64 v16; // rax
  int v18; // [rsp+20h] [rbp-39h]
  int v19; // [rsp+20h] [rbp-39h]
  int v20[2]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v21; // [rsp+38h] [rbp-21h]
  __int128 v22; // [rsp+40h] [rbp-19h] BYREF
  int v23[4]; // [rsp+50h] [rbp-9h] BYREF
  __int128 v24; // [rsp+60h] [rbp+7h] BYREF
  _OWORD v25[2]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)v20 = L"a";
  v5 = 1;
  v21 = 1LL;
  *(_QWORD *)&v22 = a1 + 16;
  DWORD2(v22) = 0;
  *(_OWORD *)v23 = v22;
  JsonBuilder::find<>((__int64 *)(a1 + 16), &v22, (__int64)v23, (__int64)v20);
  if ( DWORD2(v22) )
    goto LABEL_6;
  if ( (unsigned int)dword_1804793B8 > 2 )
  {
    *(_QWORD *)v23 = "SetFullyQualifiedName";
    *(_QWORD *)v20 = "partAItr != m_jsonBuilder.end()";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v6,
      byte_18041D139,
      v7,
      v8,
      (const wchar_t **)v20,
      (const wchar_t **)v23);
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
  {
    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v10, v9, v11, v12);
    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    if ( DWORD2(v22) )
LABEL_6:
      v5 = 0;
  }
  if ( v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x120,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x80070490LL,
      v18);
  *(_QWORD *)v20 = L"name";
  v21 = 4LL;
  JsonBuilder::find<>(v4, v23, (__int64)&v22, (__int64)v20);
  if ( v23[2] )
  {
    if ( *(__int64 **)v23 != v4 )
      __int2c();
    *(_BYTE *)(*v4 + 4LL * (unsigned int)v23[2] + 7) = -3;
  }
  *(_QWORD *)v20 = *(_QWORD *)a2;
  v21 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)v23 = L"name";
  *(_QWORD *)&v23[2] = 4LL;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v24,
    (__int64)v4,
    v14,
    (__int64)&v22,
    (__int64)v23,
    (__int64)v20);
  memset(v25, 0, sizeof(v25));
  std::wstring::_Construct<1,wchar_t *>(v25, *(const void **)a2, *(_QWORD *)(a2 + 8));
  if ( (_OWORD *)(a1 + 944) != v25 )
  {
    std::wstring::_Tidy_deallocate(a1 + 944);
    std::wstring::_Take_contents((_OWORD *)(a1 + 944), (__int64)v25);
  }
  v15 = *(const void **)a2;
  v16 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8),
          0xFFFFFFFFFFFFFFFFuLL,
          0x2Eu);
  if ( v16 == -1LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x12F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\asimovsyntheticevent.cpp",
      (const char *)0x8007000DLL,
      v19);
  if ( *(_QWORD *)(a2 + 8) < v16 )
    v16 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)&v22 = v15;
  *((_QWORD *)&v22 + 1) = v16;
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a1 + 192LL))(a1, &v22);
  return std::wstring::_Tidy_deallocate((__int64)v25);
}

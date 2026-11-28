/*
 * XREFs of ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180223830
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180115468 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1801493F0 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180188280 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180188280.c)
 *     ?initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ @ 0x180198A3C (-initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180221C0C (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180224964 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x180225C2C (-_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K@Z.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1802F4D48 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F4E0C (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Agent::OnTransportError(
        Microsoft::Diagnostics::Agent *this,
        __int64 a2,
        _BYTE **a3,
        const char *a4)
{
  unsigned int v5; // esi
  bool v7; // di
  __int64 v8; // rcx
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rcx
  char v10; // bl
  __int64 v11; // rdx
  __m128i v12; // xmm1
  char *v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-49h] BYREF
  __m128i v19; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-29h] BYREF
  _BYTE v21[16]; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v23[32]; // [rsp+88h] [rbp+Fh] BYREF

  v5 = a2;
  v7 = 0;
  if ( (unsigned int)dword_1804643B0 > 2 && tlgKeywordOn((__int64)&dword_1804643B0, 0x8000LL) )
  {
    v20 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      byte_1803FB716,
      (__int64)a3,
      (__int64)a4,
      (__int64)&v20);
  }
  HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       (__int64)a3,
                       a4);
  if ( v5 == -2147024775 )
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionTimeoutsCounter(HeartbeatManager);
  else
    Microsoft::Diagnostics::HeartBeat::IncreaseHostConnectionErrorsCounter(HeartbeatManager, v5);
  v10 = *Microsoft::Diagnostics::IoRequest::GetType(*a3, v18);
  Microsoft::Diagnostics::IoRequestType::initialize();
  LOBYTE(v11) = v10;
  v12 = *(__m128i *)Microsoft::Diagnostics::IoRequestType::_from_value_loop(v21, v11, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v12) )
  {
    v13 = (&`Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_array'::`2'::value)[_mm_srli_si128(v12, 8).m128i_u64[0]];
    v19.m128i_i8[0] = 1;
    v19.m128i_i64[1] = (__int64)v13;
  }
  else
  {
    v19.m128i_i8[0] = 0;
    v19.m128i_i64[1] = 0LL;
  }
  v14 = _mm_srli_si128(v19, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v19) != 0);
  v19.m128i_i64[0] = v14;
  v15 = -1LL;
  do
    ++v15;
  while ( *(_BYTE *)(v14 + v15) );
  v19.m128i_i64[1] = v15;
  v16 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v23, (__int64)&v19);
  std::operator+<wchar_t>((__int64)v22, (char *)L"Type: ", v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  v19 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v22);
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(qword_180472DC0, 0, v5, &v19);
  if ( v5 == -2147024775 || v5 == -2147023670 )
    v7 = 1;
  Microsoft::Diagnostics::Agent::SignalReset(this, v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  return 0LL;
}

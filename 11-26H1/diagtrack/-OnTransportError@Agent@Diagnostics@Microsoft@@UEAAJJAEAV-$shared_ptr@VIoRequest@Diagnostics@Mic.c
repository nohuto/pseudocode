/*
 * XREFs of ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18026DCA0
 * Callers:
 *     <none>
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x1800C60E4 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1800C9918 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800C9918.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800E2060 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ @ 0x1801F00D8 (-initialize@IoRequestType@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026C0BC (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18026EDE0 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@D_K@Z @ 0x1802701FC (-_from_value_loop@IoRequestType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@D_K@Z.c)
 *     ?IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180316B68 (-IncreaseHostConnectionErrorsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180316C14 (-IncreaseHostConnectionTimeoutsCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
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
  __int64 v14; // rax
  _BYTE v16[4]; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v17[3]; // [rsp+34h] [rbp-45h] BYREF
  __int128 v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v20[4]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v21[4]; // [rsp+80h] [rbp+7h] BYREF

  v5 = a2;
  v7 = 0;
  if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 0x8000LL) )
  {
    v17[0] = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      (__int64)&unk_18040CCD3,
      (__int64)a3,
      (__int64)a4,
      (__int64)v17);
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
  v10 = *Microsoft::Diagnostics::IoRequest::GetType(*a3, v16);
  Microsoft::Diagnostics::IoRequestType::initialize();
  LOBYTE(v11) = v10;
  v12 = *(__m128i *)Microsoft::Diagnostics::IoRequestType::_from_value_loop(&v18, v11, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v12) )
    v13 = (&`Microsoft::Diagnostics::better_enums::_data_IoRequestType::_name_array'::`2'::value)[_mm_srli_si128(v12, 8).m128i_u64[0]];
  else
    v13 = 0LL;
  v14 = -1LL;
  do
    ++v14;
  while ( v13[v14] );
  *(_QWORD *)&v18 = v13;
  *((_QWORD *)&v18 + 1) = v14;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v21, (__int64)&v18);
  std::operator+<wchar_t>((__int64)v20, (__int64)L"Type: ");
  std::wstring::_Tidy_deallocate((__int64)v21);
  v18 = *(_OWORD *)std::wstring::operator std::wstring_view(v20, &v19);
  Microsoft::Diagnostics::InProcCallbacks::AgentConnectivityChanged(qword_180487F80, 0, v5, &v18);
  if ( v5 == -2147024775 || v5 == -2147023670 )
    v7 = 1;
  Microsoft::Diagnostics::Agent::SignalReset(this, v7);
  std::wstring::_Tidy_deallocate((__int64)v20);
  return 0LL;
}

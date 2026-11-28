/*
 * XREFs of ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012B630
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801632CC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003A648 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x180089264 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x1801883E0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801883E0.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1801895E4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1801895E4.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E83D4 (-GetBuildString@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _OWORD *v5; // rax
  _OWORD *v6; // r8
  char v7; // bl
  _OWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  void *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  signed int BuildString; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int128 v19; // [rsp+30h] [rbp-69h] BYREF
  __int64 v20; // [rsp+40h] [rbp-59h]
  __int64 v21; // [rsp+48h] [rbp-51h]
  _QWORD v22[2]; // [rsp+50h] [rbp-49h] BYREF
  __m128i v23; // [rsp+60h] [rbp-39h]
  _QWORD v24[2]; // [rsp+70h] [rbp-29h] BYREF
  __m128i si128; // [rsp+80h] [rbp-19h]
  _OWORD v26[2]; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v27[32]; // [rsp+B0h] [rbp+17h] BYREF

  if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
  {
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       a2,
                       a3,
                       a4);
    v6 = (_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**((_QWORD **)MetadataEngine + 10) + 8LL))(
                     *((_QWORD *)MetadataEngine + 10),
                     v24);
    v7 = 2;
  }
  else
  {
    memset(v26, 0, sizeof(v26));
    v5 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&qword_1804727B8);
    std::wstring::_Construct<2,wchar_t const *>(v26, v5, xmmword_1804727C8);
    v6 = v26;
    v7 = 1;
  }
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v8 = (_OWORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v6);
  std::wstring::_Construct<2,wchar_t const *>(&v19, v8, *(_QWORD *)(v9 + 16));
  if ( (v7 & 2) != 0 )
  {
    v7 &= ~2u;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v24) )
      std::wstring::_Deallocate_for_capacity(v10, v24[0], si128.m128i_i64[1]);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v24[0]) = 0;
  }
  if ( (v7 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
  if ( !v20 )
  {
    BuildString = Microsoft::Diagnostics::Utils::Os::GetBuildString(&v19);
    if ( BuildString < 0 )
    {
      v17 = std::to_wstring((__int64)v27, BuildString);
      v18 = std::operator+<wchar_t>(v22, L"OsVer.Missing.", v17);
      std::wstring::operator=((__int64)&v19, v18);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    }
  }
  v11 = std::operator+<wchar_t>(v22, (__int64)L"UTC-Windows-C++-no-", (__int64)&v19);
  std::operator+<wchar_t>(a1, v11, L"-no");
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v22) )
    std::wstring::_Deallocate_for_capacity(v12, v22[0], v23.m128i_i64[1]);
  v23 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v22[0]) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v19) )
    std::wstring::_Deallocate_for_capacity(v13, v19, v21);
  return a1;
}

/*
 * XREFs of ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1801D9224
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D79E8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@QEB_W@Z @ 0x18003A6B4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003A6B4.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18007A714 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010ADB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180189424 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180189424.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x1801D6C84 (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GenerateEpochStrings(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned __int64 a2)
{
  unsigned int v2; // r14d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UniformDistributionRandomIntIn; // r15
  __int64 v7; // rax
  _WORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  Microsoft::Diagnostics::LifetimeManager *v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  const wchar_t *v17; // rdi
  __int64 v18; // rbx
  _QWORD *v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rax
  const wchar_t *v23; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v26; // [rsp+70h] [rbp-90h]
  __int128 v27; // [rsp+80h] [rbp-80h] BYREF
  __m128i si128; // [rsp+90h] [rbp-70h]
  _BYTE v29[32]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v30[32]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD Src[4]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = a2;
  std::to_wstring((__int64)v29, a2);
  UniformDistributionRandomIntIn = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
                                                   v5,
                                                   v4);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v27);
  LOBYTE(v24[0]) = 1;
  *(_DWORD *)((char *)v24 + 2) = 1;
  WORD3(v24[0]) = 48;
  *((_QWORD *)&v24[0] + 1) = 0LL;
  v7 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v27, (__int64)v24);
  LOBYTE(v24[0]) = 1;
  *(_DWORD *)((char *)v24 + 2) = 2;
  WORD3(v24[0]) = 32;
  *((_QWORD *)&v24[0] + 1) = 4LL;
  v8 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)v24);
  Microsoft::Diagnostics::WideStringStream::operator<<(v8, UniformDistributionRandomIntIn);
  v25 = v27;
  v26 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v27) = 0;
  if ( v26.m128i_i64[0] != 4 )
  {
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v23 = (const wchar_t *)"GenerateEpochStrings";
      *(_QWORD *)&v24[0] = "randomEpochComponentString.size() == 4";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v9,
        (__int64)&unk_1803F54A0,
        v10,
        v11,
        (const wchar_t **)v24,
        &v23);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v13, v12, v14, v15);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  v17 = L"2";
  if ( (unsigned __int16)(qword_180473112 - 3) > 1u )
    v17 = L"1";
  v18 = -1LL;
  do
    ++v18;
  while ( v17[v18] );
  v19 = std::operator+<wchar_t>(v30, (__int64)v29, (__int64)L"0");
  v20 = std::operator+<wchar_t>((__int64)v24, v19, (__int64)&v25);
  std::wstring::operator=((__int64)this + 160, v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
  *(_QWORD *)&v24[0] = v17;
  *((_QWORD *)&v24[0] + 1) = v18;
  v21 = Microsoft::Diagnostics::operator+(Src, (__int64)v29, v24);
  v22 = std::operator+<wchar_t>((__int64)v30, v21, (__int64)&v25);
  std::wstring::operator=((__int64)this + 192, v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  *(_QWORD *)this = v2 | (unsigned __int64)(UniformDistributionRandomIntIn << 32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v27);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
}

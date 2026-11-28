/*
 * XREFs of ?InitializeBandwidthMonitor@SevilleTenant@Diagnostics@Microsoft@@EEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1802E58A0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Microsoft@@@Z @ 0x1800C9C08 (--R-$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@QEBAXPEAVIInspector@Diagnostics@Mic.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18014A6C8 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x1801E8830 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SevilleTenant::InitializeBandwidthMonitor(
        __int64 a1,
        __int128 *a2,
        int a3,
        unsigned int a4)
{
  _OWORD *SettingsKey; // rax
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *appended; // rax
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 (__fastcall ***v19)(_QWORD, __int64); // rdx
  void (__fastcall ***v20[2])(_QWORD, __int64); // [rsp+30h] [rbp-59h] BYREF
  __int128 v21; // [rsp+40h] [rbp-49h] BYREF
  __int128 v22; // [rsp+50h] [rbp-39h] BYREF
  _OWORD v23[2]; // [rsp+60h] [rbp-29h] BYREF
  __int16 Src[24]; // [rsp+80h] [rbp-9h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey(a1, v23);
  v21 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)SettingsKey);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v21, v9, v10);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v12, v13);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, L"BandwidthMonitor", v15, v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  v21 = *a2;
  v22 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
  v17 = (__int64 *)Microsoft::Diagnostics::BandwidthMonitor::Build<Microsoft::Diagnostics::SevilleBandwidthMonitor>(
                     (__int64)v20,
                     &v22,
                     (int)&v21,
                     a3,
                     a4);
  v18 = *v17;
  *v17 = 0LL;
  v19 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 72);
  *(_QWORD *)(a1 + 72) = v18;
  if ( v19 )
    std::default_delete<Microsoft::Diagnostics::IInspector>::operator()(v18, v19);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v20);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}

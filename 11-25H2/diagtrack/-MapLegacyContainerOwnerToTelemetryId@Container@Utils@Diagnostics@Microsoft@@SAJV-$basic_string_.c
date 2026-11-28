/*
 * XREFs of ?MapLegacyContainerOwnerToTelemetryId@Container@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180233210
 * Callers:
 *     ?ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18006B15C (-ConvertAgentIdStringToTelemetryIdString@AgentManager@Diagnostics@Microsoft@@SAJV-$basic_string_.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18007C63C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18007C63C.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800BCA04 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BC0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x180189484 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180189484.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Container::MapLegacyContainerOwnerToTelemetryId(
        __int128 *a1,
        __int64 a2)
{
  int v4; // edx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v9[4]; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v10; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v12[32]; // [rsp+70h] [rbp-78h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  *(_QWORD *)v9 = L"CentennialContainer";
  *(_QWORD *)&v9[2] = 19LL;
  v10 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v10, (__int64 *)v9) )
  {
    v4 = 1;
LABEL_3:
    std::_Integral_to_string<wchar_t,int>((__int64)v11, v4);
    std::wstring::operator=(a2, (__int64)v11);
    v5 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11;
LABEL_12:
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v5);
    return 0LL;
  }
  *(_QWORD *)v9 = L"Madrid";
  *(_QWORD *)&v9[2] = 6LL;
  v10 = *(_OWORD *)v9;
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v9, (__int64 *)&v10) )
  {
    v4 = 4;
    goto LABEL_3;
  }
  *(_QWORD *)v9 = L"HVSI";
  *(_QWORD *)&v9[2] = 4LL;
  v10 = *(_OWORD *)v9;
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v9, (__int64 *)&v10) )
  {
    v4 = 5;
    goto LABEL_3;
  }
  *(_QWORD *)v9 = L"HVSI_DPSContainer";
  *(_QWORD *)&v9[2] = 17LL;
  v10 = *(_OWORD *)v9;
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v9, (__int64 *)&v10) )
  {
    v4 = 6;
    goto LABEL_3;
  }
  *(_QWORD *)v9 = L"HVSI*";
  *(_QWORD *)&v9[2] = 5LL;
  v10 = *(_OWORD *)v9;
  *(_OWORD *)v9 = *a1;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v9, (__int64 *)&v10) )
  {
    std::_Integral_to_string<wchar_t,int>((__int64)v12, 6);
    std::_Integral_to_string<wchar_t,int>((__int64)v11, 5);
    v6 = std::operator+<wchar_t>((__int64)v14, (__int64)v11, L",");
    v7 = std::operator+<wchar_t>((__int64)v13, v6, (__int64)v12);
    std::wstring::operator=(a2, v7);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    v5 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12;
    goto LABEL_12;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x63,
           (int)"onecore\\base\\telemetry\\utc\\include\\ContainerUtils.h",
           (const char *)0x648);
}

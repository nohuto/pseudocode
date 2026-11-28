/*
 * XREFs of ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026671C
 * Callers:
 *     ??$_Construct_in_place@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802656E4 (--$_Construct_in_place@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEA.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800BCA04 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  char *v2; // rdi
  BOOL SystemPowerStatus; // eax
  int ACLineStatus; // edx
  _SYSTEM_POWER_STATUS v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (char *)this + 24;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 7LL;
  *((_WORD *)this + 12) = 0;
  *((_DWORD *)this + 2) = 17;
  *(_QWORD *)&v6.ACLineStatus = 0LL;
  v6.BatteryFullLifeTime = 0;
  SystemPowerStatus = GetSystemPowerStatus(&v6);
  ACLineStatus = v6.ACLineStatus;
  if ( !SystemPowerStatus )
    ACLineStatus = 127;
  std::_Integral_to_string<wchar_t,int>((__int64)v7, ACLineStatus);
  std::wstring::operator=((__int64)v2, (__int64)v7);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  return this;
}

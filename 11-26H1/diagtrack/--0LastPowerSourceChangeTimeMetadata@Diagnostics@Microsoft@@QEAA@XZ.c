/*
 * XREFs of ??0LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A864C
 * Callers:
 *     ??$make_shared@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1802A79C8 (--$make_shared@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800FB41C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  char *v2; // rdi
  BOOL v3; // eax
  int ACLineStatus; // edx
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF

  *((_BYTE *)this + 12) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  v2 = (char *)this + 24;
  std::wstring::wstring((_QWORD *)this + 3);
  *((_DWORD *)this + 2) = 17;
  *(_QWORD *)&SystemPowerStatus.ACLineStatus = 0LL;
  SystemPowerStatus.BatteryFullLifeTime = 0;
  v3 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = SystemPowerStatus.ACLineStatus;
  if ( !v3 )
    ACLineStatus = 127;
  std::_Integral_to_string<wchar_t,int>((__int64)v7, ACLineStatus);
  std::wstring::operator=((__int64)v2, (__int64)v7);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return this;
}

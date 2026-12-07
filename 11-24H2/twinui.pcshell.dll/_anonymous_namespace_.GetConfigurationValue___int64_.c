/*
 * XREFs of _anonymous_namespace_::GetConfigurationValue___int64_
 * Callers:
 *     ?TimerCallback@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callees:
 *     ??$Start@AEAPEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG@Z
 *     ??$Stop@_J@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAX_J_N@Z
 *     ??$try_get_value@_K@reg@wil@@YA?AV?$optional@_K@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 anonymous_namespace_::GetConfigurationValue___int64_()
{
  const WCHAR *v0; // r8
  const char *v1; // r9
  __int64 v2; // rbx
  const unsigned __int16 *v4[2]; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v5; // [rsp+30h] [rbp-198h]
  void *v6[4]; // [rsp+40h] [rbp-188h] BYREF
  volatile signed __int32 *v7[42]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v4[0] = L"LastSuccessfulWeeklyTelemetryDateTime";
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
    (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v7,
    v4);
  BYTE8(v5) = 0;
  std::wstring::wstring((char **)v6, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  v0 = (const WCHAR *)v6;
  if ( v6[3] > (void *)7 )
  {
    v0 = (const WCHAR *)v6[0];
  }
  try
  {
    v5 = *(_OWORD *)wil::reg::try_get_value<unsigned __int64>((__int64)v4, -2147483647LL, v0, (__int64)v4[0]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB6,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v1);
  }
  v2 = v5 & -(__int64)(BYTE8(v5) != 0);
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<__int64>((__int64)v7, v2, 1);
  std::wstring::_Tidy_deallocate(v6);
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v7);
  return v2;
}

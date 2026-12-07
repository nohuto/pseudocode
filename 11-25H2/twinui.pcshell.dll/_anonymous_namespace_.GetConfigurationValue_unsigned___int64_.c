/*
 * XREFs of _anonymous_namespace_::GetConfigurationValue_unsigned___int64_
 * Callers:
 *     ?LastPresenceTimestamp@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_KXZ
 * Callees:
 *     ??$Start@AEAPEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG@Z
 *     ??$Stop@_K@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAX_K_N@Z
 *     ??$try_get_value@_K@reg@wil@@YA?AV?$optional@_K@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 anonymous_namespace_::GetConfigurationValue_unsigned___int64_()
{
  const WCHAR *v0; // r8
  __int64 v1; // rbx
  const unsigned __int16 *v3[2]; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v4; // [rsp+30h] [rbp-198h]
  void *v5[4]; // [rsp+40h] [rbp-188h] BYREF
  volatile signed __int32 *v6[42]; // [rsp+60h] [rbp-168h] BYREF

  v3[0] = L"LastPresenceTimestamp";
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
    (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v6,
    v3);
  BYTE8(v4) = 0;
  std::wstring::wstring((char **)v5, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  v0 = (const WCHAR *)v5;
  if ( v5[3] > (void *)7 )
  {
    v0 = (const WCHAR *)v5[0];
  }
  v4 = *(_OWORD *)wil::reg::try_get_value<unsigned __int64>((__int64)v3, -2147483647LL, v0, (__int64)v3[0]);
  v1 = v4 & -(__int64)(BYTE8(v4) != 0);
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned __int64>((__int64)v6, v1, 1);
  std::wstring::_Tidy_deallocate(v5);
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v6);
  return v1;
}

/*
 * XREFs of _anonymous_namespace_::GetConfigurationValue_unsigned_long_
 * Callers:
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKXZ
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?GetStoredSystemDialogResult@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKAEBUhstring@7@@Z
 *     ?ShowOnVirtualDesktopSwitcher@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callees:
 *     ??$Start@AEAPEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG@Z
 *     ??$Stop@K@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXK_N@Z
 *     ??$try_get_value@K@reg@wil@@YA?AV?$optional@K@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetConfigurationValue_unsigned_long_(
        const unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _WORD *a5)
{
  char v5; // r14
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  __int64 v8; // rax
  const char *v9; // r9
  const char *v10; // r9
  char v12; // [rsp+20h] [rbp-1B8h]
  __int64 v13; // [rsp+28h] [rbp-1B0h]
  const unsigned __int16 *v14; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-1A0h] BYREF
  void *Src[3]; // [rsp+40h] [rbp-198h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+60h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v5 = a4;
  v14 = a1;
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
    (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v17,
    &v14);
  v6 = 0;
  v12 = 1;
  std::wstring::wstring((char **)Src, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  if ( a5 )
  {
    v7 = -1LL;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a5[v8] );
    if ( v8 )
    {
      std::wstring::append(Src, (void *)L"\\", 1uLL);
      do
      {
        ++v7;
      }
      while ( a5[v7] );
      std::wstring::append(Src, a5, v7);
    }
  }
  try
  {
    v13 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v15, -2147483647LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB6,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v9);
    v6 = 0;
    v5 = a4;
  }
  if ( BYTE4(v13) )
  {
    goto LABEL_12;
  }
  if ( !v5 )
  {
    v12 = 0;
    try
    {
      v13 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v15, -2147483646LL);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xC2,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v10);
      v6 = 0;
    }
    if ( BYTE4(v13) )
    {
LABEL_12:
      v6 = v13;
    }
  }
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned long>((__int64)v17, v6, v12);
  std::wstring::_Tidy_deallocate(Src);
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v17);
  return v6;
}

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
  void **v9; // r8
  const unsigned __int16 *v10; // rdi
  const char *v11; // r9
  void **v12; // r8
  const char *v13; // r9
  char v15; // [rsp+20h] [rbp-1B8h]
  __int64 v16; // [rsp+28h] [rbp-1B0h]
  const unsigned __int16 *v17; // [rsp+30h] [rbp-1A8h] BYREF
  _BYTE v18[8]; // [rsp+38h] [rbp-1A0h] BYREF
  void *Src[3]; // [rsp+40h] [rbp-198h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-180h]
  volatile signed __int32 *v21[42]; // [rsp+60h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v5 = a4;
  v17 = a1;
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
    (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v21,
    &v17);
  v6 = 0;
  v15 = 1;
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
    v9 = Src;
    if ( v20 > 7 )
    {
      v9 = (void **)Src[0];
    }
    v10 = v17;
    v16 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v18, -2147483647LL, (__int64)v9, (__int64)v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE3,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v11);
    v6 = 0;
    v5 = a4;
    v10 = v17;
  }
  if ( BYTE4(v16) )
  {
    goto LABEL_16;
  }
  if ( !v5 )
  {
    v15 = 0;
    v12 = Src;
    if ( v20 > 7 )
    {
      v12 = (void **)Src[0];
    }
    try
    {
      v16 = *(_QWORD *)wil::reg::try_get_value<unsigned long>((__int64)v18, -2147483646LL, (__int64)v12, (__int64)v10);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xEF,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v13);
      v6 = 0;
    }
    if ( BYTE4(v16) )
    {
LABEL_16:
      v6 = v16;
    }
  }
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned long>((__int64)v21, v6, v15);
  std::wstring::_Tidy_deallocate(Src);
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v21);
  return v6;
}

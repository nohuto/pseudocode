/*
 * XREFs of _anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 * Callers:
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?GameBarSettingsWidgetAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 * Callees:
 *     ??$Start@AEAPEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@SA?AV01@AEAPEBG@Z
 *     ??$Stop@PEBG@GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXPEBG_N@Z
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1GetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
const WCHAR *__fastcall anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
        const WCHAR *a1,
        const unsigned __int16 *a2,
        void **a3,
        char a4,
        char a5)
{
  void **v6; // r14
  const WCHAR *v7; // rsi
  const WCHAR *v8; // r8
  __int64 v9; // rax
  const char *v10; // r9
  const WCHAR *v11; // r8
  __int64 v12; // rax
  _RTL_CRITICAL_SECTION *v13; // rdx
  const WCHAR *v14; // rdx
  char v16; // [rsp+20h] [rbp-218h]
  __int128 v17; // [rsp+28h] [rbp-210h] BYREF
  __int128 v18; // [rsp+38h] [rbp-200h]
  char v19; // [rsp+48h] [rbp-1F0h]
  const unsigned __int16 *v20; // [rsp+50h] [rbp-1E8h] BYREF
  const WCHAR *v21; // [rsp+58h] [rbp-1E0h]
  int v22; // [rsp+60h] [rbp-1D8h]
  _BYTE v23[40]; // [rsp+68h] [rbp-1D0h] BYREF
  void **v24; // [rsp+90h] [rbp-1A8h]
  void *v25[3]; // [rsp+98h] [rbp-1A0h] BYREF
  unsigned __int64 v26; // [rsp+B0h] [rbp-188h]
  volatile signed __int32 *v27[42]; // [rsp+C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v6 = a3;
  v7 = a1;
  v21 = a1;
  v20 = a2;
  v24 = a3;
  v22 = 1;
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Start<unsigned short const * &>(
    (GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity *)v27,
    &v20);
  v19 = 0;
  v16 = 1;
  std::wstring::wstring((char **)v25, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  if ( a4 )
  {
    v8 = (const WCHAR *)v25;
    if ( v26 > 7 )
    {
      v8 = (const WCHAR *)v25[0];
    }
    try
    {
      v9 = wil::reg::try_get_value<std::wstring>((__int64)v23, HKEY_CURRENT_USER, v8, v20);
      if ( *(_BYTE *)(v9 + 32) )
      {
        v17 = 0LL;
        v18 = 0LL;
        v17 = *(_OWORD *)v9;
        v18 = *(_OWORD *)(v9 + 16);
        *(_QWORD *)(v9 + 16) = 0LL;
        *(_QWORD *)(v9 + 24) = 7LL;
        *(_WORD *)v9 = 0;
        v19 = 1;
      }
      std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v23);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE3,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v10);
      v6 = v24;
      v7 = v21;
    }
  }
  if ( v19 )
  {
    goto LABEL_19;
  }
  if ( a5 )
  {
    goto LABEL_18;
  }
  v16 = 0;
  v11 = (const WCHAR *)v25;
  if ( v26 > 7 )
  {
    v11 = (const WCHAR *)v25[0];
  }
  v12 = wil::reg::try_get_value<std::wstring>((__int64)v23, HKEY_LOCAL_MACHINE, v11, v20);
  if ( *(_BYTE *)(v12 + 32) )
  {
    if ( v19 )
    {
      std::wstring::operator=((__int64)&v17, v12);
    }
    else
    {
      v17 = 0LL;
      v18 = 0LL;
      v17 = *(_OWORD *)v12;
      v18 = *(_OWORD *)(v12 + 16);
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 7LL;
      *(_WORD *)v12 = 0;
      v19 = 1;
    }
  }
  else if ( v19 )
  {
    std::wstring::_Tidy_deallocate((void **)&v17);
    v19 = 0;
  }
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v23);
  if ( v19 )
  {
LABEL_19:
    v13 = (_RTL_CRITICAL_SECTION *)&v17;
  }
  else
  {
LABEL_18:
    v13 = (_RTL_CRITICAL_SECTION *)v6;
  }
  std::wstring::wstring((__int64)v7, v13);
  v14 = v7;
  if ( *((_QWORD *)v7 + 3) > 7uLL )
  {
    v14 = *(const WCHAR **)v7;
  }
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::Stop<unsigned short const *>(
    (__int64)v27,
    v14,
    v16);
  std::wstring::_Tidy_deallocate(v25);
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)&v17);
  GamingPostureCoreTelemetryProvider::GetConfigurationValueActivity::~GetConfigurationValueActivity(v27);
  std::wstring::_Tidy_deallocate(v6);
  return v7;
}

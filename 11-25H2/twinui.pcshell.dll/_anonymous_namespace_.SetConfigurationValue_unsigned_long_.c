/*
 * XREFs of _anonymous_namespace_::SetConfigurationValue_unsigned_long_
 * Callers:
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXK@Z
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_N@Z
 *     ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_N@Z
 *     ?ShowOnVirtualDesktopSwitcher@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_N@Z
 *     ?StoreSystemDialogResult@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@K@Z
 * Callees:
 *     ??$StartActivity@K@SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXPEBGK@Z
 *     ??0?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Stop@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall anonymous_namespace_::SetConfigurationValue_unsigned_long_(LPCWSTR lpValueName, int a2, _WORD *a3)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  const WCHAR *v8; // rdx
  int v9; // eax
  const char *v10; // r9
  int lpData; // [rsp+20h] [rbp-1C8h]
  int Data; // [rsp+30h] [rbp-1B8h] BYREF
  LPCWSTR lpSubKey[5]; // [rsp+38h] [rbp-1B0h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+60h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  std::wstring::wstring((char **)lpSubKey, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  if ( a3 )
  {
    v6 = -1LL;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a3[v7] );
    if ( v7 )
    {
      std::wstring::append(lpSubKey, (void *)L"\\", 1uLL);
      do
      {
        ++v6;
      }
      while ( a3[v6] );
      std::wstring::append(lpSubKey, a3, v6);
    }
  }
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"SetConfigurationValueActivity");
  v14[0] = (volatile signed __int32 *)&GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::`vftable';
  GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::StartActivity<unsigned long>(
    (__int64)v14,
    lpValueName,
    a2);
  try
  {
    v8 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] > (LPCWSTR)7 )
    {
      v8 = lpSubKey[0];
    }
    Data = a2;
    v9 = RegSetKeyValueW(HKEY_CURRENT_USER, v8, lpValueName, 4u, &Data, 4u);
    if ( v9 > 0 )
    {
      v9 = (unsigned __int16)v9 | 0x80070000;
    }
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7294LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v9,
        lpData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x114,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v10);
  }
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v14);
  GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::~SetConfigurationValueActivity(v14);
  std::wstring::_Tidy_deallocate((void **)lpSubKey);
}

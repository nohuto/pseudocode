/*
 * XREFs of _anonymous_namespace_::SetConfigurationValue_winrt::hstring_
 * Callers:
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 * Callees:
 *     ??$StartActivity@PEBG@SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXPEBG0@Z
 *     ??0?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall anonymous_namespace_::SetConfigurationValue_winrt::hstring_(LPCWSTR lpValueName, winrt::hstring *this)
{
  winrt::hstring *v2; // rdi
  const WCHAR *v4; // rbx
  const unsigned __int16 *v5; // rax
  const unsigned __int16 *v6; // rcx
  const WCHAR *v7; // rdx
  DWORD cbData; // eax
  __int64 v9; // rax
  int v10; // eax
  const char *v11; // r9
  LPCVOID lpData; // [rsp+20h] [rbp-1A8h]
  winrt::hstring *v13; // [rsp+30h] [rbp-198h]
  LPCWSTR lpSubKey[5]; // [rsp+38h] [rbp-190h] BYREF
  volatile signed __int32 *v15[42]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v2 = this;
  v13 = this;
  std::wstring::wstring((char **)lpSubKey, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  v4 = winrt::hstring::c_str(v2);
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"SetConfigurationValueActivity");
  v15[0] = (volatile signed __int32 *)&GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::`vftable';
  GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::StartActivity<unsigned short const *>(
    (__int64)v15,
    lpValueName,
    v4);
  v5 = winrt::hstring::c_str(v2);
  v6 = v5;
  v7 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
  {
    v7 = lpSubKey[0];
  }
  if ( v5 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v6[v9] );
    cbData = 2 * v9 + 2;
  }
  else
  {
    cbData = 0;
  }
  v10 = RegSetKeyValueW(HKEY_CURRENT_USER, v7, lpValueName, 1u, v6, cbData);
  if ( v10 > 0 )
  {
    v10 = (unsigned __int16)v10 | 0x80070000;
  }
  if ( v10 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7294LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v10,
        (int)lpData);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x12E,
        (unsigned int)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v11);
      v2 = v13;
    }
  }
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v15);
  GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::~SetConfigurationValueActivity(v15);
  std::wstring::_Tidy_deallocate((void **)lpSubKey);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v2);
}

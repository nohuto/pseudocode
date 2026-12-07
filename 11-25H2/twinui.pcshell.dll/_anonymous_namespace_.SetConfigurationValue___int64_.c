/*
 * XREFs of _anonymous_namespace_::SetConfigurationValue___int64_
 * Callers:
 *     ?LogTelemetry@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callees:
 *     ??$StartActivity@_J@SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAAXPEBG_J@Z
 *     ??0?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1SetConfigurationValueActivity@GamingPostureCoreTelemetryProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Stop@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall anonymous_namespace_::SetConfigurationValue___int64_(__int64 a1, __int64 a2)
{
  const WCHAR *v3; // rdx
  int v4; // eax
  const char *v5; // r9
  LPCVOID lpData; // [rsp+20h] [rbp-1A8h]
  __int64 Data; // [rsp+30h] [rbp-198h] BYREF
  LPCWSTR lpSubKey[5]; // [rsp+38h] [rbp-190h] BYREF
  volatile signed __int32 *v9[42]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  std::wstring::wstring((char **)lpSubKey, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\GamingConfiguration");
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v9,
    (__int64)"SetConfigurationValueActivity");
  v9[0] = (volatile signed __int32 *)&GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::`vftable';
  GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::StartActivity<__int64>(
    (__int64)v9,
    L"LastSuccessfulWeeklyTelemetryDateTime",
    a2);
  v3 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] > (LPCWSTR)7 )
  {
    v3 = lpSubKey[0];
  }
  Data = a2;
  v4 = RegSetKeyValueW(HKEY_CURRENT_USER, v3, L"LastSuccessfulWeeklyTelemetryDateTime", 0xBu, &Data, 8u);
  if ( v4 > 0 )
  {
    v4 = (unsigned __int16)v4 | 0x80070000;
  }
  if ( v4 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7294LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v4,
        (int)lpData);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x122,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v5);
    }
  }
  wil::ActivityBase<GamingPostureCoreTelemetryProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v9);
  GamingPostureCoreTelemetryProvider::SetConfigurationValueActivity::~SetConfigurationValueActivity(v9);
  std::wstring::_Tidy_deallocate((void **)lpSubKey);
}

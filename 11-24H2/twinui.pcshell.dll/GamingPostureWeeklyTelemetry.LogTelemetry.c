/*
 * XREFs of ?LogTelemetry@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callers:
 *     ?TimerCallback@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@54@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?GameBarSettingsWidgetAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?Provider@GamingPostureCoreTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     _anonymous_namespace_::SetConfigurationValue___int64_
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
void GamingPostureWeeklyTelemetry::LogTelemetry(void)
{
  BOOL v0; // ebx
  __int64 v1; // rcx
  int v2; // edi
  __int64 v3; // rcx
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r10
  __int64 ticks; // kr20_8
  __int64 v7; // rcx
  const char *v8; // r9
  const WCHAR *v9; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v10; // [rsp+58h] [rbp-30h] BYREF
  __int64 v11[5]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  int v13; // [rsp+90h] [rbp+8h] BYREF
  BOOL v14; // [rsp+98h] [rbp+10h] BYREF
  struct winrt::impl::shared_hstring_header *v15; // [rsp+A0h] [rbp+18h] BYREF
  volatile signed __int32 *v16; // [rsp+A8h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
    v0 = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::EnabledAtStartup();
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid((WCHAR *)&v16);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GameBarSettingsWidgetAppAumid(&v15);
    v2 = IsGamingFullScreenExperienceSupported(v1);
    v4 = GamingPostureCoreTelemetryProvider::Provider(v3);
    if ( *(_DWORD *)v4 > 5u && tlgKeywordOn((__int64)v4, 0x800000000000LL) )
    {
      v13 = v2;
      v9 = winrt::hstring::c_str((winrt::hstring *)&v15);
      v10 = winrt::hstring::c_str((winrt::hstring *)&v16);
      v14 = v0;
      v11[0] = 0x2000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v5,
        byte_18085555F,
        0LL,
        0LL,
        (__int64)v11,
        (__int64)&v14,
        &v10,
        &v9,
        (__int64)&v13);
    }
    ticks = _Xtime_get_ticks();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl);
    anonymous_namespace_::SetConfigurationValue___int64_(v7, ticks / 10000000);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4C,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureweeklytelemetry.cpp",
      v8);
  }
}

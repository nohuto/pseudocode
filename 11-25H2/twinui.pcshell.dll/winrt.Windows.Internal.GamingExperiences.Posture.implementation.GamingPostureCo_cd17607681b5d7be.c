/*
 * XREFs of ?OnDeviceLockStateChanged@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAX_N@Z
 * Callers:
 *     wistd::__function::__func__lambda_1411f56df151c03fef4c519adb873286__void___cdecl(void)_::operator()
 *     wistd::__function::__func__lambda_a5f95f4ba15a577219b508a0ea59c3d9__void___cdecl(void)_::operator()
 * Callees:
 *     ??$EndSession@PEAGAEAKHAEAY00$$CBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEAGAEAK$$QEAHAEAY00$$CBG@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$StartSession@PEAGHAEAY00$$CBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEAG$$QEAHAEAY00$$CBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61780595@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXK@Z
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     ?IncrementW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 *     ?StartUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?StopUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?ToStringW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::OnDeviceLockStateChanged(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *this,
        char a2)
{
  const char *v4; // r9
  const char *v5; // r9
  void **v6; // rcx
  winrt::hstring *v7; // rax
  __int64 v8; // r8
  const WCHAR *v9; // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int16 *v11; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int16 *v12; // [rsp+68h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61780595>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61780595>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StopUserPresenceTracking((void **)this);
    LODWORD(v11) = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime();
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v12,
      0LL,
      0x81uLL,
      v5);
    TraceLoggingCorrelationVector::ToStringW(*((TraceLoggingCorrelationVector **)this + 20), v12);
    v10 = 6;
    v9 = v12;
    GamingPostureCoreTelemetryProvider::EndSession<unsigned short *,unsigned long &,int,unsigned short const (&)[1]>(
      &v9,
      (int *)&v11,
      &v10);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(0);
    v6 = (void **)&v12;
  }
  else
  {
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v11,
      0LL,
      0x81uLL,
      v4);
    TraceLoggingCorrelationVector::IncrementW(*((TraceLoggingCorrelationVector **)this + 20), v11);
    v7 = winrt::hstring::hstring((winrt::hstring *)&v12, v11);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionId(v7);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v12);
    v10 = 6;
    v12 = v11;
    GamingPostureCoreTelemetryProvider::StartSession<unsigned short *,int,unsigned short const (&)[1]>(
      (const WCHAR **)&v12,
      &v10,
      v8);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(0);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StartUserPresenceTracking((void **)this);
    v6 = (void **)&v11;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v6);
}

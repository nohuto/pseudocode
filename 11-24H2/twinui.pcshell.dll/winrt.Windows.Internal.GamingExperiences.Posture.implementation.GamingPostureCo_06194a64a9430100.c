/*
 * XREFs of ?unsubscribe_from_services@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EndSession@PEAGAEAKHAEAY00$$CBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEAGAEAK$$QEAHAEAY00$$CBG@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$wnf_query@K@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61780595@@@details@wil@@QEAA_NXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAKXZ
 *     ?CurrentSessionActiveTime@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXK@Z
 *     ?StopDeviceLockTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?StopUserPresenceTracking@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@AEAAXXZ
 *     ?ToStringW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::unsubscribe_from_services(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *this,
        struct IServiceProvider *a2,
        __int64 a3,
        __int64 a4)
{
  const char *v5; // r9
  unsigned __int16 *v6; // [rsp+20h] [rbp-10h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-8h] BYREF
  int v8; // [rsp+40h] [rbp+10h] BYREF
  int active; // [rsp+50h] [rbp+20h] BYREF
  int v10; // [rsp+58h] [rbp+28h] BYREF

  if ( *((_BYTE *)this + 112) )
  {
    v8 = 0;
    if ( wil::wnf_query<unsigned long>((__int64)this, &v8, a3, a4) )
    {
      if ( v8 == 1 )
      {
        active = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl) )
        {
          winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StopUserPresenceTracking((void **)this);
          active = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime();
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61780595>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61780595>::GetImpl'::`2'::impl) )
        {
          winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::StopDeviceLockTracking(this);
        }
        wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v6,
          0LL,
          0x81uLL,
          v5);
        TraceLoggingCorrelationVector::ToStringW(*((TraceLoggingCorrelationVector **)this + 20), v6);
        v10 = 5;
        v7 = v6;
        GamingPostureCoreTelemetryProvider::EndSession<unsigned short *,unsigned long &,int,unsigned short const (&)[1]>(
          &v7,
          &active,
          &v10);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl) )
        {
          winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionActiveTime(0);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v6);
      }
    }
  }
}

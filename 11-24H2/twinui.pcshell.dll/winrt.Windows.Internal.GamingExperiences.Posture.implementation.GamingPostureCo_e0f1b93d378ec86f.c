/*
 * XREFs of ?perform_delayed_initialization@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitializedGamingPostureController@AEA_N@GamingPostureCoreTelemetryProvider@@SAXAEA_N@Z
 *     ??$make_unique@VTraceLoggingCorrelationVector@@AEBUTraceLoggingCorrelationVectorV2_t@@$0A@@std@@YA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@0@AEBUTraceLoggingCorrelationVectorV2_t@@@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$wnf_query@K@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0GamingPostureWeeklyTelemetry@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VGamingPostureWeeklyTelemetry@@U?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VGamingPostureWeeklyTelemetry@@@std@@QEBAXPEAVGamingPostureWeeklyTelemetry@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59011247@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61097376@@@details@wil@@QEAA_NXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 *     ?CurrentSessionId@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     ?EnabledAtStartup@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 *     ?InitializeGamingPostureStateAsync@GamingPostureController@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@QEAA?AUIAsyncAction@Foundation@67@_N@Z
 *     ?reset@?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z
 *     ?SetW@TraceLoggingCorrelationVector@@SAPEAV1@PEBG_N@Z
 *     ?ToStringW@TraceLoggingCorrelationVector@@QEAA_NPEAG@Z
 *     ?value@?$optional@_N@std@@QEGBAAEB_NXZ
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::perform_delayed_initialization(
        winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *this)
{
  unsigned __int16 *v1; // rdi
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  GamingPostureWeeklyTelemetry *v6; // rax
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, __int64); // rdx
  wil *v9; // rcx
  volatile signed __int32 **v10; // rax
  volatile signed __int32 *v11; // rdx
  void **v12; // rsi
  const unsigned __int16 *v13; // rax
  struct TraceLoggingCorrelationVector *v14; // rax
  __int64 *v15; // rax
  void *v16; // rdx
  const char *v17; // r9
  winrt::hstring *v18; // rax
  char *v19; // rax
  char *v20; // rax
  __int64 v21; // rcx
  volatile signed __int32 *v22; // [rsp+20h] [rbp-28h] BYREF
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController *v23; // [rsp+28h] [rbp-20h]
  unsigned __int16 *v24; // [rsp+50h] [rbp+8h] BYREF
  __int16 v25; // [rsp+58h] [rbp+10h] BYREF
  GamingPostureWeeklyTelemetry *v26; // [rsp+60h] [rbp+18h] BYREF
  struct winrt::impl::shared_hstring_header *v27; // [rsp+68h] [rbp+20h] BYREF

  v24 = (unsigned __int16 *)this;
  v1 = (unsigned __int16 *)this;
  v2 = this;
  v23 = this;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61097376>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61097376>::GetImpl'::`2'::impl) )
  {
    v26 = (GamingPostureWeeklyTelemetry *)operator new(24LL);
    v6 = GamingPostureWeeklyTelemetry::GamingPostureWeeklyTelemetry(v26);
    v26 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)v2 + 24);
    *((_QWORD *)v2 + 24) = v6;
    if ( v8 )
    {
      std::default_delete<GamingPostureWeeklyTelemetry>::operator()(v7, v8);
    }
    std::unique_ptr<GamingPostureWeeklyTelemetry>::~unique_ptr<GamingPostureWeeklyTelemetry>((__int64 (__fastcall ****)(_QWORD, __int64))&v26);
  }
  v22 = 0LL;
  HIBYTE(v25) = 0;
  LODWORD(v26) = 0;
  try
  {
    if ( wil::wnf_query<unsigned long>(v3, &v26, v4, v5) )
    {
      LOBYTE(v25) = (_DWORD)v26 != 0;
      HIBYTE(v25) = 1;
      *((_BYTE *)v1 + 113) = 1;
      v10 = (volatile signed __int32 **)winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionId(&v27);
      if ( &v22 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v22, v11);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v27);
    }
    if ( !HIBYTE(v25) )
    {
      LOBYTE(v25) = winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::EnabledAtStartup();
      HIBYTE(v25) = 1;
    }
  }
  catch ( ... )
  {
    v25 = 256;
    LODWORD(v26) = wil::ResultFromCaughtException(v9);
    GamingPostureCoreTelemetryProvider::HandledUnexpectedException<unsigned short const (&)[58],long>(v21, (int *)&v26);
    v1 = v24;
    v2 = v23;
  }
  if ( v22 )
  {
    v12 = (void **)(v1 + 80);
    v13 = winrt::hstring::c_str((winrt::hstring *)&v22);
    v14 = TraceLoggingCorrelationVector::SetW(v13);
    std::unique_ptr<TraceLoggingCorrelationVector>::reset((void **)v1 + 20, v14);
  }
  else
  {
    v12 = (void **)((char *)v2 + 160);
  }
  if ( !*v12 )
  {
    v15 = std::make_unique<TraceLoggingCorrelationVector,TraceLoggingCorrelationVectorV2_t const &,0>((__int64 *)&v26);
    v16 = (void *)*v15;
    *v15 = 0LL;
    std::unique_ptr<TraceLoggingCorrelationVector>::reset(v12, v16);
    std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)&v26);
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v24,
      0LL,
      0x81uLL,
      v17);
    TraceLoggingCorrelationVector::ToStringW((TraceLoggingCorrelationVector *)*v12, v24);
    v18 = winrt::hstring::hstring((winrt::hstring *)&v26, v24);
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::CurrentSessionId(v18);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v26);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v24);
  }
  v19 = (char *)std::optional<bool>::value((__int64)&v25);
  winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::InitializeGamingPostureStateAsync(
    (__int64)v1,
    (winrt::impl::implements_delegate_base **)&v24,
    *v19);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59011247>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59011247>::GetImpl'::`2'::impl) )
  {
    *((_BYTE *)v1 + 112) = 1;
    v20 = (char *)std::optional<bool>::value((__int64)&v25);
    GamingPostureCoreTelemetryProvider::InitializedGamingPostureController<bool &>(v20);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v22);
}

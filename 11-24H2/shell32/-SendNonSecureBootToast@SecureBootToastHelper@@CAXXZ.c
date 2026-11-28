/*
 * XREFs of ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1804C09F0
 * Callers:
 *     ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x18010EF30 (-CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180155820 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@WindowsUdk@winrt@@@Z @ 0x1801C9E78 (--R_lambda_f2d2bd2f21d3b5d0093a056179f012c2_@@QEBA@AEBUIIrisCreativeFactory@Iris@Services@Window.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180201B98 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$ActivateInstance@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUXmlDocument@Dom@Xml@Data@23@XZ @ 0x1804B9DCC (--$ActivateInstance@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@IActivationFactory@Foundation@Wind.c)
 *     ??$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@Z @ 0x1804BAAD4 (--$call@AEAV_lambda_9963adada1db90a1e471b6d32fa55098_@@@-$factory_cache_entry@UToastNotification.c)
 *     ??$call@AEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@?$factory_cache_entry@UToastNotification@Notifications@UI@Windows@winrt@@UIToastNotificationFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@Z @ 0x1804BAF0C (--$call@AEAV_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_@@@-$factory_cache_entry@UToastNotification.c)
 *     ??$call@P6A?AUXmlDocument@Dom@Xml@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@?$factory_cache_entry@UXmlDocument@Dom@Xml@Data@Windows@winrt@@UIActivationFactory@Foundation@56@@impl@winrt@@QEAA?A_P$$QEAP6A?AUXmlDocument@Dom@Xml@Data@Windows@2@AEBUIActivationFactory@Foundation@72@@Z@Z @ 0x1804BB884 (--$call@P6A-AUXmlDocument@Dom@Xml@Data@Windows@winrt@@AEBUIActivationFactory@Foundation@56@@Z@-$.c)
 *     ??R_lambda_9963adada1db90a1e471b6d32fa55098_@@QEBA@AEBUIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@Z @ 0x1804BCF50 (--R_lambda_9963adada1db90a1e471b6d32fa55098_@@QEBA@AEBUIToastNotificationManagerStatics@Notifica.c)
 *     ?ExpiresOnReboot@?$consume_Windows_UI_Notifications_IToastNotification6@UToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z @ 0x1804BE68C (-ExpiresOnReboot@-$consume_Windows_UI_Notifications_IToastNotification6@UToastNotification@Notif.c)
 *     ?GetInsecureDeviceToastContentString@SecureBootToastHelper@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1804BF0DC (-GetInsecureDeviceToastContentString@SecureBootToastHelper@@CA-AV-$unique_any_t@V-$unique_storag.c)
 *     ?LoadXml@?$consume_Windows_Data_Xml_Dom_IXmlDocumentIO@UXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1804BF77C (-LoadXml@-$consume_Windows_Data_Xml_Dom_IXmlDocumentIO@UXmlDocument@Dom@Xml@Data@Windows@winrt@@.c)
 *     ?NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ @ 0x1804BF9A0 (-NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void SecureBootToastHelper::SendNonSecureBootToast(void)
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-69h] BYREF
  __int64 v6; // [rsp+28h] [rbp-61h] BYREF
  __int64 *v7; // [rsp+30h] [rbp-59h] BYREF
  struct IUnknown *v8; // [rsp+38h] [rbp-51h] BYREF
  int v9; // [rsp+40h] [rbp-49h] BYREF
  void (__fastcall *v10[4])(__int64, __int64 *); // [rsp+48h] [rbp-41h] BYREF
  int v11; // [rsp+68h] [rbp-21h] BYREF
  __int128 v12; // [rsp+70h] [rbp-19h]
  _BYTE v13[32]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v14[4]; // [rsp+A0h] [rbp+17h] BYREF
  struct IUnknown v15; // [rsp+C0h] [rbp+37h] BYREF
  unsigned __int16 *v16; // [rsp+C8h] [rbp+3Fh] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v13, L"Windows.Defender.SecurityCenter");
  v7 = (__int64 *)v13;
  v10[1] = (void (__fastcall *)(__int64, __int64 *))&qword_180748DF8;
  _InterlockedIncrement64(&qword_180748DF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics> )
  {
    _lambda_9963adada1db90a1e471b6d32fa55098_::operator()(
      &v7,
      &v6,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>);
    _InterlockedDecrement64(&qword_180748DF8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180748DF8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::call<_lambda_9963adada1db90a1e471b6d32fa55098_ &>(
      v0,
      (__int64)&v6,
      (__int64)&v7);
  }
  v10[2] = (void (__fastcall *)(__int64, __int64 *))&qword_180748DB8;
  _InterlockedIncrement64(&qword_180748DB8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Data::Xml::Dom::XmlDocument>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory>,
      &v15);
    _InterlockedDecrement64(&qword_180748DB8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180748DB8);
    v10[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_e39067982572d3667926157dc9eb0f0a_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Xml::Dom::XmlDocument,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Data::Xml::Dom::XmlDocument (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v1,
      (__int64)&v15,
      v10);
  }
  SecureBootToastHelper::GetInsecureDeviceToastContentString((char *)&v16);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, v16);
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlDocumentIO<winrt::Windows::Data::Xml::Dom::XmlDocument>::LoadXml(
    &v15,
    v14);
  v8 = &v15;
  v10[3] = (void (__fastcall *)(__int64, __int64 *))&qword_180748DD8;
  _InterlockedIncrement64(&qword_180748DD8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory> )
  {
    _lambda_f2d2bd2f21d3b5d0093a056179f012c2_::operator()(
      (__int64 **)&v8,
      &v5,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory>);
    _InterlockedDecrement64(&qword_180748DD8);
  }
  else
  {
    _InterlockedDecrement64(&qword_180748DD8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotification,winrt::Windows::UI::Notifications::IToastNotificationFactory>::call<_lambda_e7825ad3ff420bc6a1e9d59d2abf4009_ &>(
      v2,
      &v5,
      (__int64 **)&v8);
  }
  winrt::impl::consume_Windows_UI_Notifications_IToastNotification6<winrt::Windows::UI::Notifications::ToastNotification>::ExpiresOnReboot(&v5);
  v11 = 0;
  v12 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*(_QWORD *)v6 + 48LL))(
         v6,
         v5);
  winrt::check_hresult(&v9, v3, (__int64)&v11);
  ShieldProviderServiceTelemetry::NonSecureBootToastSent(v4);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v5);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v16);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
}

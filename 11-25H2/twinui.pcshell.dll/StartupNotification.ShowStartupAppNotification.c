/*
 * XREFs of ?ShowStartupAppNotification@StartupNotification@@SAXPEBG0_N@Z
 * Callers:
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 * Callees:
 *     ??$call@AEAV_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@@?$factory_cache_entry@UToastNotificationManager@Notifications@UI@Windows@winrt@@UIToastNotificationManagerStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0ToastNotification@Notifications@UI@Windows@winrt@@QEAA@AEBUXmlDocument@Dom@Xml@Data@34@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??R_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_@@QEBA@AEBUIToastNotificationManagerStatics@Notifications@UI@Windows@winrt@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UTileCollection@StartScreen@UI@WindowsUdk@4@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@3@@Z
 *     ?CreateToastNotifier@ToastNotificationManager@Notifications@UI@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@UIXmlNodeList@Dom@Xml@Data@Windows@winrt@@UIXmlNode@23456@@impl@winrt@@QEBA@I@Z
 *     ?Group@?$consume_Windows_UI_Notifications_IToastNotification2@UToastNotification@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InnerText@?$consume_Windows_Data_Xml_Dom_IXmlNodeSerializer@UIXmlNode@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SelectSingleNode@?$consume_Windows_Data_Xml_Dom_IXmlNodeSelector@UIXmlDocument@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?SetAttribute@?$consume_Windows_Data_Xml_Dom_IXmlElement@UIXmlElement@Dom@Xml@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=11
void __fastcall StartupNotification::ShowStartupAppNotification(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        char a3)
{
  __int64 *v5; // rcx
  __int64 v6; // r9
  signed int v7; // eax
  signed int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-89h]
  __int64 (__fastcall ***v12)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-71h] BYREF
  __int64 v14[4]; // [rsp+40h] [rbp-69h] BYREF
  unsigned int *v15; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v16; // [rsp+68h] [rbp-41h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // [rsp+70h] [rbp-39h] BYREF
  __int64 v18; // [rsp+78h] [rbp-31h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+80h] [rbp-29h] BYREF
  __int64 (__fastcall ***v20)(_QWORD, void *, __int64 *); // [rsp+88h] [rbp-21h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 **); // [rsp+90h] [rbp-19h] BYREF
  __int64 v22; // [rsp+98h] [rbp-11h] BYREF
  __int128 v23; // [rsp+A0h] [rbp-9h]
  unsigned __int16 *v24[3]; // [rsp+B8h] [rbp+Fh] BYREF
  unsigned __int16 *v25[6]; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  const unsigned __int16 *v27; // [rsp+110h] [rbp+67h] BYREF
  int v28; // [rsp+120h] [rbp+77h] BYREF
  __int64 (__fastcall ***v29)(_QWORD, void *, __int64 *); // [rsp+128h] [rbp+7Fh] BYREF

  LOBYTE(v28) = a3;
  if ( !a1 || !(unsigned int)_o__wcsicmp((__int64)a1, (__int64)&pvData) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( (unsigned int)dword_180955738 > 5 )
  {
    v27 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)&dword_180955738,
      byte_1808953FB,
      0LL,
      v6,
      &v27);
  }
  v28 = 5;
  v15 = (unsigned int *)&v28;
  v25[3] = (unsigned __int16 *)&qword_18095F868;
  _InterlockedIncrement64(&qword_18095F868);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics> )
  {
    _lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_::operator()(
      &v15,
      &v12,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>);
    _InterlockedDecrement64(&qword_18095F868);
  }
  else
  {
    _InterlockedDecrement64(&qword_18095F868);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Notifications::ToastNotificationManager,winrt::Windows::UI::Notifications::IToastNotificationManagerStatics>::call<_lambda_0d9de8a1e187476e1ef9a6d5ee55fe59_ &>(
      v5,
      &v12,
      &v15);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"/toast");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSelector<winrt::Windows::Data::Xml::Dom::IXmlDocument>::SelectSingleNode(
    &v12,
    &v21,
    v14);
  if ( v21 )
  {
    v16 = 0LL;
    LODWORD(v22) = 0;
    v23 = 0LL;
    v7 = (**v21)(v21, &winrt::impl::guid_v<winrt::Windows::Data::Xml::Dom::IXmlElement>, &v16);
    winrt::check_hresult((signed int *)&v27, v7, (unsigned int *)&v22);
    v27 = (const unsigned __int16 *)v16;
  }
  else
  {
    v27 = 0LL;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"ms-settings:startupapps");
  winrt::param::hstring::hstring((winrt::param::hstring *)&v22, L"launch");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v27,
    &v22,
    v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"protocol");
  winrt::param::hstring::hstring((winrt::param::hstring *)&v22, L"activationType");
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlElement<winrt::Windows::Data::Xml::Dom::IXmlElement>::SetAttribute(
    (__int64 **)&v27,
    &v22,
    v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"text");
  v17 = 0LL;
  LODWORD(v22) = 0;
  v23 = 0LL;
  v8 = (*v12)[16](v12, (void *)v14[0], (__int64 *)&v17);
  winrt::check_hresult((signed int *)&v29, v8, (unsigned int *)&v22);
  v29 = v17;
  winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Data::Xml::Dom::IXmlNodeList,winrt::Windows::Data::Xml::Dom::IXmlNode>::GetAt(
    &v29,
    (winrt *)&v20,
    0);
  memset(v25, 0, 24);
  winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Data::Xml::Dom::IXmlNodeList,winrt::Windows::Data::Xml::Dom::IXmlNode>::GetAt(
    &v29,
    (winrt *)&v19,
    1u);
  memset(v24, 0, sizeof(v24));
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (__int64)v25,
         (HMODULE)&_ImageBase,
         0x89Au,
         a1);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      64LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)(unsigned int)v9,
      v11);
  }
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
          (__int64)v24,
          (HMODULE)&_ImageBase,
          0x89Bu);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      65LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)(unsigned int)v10,
      v11);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, v25[0]);
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSerializer<winrt::Windows::Data::Xml::Dom::IXmlNode>::InnerText(
    &v20,
    v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, v24[0]);
  winrt::impl::consume_Windows_Data_Xml_Dom_IXmlNodeSerializer<winrt::Windows::Data::Xml::Dom::IXmlNode>::InnerText(
    &v19,
    v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, L"Windows.SystemToast.StartupApp");
  winrt::Windows::UI::Notifications::ToastNotificationManager::CreateToastNotifier(
    (const struct winrt::param::hstring *)&v18,
    v14);
  winrt::Windows::UI::Notifications::ToastNotification::ToastNotification(
    (winrt::Windows::UI::Notifications::ToastNotification *)&v13,
    (const struct winrt::Windows::Data::Xml::Dom::XmlDocument *)&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v14, a2);
  winrt::impl::consume_Windows_UI_Notifications_IToastNotification2<winrt::Windows::UI::Notifications::ToastNotification>::Group(
    &v13,
    v14);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::StartScreen::TileCollection>,winrt::WindowsUdk::UI::StartScreen::TileCollection>::Completed(
    &v18,
    (__int64 *)&v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v13);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v29);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v12);
}

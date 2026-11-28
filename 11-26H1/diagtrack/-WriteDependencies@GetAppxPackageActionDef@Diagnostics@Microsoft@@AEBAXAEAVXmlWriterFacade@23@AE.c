/*
 * XREFs of ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x180356144
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180354430 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CEAC0 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800CED5C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?AuthenticationStatus@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800CF028 (-AuthenticationStatus@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@Q.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800D03B8 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180123438 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180123B98 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801243A8 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UApplication@StateRepository@Internal@45@@impl@winrt@@QEBA@I@Z @ 0x180324FD0 (-GetAt@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UApplication@StateRep.c)
 *     ?FullName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1803554D8 (-FullName@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@win.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rsi
  __int64 v4; // r14
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // r15d
  __int64 **v8; // rax
  __int64 *v9; // rax
  wil *v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __m128i *v16; // rdx
  unsigned int v17; // [rsp+24h] [rbp-214h]
  int v19; // [rsp+28h] [rbp-210h]
  __int64 *v23[2]; // [rsp+40h] [rbp-1F8h] BYREF
  __int128 v24; // [rsp+50h] [rbp-1E8h] BYREF
  void *v25; // [rsp+60h] [rbp-1D8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-1D0h] BYREF
  __m128i v27; // [rsp+70h] [rbp-1C8h] BYREF
  __int128 v28; // [rsp+80h] [rbp-1B8h] BYREF
  __int128 v29; // [rsp+90h] [rbp-1A8h]
  _BYTE v30[16]; // [rsp+A0h] [rbp-198h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-188h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-168h] BYREF
  _BYTE v34[16]; // [rsp+E0h] [rbp-158h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-148h] BYREF
  _QWORD v36[4]; // [rsp+1E0h] [rbp-58h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = 0;
  if ( (unsigned int)winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::AuthenticationStatus(a3) )
  {
    *(_QWORD *)&v24 = L"dependencies";
    *((_QWORD *)&v24 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"dependencies");
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v4, (__int64)v30, &v24);
    *(_QWORD *)&v24 = v3;
    v6 = 0;
    v17 = 0;
    v7 = winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::AuthenticationStatus(v3);
    v19 = v7;
    while ( v6 != v7 )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Internal::StateRepository::Application>,winrt::Windows::Internal::StateRepository::Application>::GetAt(
        v3,
        (winrt *)v23,
        v6);
      v5 |= 1u;
      try
      {
        v8 = (__int64 **)winrt::impl::consume_Windows_Security_Credentials_IWebAccountProvider<winrt::Windows::Security::Credentials::IWebAccountProvider>::Id(
                           v23,
                           &v26);
        v9 = winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FullName(
               v8,
               &v25);
        v27 = *(__m128i *)winrt::hstring::operator std::wstring_view(v9, &v32);
        *(_QWORD *)&v28 = L"dependency";
        *((_QWORD *)&v28 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"dependency");
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v4, &v28, &v27);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
        winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v26);
      }
      catch ( ... )
      {
        v11 = wil::ResultFromCaughtException(v10);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v34);
        v12 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v35, (__int64)L"Error: 0x");
        v13 = std::wostream::operator<<(v12, std::hex);
        std::wostream::operator<<(v13, v11);
        v14 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str((__int64)v34, v36);
        v15 = std::wstring::operator std::wstring_view(v14, &v33);
        *(_QWORD *)&v29 = L"dependency";
        *((_QWORD *)&v29 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"dependency", v15);
        v27 = *v16;
        v31 = v29;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a2, &v31, &v27);
        std::wstring::_Tidy_deallocate((__int64)v36);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v34);
        v6 = v17;
        v3 = (__int64 *)v24;
        v4 = a2;
        v7 = v19;
      }
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)v23);
      v17 = ++v6;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v30);
  }
}

/*
 * XREFs of ?WriteDependencies@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU?$IVectorView@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Z @ 0x180341524
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033F8A0 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?Id@?$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180019C98 (-Id@-$consume_Windows_Security_Credentials_IWebAccountProvider@UIWebAccountProvider@Credentials@.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18001AC74 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180031300 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800318E8 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180031D30 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18013F62C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?AuthenticationStatus@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801687F8 (-AuthenticationStatus@-$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@Q.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UApplication@StateRepository@Internal@45@@impl@winrt@@QEBA@I@Z @ 0x180307E14 (-GetAt@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UApplication@StateRep.c)
 *     ?FullName@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180340944 (-FullName@-$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@win.c)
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
  __m128i *v10; // rax
  wil *v11; // rcx
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __m128i *v16; // rax
  unsigned int v17; // [rsp+24h] [rbp-204h]
  int v19; // [rsp+28h] [rbp-200h]
  __int64 *v23[2]; // [rsp+40h] [rbp-1E8h] BYREF
  __int128 v24; // [rsp+50h] [rbp-1D8h]
  __m128i v25; // [rsp+60h] [rbp-1C8h] BYREF
  void *v26; // [rsp+70h] [rbp-1B8h] BYREF
  __int64 v27; // [rsp+78h] [rbp-1B0h] BYREF
  __m128i v28; // [rsp+80h] [rbp-1A8h] BYREF
  __m128i v29; // [rsp+90h] [rbp-198h] BYREF
  __m128i v30; // [rsp+A0h] [rbp-188h]
  _BYTE v31[16]; // [rsp+B0h] [rbp-178h] BYREF
  _QWORD v32[4]; // [rsp+C0h] [rbp-168h] BYREF
  _BYTE v33[16]; // [rsp+E0h] [rbp-148h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-138h] BYREF
  _BYTE v35[32]; // [rsp+1E0h] [rbp-48h] BYREF

  v3 = a3;
  v4 = a2;
  v5 = 0;
  if ( (unsigned int)winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::AuthenticationStatus(a3) )
  {
    *(_QWORD *)&v24 = L"dependencies";
    *((_QWORD *)&v24 + 1) = 12LL;
    v25 = (__m128i)v24;
    Microsoft::Diagnostics::XmlWriterFacade::CreateElement(v4, (__int64)v31, (__int128 *)v25.m128i_i8);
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
                           &v27);
        v9 = winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::FullName(
               v8,
               &v26);
        v10 = (__m128i *)winrt::hstring::operator std::wstring_view(v9, v32);
        v30.m128i_i64[0] = (__int64)L"dependency";
        v30.m128i_i64[1] = 10LL;
        v28 = *v10;
        v29 = v30;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v4, (__int128 *)v29.m128i_i8, &v28);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v26);
        winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v27);
      }
      catch ( ... )
      {
        v12 = wil::ResultFromCaughtException(v11);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v33);
        v13 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v34, (__int64)L"Error: 0x");
        v14 = std::wostream::operator<<(v13, std::hex);
        std::wostream::operator<<(v14, v12);
        v15 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                (__int64)v33,
                (__int64)v35);
        v16 = (__m128i *)std::wstring::operator std::wstring_view(v15);
        v25.m128i_i64[0] = (__int64)L"dependency";
        v25.m128i_i64[1] = 10LL;
        v29 = *v16;
        v28 = v25;
        Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a2, (__int128 *)v28.m128i_i8, &v29);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v33);
        v4 = a2;
        v3 = (__int64 *)v24;
        v6 = v17;
        v7 = v19;
      }
      winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)v23);
      v17 = ++v6;
    }
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v31);
  }
}

/*
 * XREFs of ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x180261A20
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18001AC74 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x18012A41C (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18013E9EC (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180152FD8 (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x18015A8E8 (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1802614BC (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Colle.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180261B44 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ****a3)(_QWORD, void *, __int64 *))
{
  void *v5[2]; // [rsp+20h] [rbp-29h] BYREF
  void *v6; // [rsp+30h] [rbp-19h] BYREF
  void *v7; // [rsp+38h] [rbp-11h] BYREF
  void *v8[2]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp+17h] BYREF
  _QWORD v11[4]; // [rsp+80h] [rbp+37h] BYREF
  __int64 v12; // [rsp+B8h] [rbp+6Fh] BYREF

  v12 = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"OID");
  winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v12,
    v8,
    v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"TenantId");
  winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    &v12,
    &v7,
    v11);
  v5[0] = L"/";
  v5[1] = (void *)1;
  winrt::hstring::operator std::wstring_view((__int64 *)v8, v9);
  winrt::impl::concat_hstring(&v6, v9, v5);
  winrt::hstring::operator std::wstring_view((__int64 *)&v7, v9);
  winrt::hstring::operator std::wstring_view((__int64 *)&v6, v10);
  winrt::impl::concat_hstring(v5, v10, v9);
  std::wstring::wstring(a2, (__int64)v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v8);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v12);
  return a2;
}

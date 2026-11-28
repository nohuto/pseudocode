/*
 * XREFs of ?GetIdentifierForAccount@AadObjectIdUserIdentity@Diagnostics@Microsoft@@EEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1802A4580
 * Callers:
 *     <none>
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800CED5C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800D03B8 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x180173234 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@_W@1@@Z @ 0x1801910F4 (--$-0Uhstring@winrt@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@A.c)
 *     ?Properties@?$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801A4C8C (-Properties@-$consume_Windows_Security_Credentials_IWebAccount2@UWebAccount@Credentials@Security.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801A4D50 (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@Uhstring@winrt@@U12@@Colle.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1802A46A4 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount(
        __int64 a1,
        _QWORD *a2,
        __int64 (__fastcall ****a3)(_QWORD, void *, _QWORD **))
{
  void *v5[2]; // [rsp+20h] [rbp-29h] BYREF
  void *v6; // [rsp+30h] [rbp-19h] BYREF
  void *v7; // [rsp+38h] [rbp-11h] BYREF
  void *v8[2]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp+17h] BYREF
  _QWORD v11[4]; // [rsp+80h] [rbp+37h] BYREF
  _QWORD *v12; // [rsp+B8h] [rbp+6Fh] BYREF

  v12 = a2;
  winrt::impl::consume_Windows_Security_Credentials_IWebAccount2<winrt::Windows::Security::Credentials::WebAccount>::Properties(
    a3,
    &v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"OID");
  winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    (__int64 *)&v12,
    v8,
    v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"TenantId");
  winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
    (__int64 *)&v12,
    &v7,
    v11);
  v5[0] = L"/";
  v5[1] = (void *)std::_WChar_traits<wchar_t>::length((__int64)L"/");
  winrt::hstring::operator std::wstring_view((__int64 *)v8, v9);
  winrt::impl::concat_hstring(&v6, v9, v5);
  winrt::hstring::operator std::wstring_view((__int64 *)&v7, v9);
  winrt::hstring::operator std::wstring_view((__int64 *)&v6, v10);
  winrt::impl::concat_hstring(v5, v10, v9);
  std::wstring::wstring(a2, (__int64 *)v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v7);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v8);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v12);
  return a2;
}

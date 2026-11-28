/*
 * XREFs of ?Insert@?$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18029A4F4
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x18001F70C (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rcx
  signed int v6; // eax
  __int64 v7; // rbx
  signed int v8; // eax
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  __int128 v11; // [rsp+38h] [rbp-18h]
  char v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF

  v12 = 0;
  v5 = *a1;
  if ( v5 )
  {
    v13 = 0LL;
    v6 = (**v5)(
           v5,
           &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>>,
           &v13);
    v7 = v13;
    v14 = v13;
  }
  else
  {
    v6 = 0;
    v14 = 0LL;
    v7 = 0LL;
  }
  v10 = 0;
  v11 = 0LL;
  winrt::check_hresult((signed int *)&v13, v6, &v10);
  v10 = 0;
  v11 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))(*(_QWORD *)v7 + 80LL))(v7, *a2, *a3, &v12);
  winrt::check_hresult((signed int *)&v13, v8, &v10);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v14);
  return v12;
}

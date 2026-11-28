/*
 * XREFs of _winrt::impl::consume_Windows_Foundation_IAsyncOperation_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider__winrt::Windows::Security::Credentials::WebAccountProvider_::GetResults_::_1_::dtor$0 @ 0x180353994
 * Callers:
 *     <none>
 * Callees:
 *     ??1Geocoordinate@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18015C08C (--1Geocoordinate@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Foundation_IAsyncOperation_winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Credentials::WebAccountProvider__winrt::Windows::Security::Credentials::WebAccountProvider_::GetResults_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Devices::Geolocation::Geocoordinate::~Geocoordinate(*(winrt::Windows::Devices::Geolocation::Geocoordinate **)(a2 + 88));
  }
}

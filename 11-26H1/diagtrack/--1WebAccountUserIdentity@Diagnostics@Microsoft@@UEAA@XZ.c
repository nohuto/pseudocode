/*
 * XREFs of ??1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CEFB8
 * Callers:
 *     ??_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800CF1F0 (--_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::~WebAccountUserIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this)
{
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((Microsoft::Diagnostics::WebAccountUserIdentity *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}

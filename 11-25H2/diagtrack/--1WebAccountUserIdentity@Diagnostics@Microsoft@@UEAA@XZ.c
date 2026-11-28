/*
 * XREFs of ??1WebAccountUserIdentity@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013425C
 * Callers:
 *     ??_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180134220 (--_GMsaUserTicketUserIdentity@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::~WebAccountUserIdentity(
        Microsoft::Diagnostics::WebAccountUserIdentity *this)
{
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((Microsoft::Diagnostics::WebAccountUserIdentity *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}

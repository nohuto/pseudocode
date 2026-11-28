/*
 * XREFs of ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18022657C
 * Callers:
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x180226244 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802278B0 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802265A4 (-LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  Microsoft::Diagnostics::OptionalApiHelper::LoadNetApi32(this);
  return *((_QWORD *)this + 26) != 0LL;
}

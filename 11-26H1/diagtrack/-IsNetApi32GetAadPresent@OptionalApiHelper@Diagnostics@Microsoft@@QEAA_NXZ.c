/*
 * XREFs of ?IsNetApi32GetAadPresent@OptionalApiHelper@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180270B0C
 * Callers:
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802707C4 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180271BC4 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x180270B34 (-LoadNetApi32@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::OptionalApiHelper::IsNetApi32GetAadPresent(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  Microsoft::Diagnostics::OptionalApiHelper::LoadNetApi32(this);
  return *((_QWORD *)this + 56) != 0LL;
}

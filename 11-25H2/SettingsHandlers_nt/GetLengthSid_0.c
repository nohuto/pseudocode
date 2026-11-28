/*
 * XREFs of GetLengthSid_0 @ 0x18005F036
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004D4C0 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLengthSid_0(PSID pSid)
{
  return GetLengthSid(pSid);
}

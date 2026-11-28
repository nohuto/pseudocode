/*
 * XREFs of GetLengthSid_0 @ 0x18000E31B
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802725C8 (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetLengthSid_0(PSID pSid)
{
  return GetLengthSid(pSid);
}

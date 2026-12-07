/*
 * XREFs of CopySid_0
 * Callers:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CopySid_0(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  return CopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
}

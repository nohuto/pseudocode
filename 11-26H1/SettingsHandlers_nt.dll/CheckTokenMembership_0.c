/*
 * XREFs of CheckTokenMembership_0
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}

/*
 * XREFs of SHTestTokenMembership @ 0x180243F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHTestTokenMembership(HANDLE hToken, ULONG ulRID)
{
  return __imp_SHTestTokenMembership(hToken, ulRID);
}

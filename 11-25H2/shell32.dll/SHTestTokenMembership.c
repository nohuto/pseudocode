/*
 * XREFs of SHTestTokenMembership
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

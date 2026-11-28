/*
 * XREFs of SHGetAssocKeys_0 @ 0x180243770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SHGetAssocKeys_0(IQueryAssociations *pqa, HKEY *rgKeys, DWORD cKeys)
{
  return SHGetAssocKeys(pqa, rgKeys, cKeys);
}

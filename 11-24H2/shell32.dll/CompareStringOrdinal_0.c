/*
 * XREFs of CompareStringOrdinal_0
 * Callers:
 *     ?GetPropertyValue@CItemCommandBase@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringOrdinal_0(
        LPCWCH lpString1,
        int cchCount1,
        LPCWCH lpString2,
        int cchCount2,
        BOOL bIgnoreCase)
{
  return CompareStringOrdinal(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
}
